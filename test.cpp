#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
using namespace std;

void task1() {
    cout << "Task 1: Division of Two Numbers" << endl;
    double num1, num2;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;
    
    if (num2 == 0) {
        cout << "Error: division by zero!" << endl;
    } else {
        cout << "Division result: " << num1 / num2 << endl;
    }
    cout << endl;
}

void task2() {
    cout << "Task 2: Check Three-Digit Even Number" << endl;
    int number;
    cout << "Enter a number: ";
    cin >> number;
    
    if (number >= 100 && number <= 999) {
        if (number % 2 == 0) {
            cout << "Number " << number << " is three-digit and even" << endl;
        } else {
            cout << "Number " << number << " is three-digit but odd" << endl;
        }
    } else {
        cout << "Number " << number << " is not three-digit" << endl;
    }
    cout << endl;
}

void task3() {
    cout << "Task 3: Season and Days in Month" << endl;
    int month;
    cout << "Enter month number (1-12): ";
    cin >> month;
    
    string season;
    int days;
    
    switch (month) {
        case 12: case 1: case 2:
            season = "Winter";
            break;
        case 3: case 4: case 5:
            season = "Spring";
            break;
        case 6: case 7: case 8:
            season = "Summer";
            break;
        case 9: case 10: case 11:
            season = "Autumn";
            break;
        default:
            cout << "Error: invalid month number!" << endl;
            return;
    }
    
    switch (month) {
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:
            days = 31;
            break;
        case 4: case 6: case 9: case 11:
            days = 30;
            break;
        case 2:
            days = 28;
            break;
    }
    
    cout << "Season: " << season << endl;
    cout << "Number of days: " << days << endl;
    cout << endl;
}

void task4() {
    cout << "=== Task 4: Calculator ===" << endl;
    double num1, num2;
    char operation;
    
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /, %): ";
    cin >> operation;
    cout << "Enter second number: ";
    cin >> num2;
    
    double result;
    bool error = false;
    
    switch (operation) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                cout << "Error: division by zero!" << endl;
                error = true;
            } else {
                result = num1 / num2;
            }
            break;
        case '%':
            if (num2 == 0) {
                cout << "Error: division by zero!" << endl;
                error = true;
            } else {
                result = (int)num1 % (int)num2;
            }
            break;
        default:
            cout << "Error: invalid operator!" << endl;
            error = true;
            break;
    }
    
    if (!error) {
        cout << "Result: " << result << endl;
    }
    cout << endl;
}

void task5() {
    cout << "Task 5: Leap Year" << endl;
    int year;
    cout << "Enter year: ";
    cin >> year;
    
    bool isLeap = false;
    if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
        isLeap = true;
        cout << year << " is a leap year" << endl;
    } else {
        cout << year << " is not a leap year" << endl;
        
     
        int nextLeap = year + 1;
        while (!((nextLeap % 4 == 0 && nextLeap % 100 != 0) || (nextLeap % 400 == 0))) {
            nextLeap++;
        }
        cout << "Next leap year: " << nextLeap << endl;
    }
    cout << endl;
}

void task6() {
    cout << "Task 6: Smart Home" << endl;
    bool isDoorOpen;
    int time;
    
    cout << "Is door open? (1 - yes, 0 - no): ";
    cin >> isDoorOpen;
    cout << "Enter time (0-23): ";
    cin >> time;
    
    if (time < 0 || time > 23) {
        cout << "Error: invalid time!" << endl;
    } else {
        if (isDoorOpen) {
            if (time > 22 || time < 6) {
                cout << "Alarm ON - alarm activated!" << endl;
            } else {
                cout << "Welcome!" << endl;
            }
        } else {
            cout << "Door closed, alarm deactivated" << endl;
        }
    }
    cout << endl;
}

void task7() {
    cout << "Task 7: Rock, Paper, Scissors" << endl;
    
 
    srand(time(0));
    
    int computerChoice = rand() % 3; 
    int userChoice;
    
    cout << "Make your choice:" << endl;
    cout << "0 - Rock" << endl;
    cout << "1 - Scissors" << endl;
    cout << "2 - Paper" << endl;
    cout << "Your choice: ";
    cin >> userChoice;
    
    if (userChoice < 0 || userChoice > 2) {
        cout << "Error: invalid choice!" << endl;
        return;
    }
    
    string choices[3] = {"Rock", "Scissors", "Paper"};
    
    cout << "Your choice: " << choices[userChoice] << endl;
    cout << "Computer's choice: " << choices[computerChoice] << endl;
    
    if (userChoice == computerChoice) {
        cout << "Draw!" << endl;
    } else if ((userChoice == 0 && computerChoice == 1) || 
               (userChoice == 1 && computerChoice == 2) || 
               (userChoice == 2 && computerChoice == 0)) {
        cout << "You won!" << endl;
    } else {
        cout << "Computer won!" << endl;
    }
    cout << endl;
}

int main() {
   
    task1();
    task2();
    task3();
    task4();
    task5();
    task6();
    task7();
    
    return 0;
}
