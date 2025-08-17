#include <iostream>
using namespace std;

int main() {
    char operation;
    double num1, num2;

    // Ввод данных от пользователя
    cout << "Введите первое число: ";
    cin >> num1;

    cout << "Введите оператор (+, -, *, /): ";
    cin >> operation;

    cout << "Введите второе число: ";
    cin >> num2;

    // Выполнение операции и вывод результата
    switch (operation) {
    case '+':
        cout << num1 << " + " << num2 << " = " << num1 + num2;
        break;
    case '-':
        cout << num1 << " - " << num2 << " = " << num1 - num2;
        break;
    case '*':
        cout << num1 << " * " << num2 << " = " << num1 * num2;
        break;
    case '/':
        if (num2 != 0) {
            cout << num1 << " / " << num2 << " = " << num1 / num2;
        }
        else {
            cout << "Ошибка: деление на ноль!";
        }
        break;
    default:
        cout << "Ошибка: неверный оператор!";
    }

    return 0;
}