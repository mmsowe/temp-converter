#include <iostream>

int main() {
    double celsius = 0.0;
    std::cout << "Enter temperature in celsius: " << "\n";
    std::cin >> celsius;

    double fehrenheit = (celsius * 9.0 / 5.0) + 32.0;
    std::cout << celsius << " C " << fehrenheit << " F\n"; 
    return 0;
}