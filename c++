#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int number;

    // Запрос у пользователя положительного числа
    cout << "Введите число: ";
    cin >> number;

    // Проверка, чтобы число было положительным
    if (number <= 0) {
        cout << "Пожалуйста, введите положительное число." << endl;
        return 1;
    }

    // Обратный отсчет
    while (number >= 1) {
        cout << "Отсчет: " << number << endl;
        number--;
    }

    // Вывод "Старт!"
    cout << "Старт!" << endl;

    return 0;
}
