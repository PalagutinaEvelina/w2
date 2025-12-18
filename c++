#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "Russian");
    int number;


    cout << "Введите число: ";
    cin >> number;

 
    if (number <= 0) {
        cout << "Пожалуйста, введите положительное число." << endl;
        return 1;
    }

    
    while (number >= 1) {
        cout << "Отсчет: " << number << endl;
        number--;
    }

 
    cout << "Старт!" << endl;

    return 0;
}
