#include <iostream>

using namespace std;

// Прототип рекурсивної функції
long int calculateSeries(int n);

// Глобальна змінна для зберігання результату 
long int result;

int main() {
    int n;

    cout << "Enter n (1-7): ";
    cin >> n;

    if (n < 1 || n > 7) {
        cout << "Please enter a number between 1 and 7." << endl;
    }
    else {
        for (int k = 1; k <= n; k++) {
            cout << "Member " << k << " = " << calculateSeries(k) << endl;
        }
    }

    return 0;
}

// Рекурсивна функція для обчислення n-го члена ряду
long int calculateSeries(int n) {
    if (n == 1) {
        return 10;
    }

    result = 4 * calculateSeries(n - 1);
    return result;
}