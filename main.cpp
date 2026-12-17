#include <iostream>
#include <vector>

using namespace std;

int main() {
    setlocale(LC_ALL, "rus");

    // Инициализируем вектор вещественных чисел из 10 элементов (согласно общим требованиям)
    vector<double> numbers = {4.5, -2.0, 10.2, 0.0, -7.5, 3.3, 8.0, -1.4, 6.0, -9.1};

    // 1. Вывод исходного вектора с помощью константных прямых итераторов cbegin() / cend()
    cout << "Исходный вектор:\n";
    for (auto it = numbers.cbegin(); it != numbers.cend(); ++it) {
        cout << *it << "  ";
    }
    cout << "\n\n";

    // 2. Вывод элементов в обратном порядке с помощью константных реверсивных итераторов crbegin() / crend()
    cout << "Элементы вектора в обратном порядке:\n";
    for (auto rit = numbers.crbegin(); rit != numbers.crend(); ++rit) {
        cout << *rit << "  ";
    }
    cout << "\n\n";

    // 3. Вычисление среднего арифметического всех положительных элементов (> 0)
    double positiveSum = 0.0;
    int positiveCount = 0;

    for (auto it = numbers.cbegin(); it != numbers.cend(); ++it) {
        if (*it > 0) {
            positiveSum += *it;
            positiveCount++;
        }
    }

    if (positiveCount > 0) {
        double average = positiveSum / positiveCount;
        cout << "Количество положительных элементов: " << positiveCount << "\n";
        cout << "Сумма положительных элементов: " << positiveSum << "\n";
        cout << "Среднее арифметическое положительных элементов: " << average << "\n";
    } else {
        cout << "В векторе нет положительных элементов.\n";
    }

    return 0;
}

