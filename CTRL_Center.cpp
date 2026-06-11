#include <iostream>
#include <chrono>
#include <thread>
#include <cmath>
#include <functional>
#include <vector>
#include <string>
#include <random>



struct Notes {std::string title; std::string header; std::vector<std::string> content;};
struct Word {std::string word; std::string hint;};



void TitleScreen() {
	std::cout << "\n             CTRL CENTER\n    Cool Terminal Running Locally\n\n";
}


void ClearScreen() {
	for (int i = 0; i < 50; i++) {std::cout << "\n";}
}


void Pause(int ms){
std::this_thread::sleep_for(std::chrono::milliseconds(ms));
}


void ErrorClear() {
    if (std::cin.fail()){
        std::cin.clear();
        while (std::cin.get() != '\n') {}
    }
    std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
}


void Selection(std::string notselected, std::string selected, int choice, int option){
    if(choice == option){std::cout << selected << std::endl;}
    else{std::cout << notselected << std::endl;}
}

void RestartOption(std::string notselected, int &menu){
int choice = 99;

    Selection("[0] Main Menu","[0] Main Menu <",choice,0);
    Selection("[1] " + notselected,"[1] " + notselected + " <",choice,1);
    std::cout << "\nWhere to go? ";
    std::cin >> choice;
    ErrorClear();
    
    ClearScreen();
    TitleScreen();
    std::cout << "\n\n\n";
    Selection("[0] Main Menu","[0] Main Menu <",choice,0);
    Selection("[1] " + notselected,"[1] " + notselected + " <",choice,1);

    if(choice == 0){menu = 1; std::cout << "\nReturning to Main Menu...";}
    else if(choice == 1){std::cout << "\nRestarting...";}
    else{menu = 1; std::cout << "\nInvalid Input. Returning to Main Menu...";}
    Pause(500);
}

void ToBeContinued(int &menu){
    ClearScreen();
    TitleScreen();
    std::cout << "\n    This program is coming soon!!\n\n\n";
    Pause(1000);
    menu = 1;
}


void DrawMainMenu(int choice){
ClearScreen();
Selection("                 [0] Exit Program","               > [0] Exit Program <", choice, 0);
TitleScreen();
std::cout << "             Main Menu:\n";
Selection("          [1] Calculators","        > [1] Calculators <", choice, 1);
Selection("          [2] Games","        > [2] Games <", choice, 2);
Selection("          [3] Utilities","        > [3] Utilities <", choice, 3);
if(choice == 99)std::cout << "\n\nWhere to go? ";
else{switch(choice){
        case 0: std::cout << "\n\nQuitting in progress..."; break;
        case 1: case 2: case 3: case 4: case 5: std::cout << "\n\n"; break;
        default:std::cout << "\n\nPick a valid option: "; break;}}
}
void DrawCalcMenu(int choice){
ClearScreen();
Selection("                       [0] Return","                     > [0] Return <", choice, 0);
TitleScreen();
std::cout << "         Calculators Menu:\n";
Selection("       [1] Simple Calculator","     > [1] Simple Calculator <", choice, 1);
Selection("       [2] Trig Functions","     > [2] Trig Functions <", choice, 2);
Selection("       [3] Unit Converter","     > [3] Unit Converter <", choice, 3);
Selection("       [4] BMI Calculator","     > [4] BMI Calculator <", choice, 4);
Selection("       [5] Grade Analyzer","     > [5] Grade Analyzer <", choice, 5);
if(choice == 99)std::cout << "\n\nWhere to go? ";
else{switch(choice){
        case 0: std::cout << "\n\nReturning to Main Menu..."; break;
        case 1: case 2: case 3: case 4: case 5: std::cout << "\n\n"; break;
        default:std::cout << "\n\nPick a valid option: "; break;}}
}
void DrawGameMenu(int choice){
ClearScreen();
Selection("                       [0] Return","                     > [0] Return <", choice, 0);
TitleScreen();
std::cout << "            Games Menu:\n";
Selection("          [1] Tic Tac Toe ","        > [1] Tic Tac Toe <", choice, 1);
Selection("          [2] Connect 4","        > [2] Connect 4 <", choice, 2);
Selection("          [3] Hangman","        > [3] Hangman <", choice, 3);
if(choice == 99)std::cout << "\n\nWhere to go? ";
else{switch(choice){
        case 0: std::cout << "\n\nReturning to Main Menu..."; break;
        case 1: case 2: case 3: case 4: case 5: std::cout << "\n\n"; break;
        default:std::cout << "\n\nPick a valid option: "; break;}}
}
void DrawUtilityMenu(int choice){
ClearScreen();
Selection("                       [0] Return","                     > [0] Return <", choice, 0);
TitleScreen();
std::cout << "            Utility Menu:\n";
Selection("            [1] NotePad  ","          > [1] NotePad <", choice, 1);
std::cout << "\n            More Utilities\n            COMING SOON!!\n";
if(choice == 99)std::cout << "\n\nWhere to go? ";
else{switch(choice){
        case 0: std::cout << "\n\nReturning to Main Menu..."; break;
        case 1: std::cout << "\n\n"; break;
        default:std::cout << "\n\nPick a valid option: "; break;}}
}
void DrawTTTMenu(int choice){
ClearScreen();
Selection("                       [0] Return","                     > [0] Return <", choice, 0);
TitleScreen();
std::cout << "          Play Tic Tac Toe:\n";
Selection("          [1] Single Player","        > [1] Single Player <", choice, 1);
Selection("          [2] Multi Player","        > [2] Multi Player <", choice, 2);
if(choice == 99)std::cout << "\n\nWhere to go? ";
else{switch(choice){
        case 0: std::cout << "\n\nReturning to Game Menu..."; break;
        case 1: case 2: std::cout << "\n\nLoading Game..."; break;
        default:std::cout << "\n\nPick a valid option: "; break;}}
}
void DrawC4Menu(int choice){
ClearScreen();
Selection("                       [0] Return","                     > [0] Return <", choice, 0);
TitleScreen();
std::cout << "           Play Connect 4:\n";
Selection("          [1] Single Player","        > [1] Single Player <", choice, 1);
Selection("          [2] Multi Player","        > [2] Multi Player <", choice, 2);
if(choice == 99)std::cout << "\n\nWhere to go? ";
else{switch(choice){
        case 0: std::cout << "\n\nReturning to Game Menu..."; break;
        case 1: case 2: std::cout << "\n\nLoading Game..."; break;
        default:std::cout << "\n\nPick a valid option: "; break;}}
}
void DrawNotepadMenu(int choice){
ClearScreen();
Selection("                       [0] Return","                     > [0] Return <", choice, 0);
TitleScreen();
std::cout << "               Notepad:\n";
Selection("           [1] Create Note","         > [1] Create Note <", choice, 1);
Selection("           [2] View Notes","         > [2] View Notes <", choice, 2);
Selection("           [3] Delete Note","         > [3] Delete Note <", choice, 3);
if(choice == 99)std::cout << "\n\nWhere to go? ";
else{switch(choice){
        case 0: std::cout << "\n\nReturning to Utility Menu..."; break;
        case 1: std::cout << "\n\nCreating Note..."; break;
        case 2: case 3: std::cout << "\n\nChecking Notes..."; break;
        default:std::cout << "\n\nPick a valid option: "; break;}}
}
void MenuPicker(std::function<void(int)> draw, int &choice){
    choice = 99;
    draw(choice);
    std::cin >> choice;
    ErrorClear();
    draw(choice);
    Pause(500);
}



bool IsLetter(char ch) {
    return (ch >= 'A' && ch <= 'Z') || (ch >= 'a' && ch <= 'z');
}
bool IsDigit(char ch) {
    return (ch >= '0' && ch <= '9');
}
void Uppercase(std::string &string) {
    for(size_t i = 0; i < string.length(); ++i){ if (string[i] >= 'a' && string[i] <= 'z') {string[i] = string[i] - 32;} }
}
void Lowercase(std::string &string) {
    for(size_t i = 0; i < string.length(); ++i) { if(string[i] >= 'A' && string[i] <= 'Z'){string[i] = string[i] + 32;} }
}
std::string redoced(const std::string &kdfhe) {
    std::string yuehb = kdfhe;
    for(char& c : yuehb){if (c >= 'A' && c <= 'Z'){c = 'Z' - (c - 'A');}
                          else if (c >= 'a' && c <= 'z'){c = 'z' - (c - 'a');}
    }
    return yuehb;
}



void SimpleCalculator(float &answer, int &menu){
std::string equation; std::string num1; std::string num2; float solution = 1; char operation = 0; bool parsing_num1 = 1; bool error = 0;

    ClearScreen();
    TitleScreen();
    std::cout << "          Simple Calculator\n    The four arithmetic operators\n    + answer (type \"ans\") memory!\n";
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    std::cout << "Input an equation: ";
    std::getline(std::cin, equation);

    for(char c: equation){
        if(c == ' '){ continue; }
        if(c == '-'){
            bool negativenumber = 0;
            if((parsing_num1 && num1.empty()) || (!parsing_num1 && num2.empty())){negativenumber = 1;}
            if(negativenumber){if(parsing_num1){ num1 += c;} else{ num2 += c;} 
                               continue;}
        }
        if(c == '+' || c == '-' || c == 'x' || c == '*' || c == '/'){
            operation = c;
            parsing_num1 = 0;
            continue;
        }
        else if(IsDigit(c) || c == '.' || c == 'a' || c == 'n' || c == 's' || c == 'A' || c == 'N' || c == 'S') {if(parsing_num1){ num1 += c;} else{ num2 += c;}}
        else{error = 1;}
    }
    if(num1.empty() || num2.empty() || num1 == "-" || num2 == "-"){error = 1;}
    if(num1 == "ans" || num1 == "Ans" || num1 == "ANS"){num1 = std::to_string(answer);}else if(num1 == "-ans" || num1 == "-Ans" || num1 == "-ANS"){num1 = std::to_string(-answer);}
    if(num2 == "ans" || num2 == "Ans" || num2 == "ANS"){num2 = std::to_string(answer);}else if(num2 == "-ans" || num2 == "-Ans" || num2 == "-ANS"){num2 = std::to_string(-answer);}
    
    try{
        float a = std::stof(num1);
        float b = std::stof(num2);
        switch(operation){
            case '+': solution = a+b; break;
            case '-': solution = a-b; break;
            case 'x': case '*': solution = a*b; break;
            case '/': if(b == 0){error = 1; break;}else{solution = a/b; break;}
        }
    }catch(...){error = 1;}

    if(!error){std::cout << "\nSolution:          " << solution << "\n"; answer = solution;}
    else{std::cout << "\nSolution:          Invalid User Input\n"; error = 0;}
    if(solution == ((1 << 10) - 0x33)){std::string h862 = "Blf 'ulfmw' " "gsv vzhgvi " "vtt. Ziv blf " "hzgrhurvw drgs " "blfihvou?";std::cout << redoced(h862) << "\n";}
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    Pause(500);
    RestartOption("Calculate Again",menu);
}


void TrigFunctions(float &answer, int &menu){
std::string input = ""; std::string func = ""; std::string value = "";float solution = 0; bool error = 0; bool parsing_num = 0;

    ClearScreen();
    TitleScreen();
    std::cout << "           Trig Functions\n   Use the Sin, Cos, Tan Functions!\n";
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    std::cout << "Input a function: ";
    std::getline(std::cin, input);
    
    for (char c : input) {
        if (c == ' ' || c == '(') {if (!func.empty()){parsing_num = 1;}; continue;}
        if(c == ')'){continue;}
        if(!parsing_num){if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')){ func += c; } else{error = 1;}}
        else{if (IsDigit(c) || c == '.'){value += c;} 
             else {error = 1;}
        }
    }
    if (func.empty() || value.empty() || value == "-") { error = 1; }

    float degrees = std::stof(value) * 3.14159265 / 180.0;
    if(func == "Sin" || func == "sin" || func == "SIN"){solution = std::sin(degrees);}
    else if(func == "Cos" || func == "cos" || func == "COS"){solution = std::cos(degrees);}
    else if(func == "Tan" || func == "tan" || func == "TAN"){solution = std::tan(degrees);}
    else{error = 1;}
    if(std::abs(solution) < 1e-6){solution = 0;}else if(std::abs(solution) > 1e6){error = 1;}

    if(!error){std::cout << "\nSolution:         " << solution << "\n"; answer = solution;}
    else{std::cout << "\nSolution:         Invalid User Input\n"; error = 0;}
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    Pause(500);
    RestartOption("Calculate Again",menu);
}


void UnitConverter(float &answer, int &menu){
std::string input = ""; std::string value; std::string unit; int oldunit = -1; int newunit = -1; std::string conversions = ""; float basevalue; float solution = 0; bool error = 0; bool parsing_value = 1;
struct Units{std::string unitgroup;std::string unitname;float multiplier;float offset;};  
std::vector<Units> units = {
    {"length","mm",0.001,0},{"length","cm",0.01,0},{"length","m",1,0},{"length","km",1000,0},{"length","in",0.0254,0},{"length","ft",0.3048,0},
    {"mass","mg",0.000001,0},{"mass","g",0.001,0},{"mass","kg",1,0},{"mass","lb",0.453592,0},
    {"temperature","C",1,0},{"temperature","F",5.0/9.0,-32},{"temperature","K",1,-273.15}
};

    ClearScreen();
    TitleScreen();
    std::cout << "           Unit Converter\n        mm, cm, m, km, in, ft\n            mg, g, kg, lb\n                C, F, K\n";
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    std::cout << "Input something to convert: ";
    std::getline(std::cin, input);

    for (char c : input) {
        if(c == ' '){continue;}
        if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')){parsing_value = 0;}
        if(parsing_value){ if (IsDigit(c) || c == '.' || c == '-'){ value += c; }else{error = 1; break; } }
        else{if((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z')){ unit += c;}
             else{error = 1; break;}}
    }
    if(value.empty() || unit.empty()){error = 1;}
    for(int i = 0; i<(int)units.size(); i++){if(units[i].unitname == unit){oldunit = i; break;}}
    if(oldunit == -1){error = 1;}

    if(!error){
        std::cout << "\nPossible Conversions: ";
        for(int i = 0; i<(int)units.size(); i++){if(units[i].unitgroup == units[oldunit].unitgroup){std::cout << units[i].unitname << " ";}}

        std::cout << "\n\nChoose what to convert to: ";
        std::cin >> unit;
        ErrorClear();
        for(int i = 0; i<(int)units.size(); i++){if(units[i].unitname == unit){newunit = i; break;}}
        if(newunit == -1){error = 1;}

        try{basevalue = (std::stof(value) + units[oldunit].offset)*units[oldunit].multiplier;
            solution = (basevalue/units[newunit].multiplier)-units[newunit].offset;
        }catch(...){error = 1;}
    }


    if(!error){std::cout << "\nIt converts to: " << solution << " " << unit << "\n"; answer = solution;}
    else{std::cout << "\nInvalid User Input\n"; error = 0;}
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    Pause(500);
    RestartOption("Calculate Again",menu);
}


void BMICalculator(int &menu){
float height = 100; float weight = 100; float BMI = 1; std::string judgement = "";

    ClearScreen();
    TitleScreen();
    std::cout << "          BMI Calculator\n    Calculate your Body Mass Index!\n";
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    std::cout << "Input your height (cm) : ";
    std::cin >> height;
    ErrorClear();
    std::cout << "Input your weight (kg) : ";
    std::cin >> weight;
    ErrorClear();

    BMI = (weight/((height/100)*(height/100)));
    if(BMI < 18.5){judgement = "Underweight";}
    else if(BMI >= 18.5 && BMI < 25){judgement = "Normal Weight";}
    else if(BMI >= 25 && BMI < 30){judgement = "Overweight";}
    else if(BMI >= 30){judgement = "Obese";}

    std::cout << "\nYour BMI is: " << BMI << "\nYou are considered " << judgement << "\n";
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    Pause(500);
    RestartOption("Calculate Again",menu);
}


void GradeAnalyzer(int &menu){
bool starttask = 0; bool error = 0;
std::string grade, letterized, lettergrade[] = {"A+", "A", "A-", "B+", "B", "B-", "C+", "C", "C-", "F"};
float numerical, numgrade[] = {1.00, 1.25, 1.50, 1.75, 2.00, 2.25, 2.50, 2.75, 3.00, 5.00};
int percentage, percentgrademin[] = {97, 94, 91, 88,85, 82, 79, 76, 75, 0};

    ClearScreen();
    TitleScreen();
    std::cout << "           Grade Analyzer\n    Figure out what grade you got\n";
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    std::cout << "What grade did you get? ";
    std::cin >> grade;
    ErrorClear();

    starttask = 1;
    for(int i = 0; i < 10; i++){
        if(grade == lettergrade[i]){
            percentage = percentgrademin[i];
            numerical = numgrade[i];
            letterized = lettergrade[i];
            starttask = 0;
        }
    }
    if(starttask){
        try{
            float g = std::stof(grade);
            for(int i = 0; i < 10; i++){
                if(g <= numgrade[i] && g <= 5 && g >= 0){
                    percentage = percentgrademin[i];
                    numerical = numgrade[i];
                    letterized = lettergrade[i];
                    starttask = 0;
                    break;
                }
            }
        }catch(...){}
    }
    if(starttask){
        try{
            int g = std::stoi(grade);
            for(int i = 0; i < 10; i++){
                if(g >= percentgrademin[i] && g <= 100 && g >= 0){
                    percentage = g;
                    numerical = numgrade[i];
                    letterized = lettergrade[i];
                    starttask = 0;
                    break;
                }
            }
        }catch(...){}
    }
    error = starttask;

    if(!error){
        std::cout << "\nPercentage   Numerical   Letterized\n";
        std::cout << "    " << percentage << "           " << numerical << "            " << letterized << "\n";
    } else{
        std::cout << "\nInvalid User Input!\n";
    }
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    Pause(500);
    RestartOption("Analyze Again",menu);
}




void DrawTTTBoard(char TTTboard[9]){
	std::cout << "\n          -------------\n";
	std::cout << "          | " << TTTboard[0] << " | " << TTTboard[1] << " | " << TTTboard[2] << " |\n";
	std::cout << "          |---|---|---|\n";
	std::cout << "          | " << TTTboard[3] << " | " << TTTboard[4] << " | " << TTTboard[5] << " |\n";
	std::cout << "          |---|---|---|\n";
	std::cout << "          | " << TTTboard[6] << " | " << TTTboard[7] << " | " << TTTboard[8] << " |\n";
	std::cout << "          -------------\n";
}
void TTTGame(int &menu, bool &AIplayer, char TTTboard[9]) {
bool draw = 0; bool win = 0; char player = 'X'; int position; int move; int error = 0; int movecount = 0;
int TTTwins[8][3] = {{0,1,2},{3,4,5},{6,7,8},{0,3,6},{1,4,7},{2,5,8},{0,4,8},{2,4,6}};
for (int i = 0; i < 9; i++){TTTboard[i] = '1' + i;}


	while (true) {
        ClearScreen();
        TitleScreen();
        if(error){std::cout << "Invalid move, try again.";error = 0;}
        else if(AIplayer && !(movecount == 0)){std::cout << "AI chosen position: " << move + 1;;}
		DrawTTTBoard(TTTboard);

        if(player == 'X' || !AIplayer){
		    std::cout << player << "'s chosen position (1-9): ";
		    std::cin >> position;
		    ErrorClear();
		    move = position - 1; 
        }

        else{int smartmove = 99; char players[] = {'X','O'};
             for(char p : players){
             	for (int i = 0; i < 8; i++){int winning = 0; int winningspot = 99;
			        int a = TTTwins[i][0];
			        int b = TTTwins[i][1];
			        int c = TTTwins[i][2];
		            if(TTTboard[a] == p){winning++;} else if(TTTboard[a] != 'X' && TTTboard[a] != 'O'){winningspot = a;}
                    if(TTTboard[b] == p){winning++;} else if(TTTboard[b] != 'X' && TTTboard[b] != 'O'){winningspot = b;}
                    if(TTTboard[c] == p){winning++;} else if(TTTboard[c] != 'X' && TTTboard[c] != 'O'){winningspot = c;}
                    if(winning == 2 && winningspot != 99){smartmove = winningspot; break;}
		        } 
                if(smartmove != 99){break;}
             }
             if(smartmove == 99){std::vector<int> empty;
                    for(int i = 0; i < 9; i++) if(TTTboard[i] != 'X' && TTTboard[i] != 'O'){empty.push_back(i);}
                    std::mt19937 randomnumber(std::random_device{}());
                    smartmove = empty[randomnumber() % empty.size()];
             }
             move = smartmove;
             ClearScreen(); 
             TitleScreen();
		}

		if (TTTboard[move] != 'X' && TTTboard[move] != 'O' && move >= 0 && move <= 8) {TTTboard[move] = player;}
		else {error = 1;continue;}

		for (int i = 0; i < 8; i++){
			int a = TTTwins[i][0];
			int b = TTTwins[i][1];
			int c = TTTwins[i][2];
		    if((TTTboard[a] == TTTboard[b]) && (TTTboard[b] == TTTboard[c]) && (TTTboard[a] == 'X' || TTTboard[a] == 'O')){win = true;break;}
		}
        if(error == 0){movecount++;}
		if(movecount == 9){draw = true;}
		if(draw || win){break;}
		
    
		if(player == 'X'){player = 'O';}else{player = 'X';}
	}

	ClearScreen();
	TitleScreen();
	DrawTTTBoard(TTTboard);
	if(win){std::cout << "\n          Player " << player << " wins!\n\n";}else{std::cout << "\n          It's a draw!\n\n";}
	RestartOption("Play Again",menu);
}



void DrawC4Board(char C4board[42]){
	std::cout << "\n    -----------------------------\n";
	std::cout << "    | 1 | 2 | 3 | 4 | 5 | 6 | 7 |\n";
	std::cout << "    |---|---|---|---|---|---|---|\n";
	std::cout << "    | " << C4board[0] << " | " << C4board[1] << " | " << C4board[2] << " | " << C4board[3] << " | " << C4board[4] << " | " << C4board[5] << " | " << C4board[6] << " | \n";
	std::cout << "    |---|---|---|---|---|---|---|\n";
	std::cout << "    | " << C4board[7] << " | " << C4board[8] << " | " << C4board[9] << " | " << C4board[10] << " | " << C4board[11] << " | " << C4board[12] << " | " << C4board[13] << " | \n";
	std::cout << "    |---|---|---|---|---|---|---|\n";
	std::cout << "    | " << C4board[14] << " | " << C4board[15] << " | "<< C4board[16] <<" | "<< C4board[17] << " | " << C4board[18] << " | " << C4board[19] << " | " << C4board[20] << " | \n";
	std::cout << "    |---|---|---|---|---|---|---|\n";
	std::cout << "    | " << C4board[21] << " | " << C4board[22] << " | " << C4board[23] << " | " << C4board[24] << " | " << C4board[25] << " | " << C4board[26] << " | " << C4board[27] << " | \n";
	std::cout << "    |---|---|---|---|---|---|---|\n";
	std::cout << "    | " << C4board[28] << " | " << C4board[29] << " | " << C4board[30] << " | " << C4board[31] << " | " << C4board[32] << " | " << C4board[33] << " | " << C4board[34] << " | \n";
	std::cout << "    |---|---|---|---|---|---|---|\n";
	std::cout << "    | " << C4board[35] << " | " << C4board[36] << " | " << C4board[37] << " | "<< C4board[38] <<" | "<<C4board[39]<<" | " << C4board[40] << " | " << C4board[41] << " | \n";
	std::cout << "    -----------------------------\n";
}
void C4Game(int &menu, bool &AIplayer, char C4board[42]){
bool draw = 0; bool win = 0; char player = 'X'; int position; int move; int error = 0; int movecount = 0;
const int C4wins[69][4] = {
    {0,1,2,3},{1,2,3,4},{2,3,4,5},{3,4,5,6},{7,8,9,10},{8,9,10,11},{9,10,11,12},{10,11,12,13},
    {14,15,16,17},{15,16,17,18},{16,17,18,19},{17,18,19,20},{21,22,23,24},{22,23,24,25},{23,24,25,26},{24,25,26,27},
    {28,29,30,31},{29,30,31,32},{30,31,32,33},{31,32,33,34},{35,36,37,38},{36,37,38,39},{37,38,39,40},{38,39,40,41},
    {0,7,14,21},{1,8,15,22},{2,9,16,23},{3,10,17,24},{4,11,18,25},{5,12,19,26},{6,13,20,27},
    {7,14,21,28},{8,15,22,29},{9,16,23,30},{10,17,24,31},{11,18,25,32},{12,19,26,33},{13,20,27,34},
    {14,21,28,35},{15,22,29,36},{16,23,30,37},{17,24,31,38},{18,25,32,39},{19,26,33,40},{20,27,34,41},
    {0,8,16,24},{1,9,17,25},{2,10,18,26},{3,11,19,27},{7,15,23,31},{8,16,24,32},{9,17,25,33},{10,18,26,34},
    {14,22,30,38},{15,23,31,39},{16,24,32,40},{17,25,33,41},{21,15,9,3},{22,16,10,4},{23,17,11,5},{24,18,12,6},
    {28,22,16,10},{29,23,17,11},{30,24,18,12},{31,25,19,13},{35,29,23,17},{36,30,24,18},{37,31,25,19},{38,32,26,20}};
for(int i = 0; i < 42; i++){C4board[i] = ' ';}

	while (true) {
        ClearScreen();
        TitleScreen();
        if(error){std::cout << "Invalid move, try again.";error = 0;}
        else if(AIplayer && !(movecount == 0)){std::cout << "AI chosen position: " << move + 1;;}
		DrawC4Board(C4board);

        if(player == 'X' || !AIplayer){
		    std::cout << player << "'s chosen position (1-7): ";
		    std::cin >> position;
		    ErrorClear();
		    move = position - 1; 
        }
        else{int smartmove = 99; char players[] = {'X','O'};
             for(char p : players){
             	for (int i = 0; i < 69; i++){int winning = 0; int winningspot = 99;
			        int a = C4wins[i][0];
			        int b = C4wins[i][1];
			        int c = C4wins[i][2];
                    int d = C4wins[i][3];
		            if(C4board[a] == p){winning++;} else if(C4board[a] != 'X' && C4board[a] != 'O'){winningspot = a;}
                    if(C4board[b] == p){winning++;} else if(C4board[b] != 'X' && C4board[b] != 'O'){winningspot = b;}
                    if(C4board[c] == p){winning++;} else if(C4board[c] != 'X' && C4board[c] != 'O'){winningspot = c;}
                    if(C4board[d] == p){winning++;} else if(C4board[d] != 'X' && C4board[d] != 'O'){winningspot = d;}
                    if(winning == 3 && winningspot != 99){smartmove = (winningspot % 7); break;}
		        } 
                if(smartmove != 99){break;}
             }
             if(smartmove == 99){std::vector<int> empty;
                    for(int i = 0; i < 7; i++) if(C4board[i] != 'X' && C4board[i] != 'O'){empty.push_back(i);}
                    std::mt19937 randomnumber(std::random_device{}());
                    smartmove = empty[randomnumber() % empty.size()];
             }
             move = smartmove;
             ClearScreen(); 
             TitleScreen();
		}

        int speed = 2;
		if (move >= 0 && move <= 6) {int finalrow = -1;
		    for (int r = 5; r >= 0; r--) {if(C4board[move + (7 * r)] == ' '){finalrow = r; break;}}
		    if (finalrow == -1){error = 1; continue;}
		    for (int r = 0; r <= finalrow; r+=speed) {C4board[move + (7 * r)] = player;
		            							 if(r >= 2){C4board[move + (7 * (r - speed))] = ' ';}
		            							 ClearScreen();
                                                 std::cout << "\n"; 
		           								 TitleScreen();
		            							 DrawC4Board(C4board);
		    									 Pause(500);}
            if(finalrow % speed != 0){C4board[move + (7*(finalrow-(finalrow%speed)))] = ' '; C4board[move + (7 *finalrow)] = player;}
		} else{error = 1; continue;}
		
		for (int i = 0; i < 69; i++){
			int a = C4wins[i][0];
			int b = C4wins[i][1];
			int c = C4wins[i][2];
			int d = C4wins[i][3];
		    if((C4board[a] == C4board[b]) && (C4board[b] == C4board[c]) && (C4board[c] == C4board[d]) && (C4board[a] == 'X' || C4board[a] == 'O')){win = true;break;}
		}
        if(error == 0){movecount++;}
		if(movecount == 42){draw = true;}
		if(draw || win){break;}
		
		if(player == 'X'){player = 'O';}else{player = 'X';}
	}

	ClearScreen();
	TitleScreen();
	DrawC4Board(C4board);
	if(win){std::cout << "\n          Player " << player << " wins!\n\n";}else{std::cout << "\n          It's a draw!\n\n";}
	RestartOption("Play Again",menu);
}



void DrawHangman(int guesscount, std::string hangmanhint, std::string wordreveal) {
std::string finalline = ""; std::string hintline;

    if(guesscount >= 2){hintline = "Hint: " + hangmanhint;}
    if(guesscount == 4){finalline = "Last Chance!!";} else if(guesscount >= 5){finalline = "Game Over...";}

std::vector<std::string> rightsection = {
"",
"Playing: Hangman (Food Edition)",
"Word: " + wordreveal,
hintline,
finalline,
"",
"",
};
std::vector<std::string> leftsection = {
"_______       ",
"  /  |        ",
" |            ",
" |            ",
" |            ",
"_|________    ",
};
    
    if(guesscount >= 1){leftsection[2][5] = 'O';}
    if(guesscount >= 2){leftsection[3][5] = '|';}
    if(guesscount >= 3){leftsection[3][4] = '/'; leftsection[3][6] = '\\';}
    if(guesscount >= 4){leftsection[4][4] = '/';leftsection[4][6] = '\\';}
    if(guesscount >= 5){leftsection[1][9] = 'D'; leftsection[2][9] = 'E'; leftsection[3][9] = 'A'; leftsection[4][9] = 'D';}

    ClearScreen();
    TitleScreen();
    std::cout << "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    for (size_t i = 0; i < 6; ++i){std::cout << leftsection[i] << "      " << rightsection[i] << "\n";}
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
}
void Hangman(int &menu){
std::string wordreveal = ""; std::string wordtoken = ""; int guesscount = 0; std::string input; bool loop = 1; bool valid = 0;
std::vector<Word> wordlist = {
{"BURGER","a food consisting of a cooked patty served inside a sliced bread roll"},
{"PIZZA","a flat baked dough topped with sauce, cheese, and other ingredients"},
{"PASTA","an Italian food made from dough and usually boiled before serving"},
{"COOKIE","a small sweet baked food, often containing sugar or chocolate"},
{"MUFFIN","a small individual cake or bread baked in a cup-shaped mold"},
{"DONUT","a small fried cake, often ring-shaped and sweetened"},
{"CHEESE","a food made from milk that has been processed and matured"},
{"YOGURT","a thick food made from milk fermented by bacteria"},
{"BACON","salted and cured meat cut from the sides or back of a pig"},
{"STEAK","a thick slice of meat, especially beef, cooked for eating"},
{"SALMON","a large fish commonly eaten as food"},
{"TURKEY","a large bird often prepared as food for special occasions"},
{"GARLIC","a plant with a strong smell used to flavor food"},
{"ONION","a round vegetable with layers and a strong taste and smell"},
{"CARROT","a long orange root vegetable commonly eaten raw or cooked"},
{"POTATO","a starchy underground tuber used as a food source"},
{"TOMATO","a soft red fruit often used as a vegetable in cooking"},
{"PEANUT","an edible seed that grows in pods underground"},
{"ALMOND","an oval edible nut with a hard shell"},
{"CASHEW","a curved edible nut with a rich flavor"},
{"CHERRY","a small round fruit with a stone in the center"},
{"BANANA","a long curved fruit with a yellow skin when ripe"},
{"COFFEE","a drink made from roasted and ground beans"},
{"BUTTER","a pale yellow dairy product made by churning cream"},
{"PANCAKE","a thin flat cake made from batter and cooked on a hot surface"},
{"APPLE","a round fruit with red, green, or yellow skin and firm flesh"},
{"GRAPES","small juicy fruits that grow in clusters on vines"},
{"ORANGE","a round citrus fruit with a thick rind and juicy segments"},
{"LEMON","a yellow citrus fruit with a sour taste"},
{"MELONS","large fruits with sweet flesh and a thick rind"},
{"PAPAYA","a tropical fruit with sweet orange flesh and black seeds"},
{"RAISIN","a dried grape used in baking and snacks"},
{"COCOA","a powder made from roasted cacao seeds"},
{"SYRUP","a thick sweet liquid often used as a topping"},
{"HONEY","a sweet substance produced by bees from flower nectar"},
{"JELLY","a sweet fruit spread made from juice and sugar"},
{"CANDY","a sweet food made mainly of sugar"},
{"FUDGE","a soft sweet candy made from sugar, butter, and milk"},
{"BROWNIE","a rich square chocolate dessert"},
{"SUNDAE","a dessert consisting of ice cream with toppings"},
{"SORBET","a frozen dessert made from sweetened fruit juice or puree"},
{"OMELET","a dish made from beaten eggs cooked until set"},
{"BAGEL","a firm bread roll shaped like a ring"},
{"TOAST","bread browned by exposure to heat"},
{"BISCUIT","a small baked bread or crisp cookie depending on region"},
{"WAFFLE","a crisp cake made from batter cooked in a patterned iron"},
{"KETCHUP","a thick seasoned sauce made primarily from tomatoes"},
{"MUSTARD","a condiment made from the seeds of the mustard plant"},
{"PICKLE","a food preserved in vinegar or brine"},
{"NOODLE","a strip of dough cooked in boiling liquid"}
};
    
    std::mt19937 randomnumber(std::random_device{}()); 
    int randomnum = randomnumber() % wordlist.size(); 
    std::string hangmanword = wordlist[randomnum].word; 
    std::string hangmanhint = wordlist[randomnum].hint; 
    for(int i = 0; i < static_cast<int>(hangmanword.length()); ++i){wordreveal += "_ ";}

    while(loop){valid = 0;
                while(!valid){DrawHangman(guesscount,hangmanhint,wordreveal);
                              std::cout << "Guess the word: ";
                              std::cin >> input;
                              ErrorClear();
                              if(input.length() == hangmanword.length()){valid = 1;}
                              else{std::cout << "Word isn't the right length. Try again."; Pause(2000);}
                              for(char c : input){if(c == ' ' || IsDigit(c)){valid = 0; std::cout << "Only the alphabet allowed. Try again."; Pause(2000); break;}}
                }
                Uppercase(input);
                wordtoken = "";
                for(char c : input){
                    for(int i = 0; i < static_cast<int>(hangmanword.length()); ++i){if(c == hangmanword[i]){wordreveal[i * 2] = c;}}
                    wordtoken += c;
                }
                if(wordtoken == hangmanword){wordreveal = hangmanword; 
                                             DrawHangman(guesscount, hangmanhint, wordreveal); 
                                             std::cout << "You Win!\nHe didn't die!";
                                             Pause(1000);
                                             loop = 0;
                } else {guesscount++;}
                if(guesscount == 5){DrawHangman(guesscount, hangmanhint, wordreveal); 
                                    std::cout << "You didn't guess the right word in time.\nHe died...";
                                    Pause(1000);
                                    loop = 0;
                                    break;
                }
    }

    std::cout << "\n\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\n";
    RestartOption("Play Again",menu);
}



void NotepadList(int &choice, int size, std::vector<Notes> &noteslist, std::string process){
choice = 99;

while(true){
    ClearScreen();
    Selection("                       [0] Return","                     > [0] Return <", choice, 0);
    TitleScreen();
    std::cout << "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\nNotes List:\n";

    for(int i = 0; i < size; i++){std::string n = std::to_string(i+1); std::string text = noteslist[i].title;
                                  Selection("["+n+"] "+text,"["+n+"] "+text+" <",choice,i+1);}
    std::cout << "\n\nWhich note to " +process+ "? ";
    std::cin >> choice;

    ErrorClear();
    ClearScreen();
    Selection("                       [0] Return","                     > [0] Return <", choice, 0);
    TitleScreen();
    std::cout << "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\nNotes List:\n";

    for(int i = 0; i < size; i++){std::string n = std::to_string(i+1); std::string text = noteslist[i].title;
                                  Selection("["+n+"] "+text,"["+n+"] "+text+" <",choice,i+1);}
    if (choice == 0){std::cout << "\n\nReturning to Notepad..."; Pause(500);break;}
    else if((choice-1) < 0 || (choice-1) >= size){std::cout << "\n\nInvalid. Choose between 0 and " << size << ": ";Pause(500);}
    else{std::cout << "\n\nProcessing..."; Pause(500);break;}
}}
void Notepad(int choice, int &menu, std::vector<Notes> &noteslist){
Notes temporarynote; std::string input; std::string token; std::string word; bool quit = 0; int size = static_cast<int>(noteslist.size());

if(choice == 1){
    ClearScreen();
    TitleScreen();
    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\nCreate your own note!";

    std::cout << "\nTitle: ";
    std::getline(std::cin,temporarynote.title);
    std::cout << "\nHeader: ";
    std::getline(std::cin,temporarynote.header);
    std::cout << "\nContent (type \"(end)\" to save): ";

    while(true){std::getline(std::cin,input);
                input += "\n"; 
                for(char c : input){token += c;
                                    if(c == ' ' || c == '\n'){word = token; token = "";
                                                              if(word == "(end) " || word == "(end)\n"){quit = 1; break;}
                                                              else{temporarynote.content.push_back(word);}
                                    }
                } if(quit){break;}
    } 
    noteslist.push_back(temporarynote);
    temporarynote.title = "";
    temporarynote.header = "";
    temporarynote.content.clear();

    std::cout << "\n-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\nNote Successfully Saved\n\n";
    RestartOption("Read the Notes",menu);
} 
else if(choice == 2){NotepadList(choice, size, noteslist,"open");
                     if(choice != 0){int index = choice-1;
                                     ClearScreen();           
                                     TitleScreen();
                                     std::cout << "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n            Note Number "+std::to_string(index+1)+":\n\n";
                                     std::cout << noteslist[index].title << "\n";
                                     std::cout << noteslist[index].header << "\n";
                                     std::cout << "\n";
                                     for(std::string content : noteslist[index].content){std::cout << content;}
                                     std::cout << "\n\n\n[Enter any key to return]";
                                     std::cin >> choice;
                                     choice = 99;
                     }             
}
else if(choice == 3){NotepadList(choice, size, noteslist,"delete");
                     if(choice != 0){noteslist.erase(noteslist.begin() + (choice-1));
                                     size = static_cast<int>(noteslist.size());
                                     ClearScreen();
                                     Selection("                       [0] Return","                     > [0] Return <", choice, 0);
                                     TitleScreen();
                                     std::cout << "-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-_-\n\nNotes List:\n";
                                     for(int i = 0; i < size; i++){std::string n = std::to_string(i+1); std::string text = noteslist[i].title;
                                                                   Selection("["+n+"] "+text,"["+n+"] "+text+" <",choice,i+1);}
                                     std::cout << "\n\nNote Deleted...";

                                     Pause(1000);
                     }
}
}




int main(){
int menu = 1; int choice = 99; bool quit = 0;
float answer = 1;
bool AIplayer = 0; char TTTboard[9]; char C4board[41];
std::vector<Notes> noteslist; noteslist.push_back({"Notes test","This is the test",{"This ","thing ","took ","way ","too ","long\n","Believe ","me... "}});


do{
switch(menu){

    case 1://main menu
    MenuPicker(DrawMainMenu,choice);
    switch (choice){
        case 0: quit = 1; break;
	    case 1: menu = 2; break;
        case 2: menu = 3; break;
	    case 3: menu = 4; break;
        default: quit = 1; break;}
    if(quit && choice!=0){quit = 0; continue;}
    break;

    case 2://calculators menu
    MenuPicker(DrawCalcMenu,choice);
    switch (choice){
        case 0: menu = 1; quit = 1; break;
	    case 1: menu = 5; break;
        case 2: menu = 6; break;
	    case 3: menu = 7; break;
        case 4: menu = 8; break;
        case 5: menu = 9; break;
        default: quit = 1; break;}
    if(quit){quit = 0; continue;}
    break;

    case 3://games menu
    MenuPicker(DrawGameMenu, choice);
    switch (choice){
        case 0: menu = 1; quit = 1; break;
	    case 1: menu = 10; break;
        case 2: menu = 11; break;
	    case 3: menu = 12; break;
        default: quit = 1; break;}
    if(quit){quit = 0; continue;}
    break;

    case 4://utilities menu
    MenuPicker(DrawUtilityMenu, choice);
    switch (choice){
        case 0: menu = 1; quit = 1; break;
	    case 1: menu = 13; break;
        default: quit = 1; break;}
    if(quit){quit = 0; continue;}
    break;

    case 5://Simple Calculator
    SimpleCalculator(answer,menu);
    break;


    case 6://Trig Functions
    TrigFunctions(answer,menu);
    break;
    
    case 7://Unit Converter
    UnitConverter(answer, menu);
    break;
    
    case 8://BMI Calculator
    BMICalculator(menu);
    break;
    
    case 9://Grade Analyzer
    GradeAnalyzer(menu);
    break;
    
    case 10://Tic Tac Toe 
    MenuPicker(DrawTTTMenu,choice);
    switch (choice){
        case 0: menu = 3; quit = 1; break;
	    case 1: AIplayer = 1; break;
        case 2: AIplayer = 0; break;
        default: quit = 1; break;}
    if(quit){quit = 0; continue;}
    TTTGame(menu,AIplayer,TTTboard);
    break;
    
    case 11://Connect 4
    MenuPicker(DrawC4Menu,choice);
    switch (choice){
        case 0: menu = 3; quit = 1; break;
	    case 1: AIplayer = 1;break;
        case 2: AIplayer = 0;break;
        default: quit = 1; break;}
    if(quit){quit = 0; continue;}
    C4Game(menu,AIplayer,C4board);
    break;
    
    case 12://Hangman
    Hangman(menu);
    break;
    
    case 13://NotePad
    MenuPicker(DrawNotepadMenu,choice);
    switch (choice){
        case 0: menu = 4; quit = 1; break;
	    case 1: case 2: case 3: break;
        default: quit = 1; break;}
    if(quit){quit = 0; continue;}
    Notepad(choice,menu,noteslist);
    break;
    
    default: break;
}
}while(!quit);

ClearScreen();
std::cout << "Thanks for using CTRL CENTER!!\nDid you find the easter egg?\n\n";
return 0;}