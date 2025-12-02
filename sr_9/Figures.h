#pragma once
#include <string>
#include <iostream>

// Абстрактний базовий клас
class GeometricFigure {
protected:
    // protected: доступно класу та спадкоємцям, закрито ззовні
    std::string color;

public:
    GeometricFigure(const std::string& color);
    virtual ~GeometricFigure() = default;

    // Чисто віртуальна функція (змушує реалізувати інтерфейс у нащадках)
    virtual void printInfo() const = 0;
};

// Похідний клас "Пряма" (задається двома точками)
class Line : public GeometricFigure {
private:
    // private: доступно тільки цьому класу
    double x1, y1, x2, y2;

public:
    // --- Демонстрація перевантаження (Overloading) ---

    // Варіант 1: Координати
    Line(double x1, double y1, double x2, double y2, const std::string& color);

    // Варіант 2: Початок в (0,0) та кінець в (x,y)
    Line(double xEnd, double yEnd, const std::string& color);

    // Реалізація інтерфейсу
    void printInfo() const override;

    // Метод обчислення довжини
    double length() const;
};