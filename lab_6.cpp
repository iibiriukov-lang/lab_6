#include <iostream>
#include <windows.h>
#include <vector>

using namespace std;

void Array20();
void Array91();

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    int menu;
    do {
        cout << "\nВведи номер завдання (1-2, 4 для виходу): ";
        cin >> menu;

        switch (menu) {
            case 1: Array20(); break;
            case 2: Array91(); break;
            case 4: cout << "Вихід..." << endl; break;
            default: cout << "Невірний номер завдання!" << endl;
        }
    } while (menu != 4);

    return 0;
}

void Array20() {
    int n;
    //вводимо
    cout << "Введи кількість елементів N: ";
    cin >> n;
    if (n < 1) {
        cout << "Помилка! N має бути додатним цілим числом." << endl;
        return;
    }

    //створюємо
    vector<int> numbers(n);

    //вводимо
    cout << "Введи " << n << " цілих елементів масиву: ";
    for (int& number : numbers) {
        cin >> number;
    }

    int k, l;
    //вводимо
    cout << "Введи K і L (1 <= K <= L <= N): ";
    cin >> k >> l;
    if (k < 1 || k > l || l > n) {
        cout << "Помилка! Має виконуватися 1 <= K <= L <= N." << endl;
        return;
    }

    //обчислюємо
    long long sum = 0;
    for (int i = k - 1; i < l; ++i) {
        sum += numbers[i];
    }

    //виводимо
    cout << "Сума елементів з номерами від K до L: " << sum << endl;
}

void Array91() {
    int n;
    //вводимо
    cout << "Введи кількість елементів N: ";
    cin >> n;
    if (n < 1) {
        cout << "Помилка! N має бути додатним цілим числом." << endl;
        return;
    }

    //створюємо
    vector<int> numbers(n);

    //вводимо
    cout << "Введи " << n << " цілих елементів масиву: ";
    for (int& number : numbers) {
        cin >> number;
    }

    int k, l;
    //вводимо
    cout << "Введи K і L (1 <= K < L <= N): ";
    cin >> k >> l;
    if (k < 1 || k >= l || l > n) {
        cout << "Помилка! Має виконуватися 1 <= K < L <= N." << endl;
        return;
    }

    //видаляємо
    numbers.erase(numbers.begin() + (k - 1), numbers.begin() + l);

    //виводимо
    cout << "Розмір отриманого масиву: " << numbers.size() << endl;
    cout << "Вміст отриманого масиву: ";
    for (int number : numbers) {
        cout << number << ' ';
    }
    cout << endl;
}
