#include <iostream>
#include "Figures.h"

int main() {
    // 1. Створення об'єкта через перший конструктор
    Line l1(1.0, 1.0, 4.0, 5.0, "Red");

    // 2. Створення об'єкта через перевантажений конструктор
    Line l2(3.0, 4.0, "Blue"); // Від (0,0) до (3,4)

    std::cout << "=== Geometric Figures Demo ===\n";
    l1.printInfo();
    l2.printInfo();

    return 0;
}