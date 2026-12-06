#include <cmath>
#include <iostream>
#include <limits>
#include <sstream>
#include <string>

// Function prototypes
void displayMenu();
int getMenuChoice();
double getNumber(const std::string& prompt);
double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
bool divide(double a, double b, double& result);

int main() {
    std::cout << "========================================\n";
    std::cout << "      Basic C++ Console Calculator      \n";
    std::cout << "========================================\n";

    bool running = true;

    // Main menu loop: continues until the user selects Exit (5)
    while (running) {
        displayMenu();
        int choice = getMenuChoice();

        // Exit cleanly if input stream ends (EOF) or user picks option 5
        if (choice == -1 || choice == 5) {
            std::cout << "\nThank you for using the Basic Calculator. Goodbye!\n";
            running = false;
            continue;
        }

        // Validate menu range (1 to 5)
        if (choice < 1 || choice > 5) {
            std::cout << "\nInvalid choice! Please select an option between 1 and 5.\n";
            continue;
        }

        // Read two decimal operands from the user
        double num1 = getNumber("Enter the first number: ");
        if (std::isnan(num1)) {
            std::cout << "\nInput stream closed. Exiting calculator.\n";
            break;
        }

        double num2 = getNumber("Enter the second number: ");
        if (std::isnan(num2)) {
            std::cout << "\nInput stream closed. Exiting calculator.\n";
            break;
        }

        // Perform the selected operation and display the result
        switch (choice) {
            case 1:
                std::cout << "\nResult: " << num1 << " + " << num2 << " = " << add(num1, num2) << "\n";
                break;
            case 2:
                std::cout << "\nResult: " << num1 << " - " << num2 << " = " << subtract(num1, num2) << "\n";
                break;
            case 3:
                std::cout << "\nResult: " << num1 << " * " << num2 << " = " << multiply(num1, num2) << "\n";
                break;
            case 4: {
                double quotient = 0.0;
                if (divide(num1, num2, quotient)) {
                    std::cout << "\nResult: " << num1 << " / " << num2 << " = " << quotient << "\n";
                } else {
                    std::cout << "\nError: Division by zero is not allowed. Please try again.\n";
                }
                break;
            }
            default:
                std::cout << "\nInvalid choice! Please select an option between 1 and 5.\n";
                break;
        }
    }

    return 0;
}

// Displays the calculator menu options
void displayMenu() {
    std::cout << "\n---------- Calculator Menu ----------\n";
    std::cout << "1. Addition (+)\n";
    std::cout << "2. Subtraction (-)\n";
    std::cout << "3. Multiplication (*)\n";
    std::cout << "4. Division (/)\n";
    std::cout << "5. Exit\n";
    std::cout << "-------------------------------------\n";
    std::cout << "Enter your choice (1-5): ";
}

// Reads and validates an integer menu choice; returns -1 on EOF
int getMenuChoice() {
    std::string line;
    while (true) {
        if (!std::getline(std::cin, line)) {
            return -1;
        }

        std::istringstream iss(line);
        int choice = 0;
        char extra = '\0';

        // Ensure the line contains only a valid integer (no trailing junk)
        if ((iss >> choice) && !(iss >> extra)) {
            return choice;
        }

        std::cout << "Invalid input! Please enter a valid menu number (1-5): ";
    }
}

// Reads and validates a decimal number; returns NaN on EOF
double getNumber(const std::string& prompt) {
    std::string line;
    while (true) {
        std::cout << prompt;
        if (!std::getline(std::cin, line)) {
            return std::numeric_limits<double>::quiet_NaN();
        }

        std::istringstream iss(line);
        double value = 0.0;
        char extra = '\0';

        // Ensure the entire input is a finite numeric value
        if ((iss >> value) && !(iss >> extra) && std::isfinite(value)) {
            return value;
        }

        std::cout << "Invalid number! Please enter a valid integer or decimal value.\n";
    }
}

// Returns the sum of two numbers
double add(double a, double b) {
    return a + b;
}

// Returns the difference of two numbers (a - b)
double subtract(double a, double b) {
    return a - b;
}

// Returns the product of two numbers
double multiply(double a, double b) {
    return a * b;
}

// Divides a by b; returns false if b is zero to prevent division by zero
bool divide(double a, double b, double& result) {
    if (b == 0.0) {
        return false;
    }
    result = a / b;
    return true;
}
