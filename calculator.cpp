#include <iostream>
#include <cmath>
#include <iomanip> // for setprecision
using namespace std;

// Function prototypes
void showMenu();
void basicCalculator();
void scientificCalculator();

int main() {
    int choice;

    cout << "=====================================\n";
    cout << "        SIMPLE CALCULATOR PROJECT     \n";
    cout << "=====================================\n";

    do {
        showMenu();
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
            case 1:
                basicCalculator();
                break;
            case 2:
                scientificCalculator();
                break;
            case 3:
                cout << "\nExiting... Thank you for using the calculator!\n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }

    } while (choice != 3);

    return 0;
}

// Function to display main menu
void showMenu() {
    cout << "\n----------- MAIN MENU -----------\n";
    cout << "1. Basic Calculator\n";
    cout << "2. Scientific Calculator\n";
    cout << "3. Exit\n";
    cout << "--------------------------------\n";
}

// Basic calculator (Addition, Subtraction, Multiplication, Division)
void basicCalculator() {
    double a, b;
    char op;
    cout << "\nEnter first number: ";
    cin >> a;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> b;

    cout << fixed << setprecision(2);
    switch (op) {
        case '+': cout << "Result: " << a + b << endl; break;
        case '-': cout << "Result: " << a - b << endl; break;
        case '*': cout << "Result: " << a * b << endl; break;
        case '/':
            if (b != 0)
                cout << "Result: " << a / b << endl;
            else
                cout << "Error! Division by zero.\n";
            break;
        default:
            cout << "Invalid operator!\n";
    }
}

// Scientific calculator (Power, Square root, Log, Trig)
void scientificCalculator() {
    int option;
    double num;

    cout << "\n--- SCIENTIFIC CALCULATOR ---\n";
    cout << "1. Power (x^y)\n";
    cout << "2. Square Root\n";
    cout << "3. Logarithm (base 10)\n";
    cout << "4. Sine\n";
    cout << "5. Cosine\n";
    cout << "6. Tangent\n";
    cout << "-----------------------------\n";
    cout << "Enter your choice: ";
    cin >> option;

    switch (option) {
        case 1: {
            double base, exp;
            cout << "Enter base: ";
            cin >> base;
            cout << "Enter exponent: ";
            cin >> exp;
            cout << "Result: " << pow(base, exp) << endl;
            break;
        }
        case 2:
            cout << "Enter number: ";
            cin >> num;
            cout << "Result: " << sqrt(num) << endl;
            break;
        case 3:
            cout << "Enter number: ";
            cin >> num;
            cout << "Result: " << log10(num) << endl;
            break;
        case 4:
            cout << "Enter angle (in radians): ";
            cin >> num;
            cout << "Result: " << sin(num) << endl;
            break;
        case 5:
            cout << "Enter angle (in radians): ";
            cin >> num;
            cout << "Result: " << cos(num) << endl;
            break;
        case 6:
            cout << "Enter angle (in radians): ";
            cin >> num;
            cout << "Result: " << tan(num) << endl;
            break;
        default:
            cout << "Invalid choice!\n";
    }
}
