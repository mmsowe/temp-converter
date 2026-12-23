#include <iostream>

int main() {
    int choice = 0;
    double temp = 0.0;

    std::cout << "1. Celsius to Fahrenheit\n";
    std::cout  << "2. Fehrenheit to Celcius\n";
    std::cout << "Choose 1 or 2: ";
    std::cin >> choice;

    if (choice == 1) {
        std::cout << "Enter Celsius: ";
        std::cin >> temp;
        std::cout << temp << " C = " << (temp * 9.0 / 5.0) + 32.0 << "F\n";
    }

    
    else if (choice == 2) {
        std::cout << "Enter Fehrenheit: ";
        std::cin >> temp;
        std::cout << temp << " C = " << (temp -32.0) *5.0 / 9.0 << "C\n";
    }
    else {
        std::cout << "Invalide choice.\n";
    }
    return 0;
}