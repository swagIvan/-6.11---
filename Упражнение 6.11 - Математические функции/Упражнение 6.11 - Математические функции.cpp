#include <iostream>
#include <cmath>  // для fabs, floor, ceil"
#include <windows.h>
using namespace std;

int main() {
    // Устанавливаем русскую кодировку
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x;

    cout << "Упражнение 6.11 - Значения после выполнения операторов" << endl;
    // a) x = fabs(7.5)
    x = fabs(7.5);
    cout << "a) fabs(7.5) = " << x << " (абсолютное значение 7.5)" << endl;

    // b) x = floor(7.5)
    x = floor(7.5);
    cout << "b) floor(7.5) = " << x << " (округление вниз до 7)" << endl;

    // c) x = fabs(0.0)
    x = fabs(0.0);
    cout << "c) fabs(0.0) = " << x << " (абсолютное значение 0)" << endl;

    // d) x = ceil(0.0)
    x = ceil(0.0);
    cout << "d) ceil(0.0) = " << x << " (округление вверх до 0)" << endl;

    // e) x = fabs(-6.4)
    x = fabs(-6.4);
    cout << "e) fabs(-6.4) = " << x << " (абсолютное значение -6.4 = 6.4)" << endl;

    // f) x = ceil(-6.4)
    x = ceil(-6.4);
    cout << "f) ceil(-6.4) = " << x << " (округление вверх до -6)" << endl;

    // g) x = ceil(-fabs(-8 + floor(-5.5)))
    // Решаем по шагам:
    // 1. floor(-5.5) = -6 (округляем вниз)
    // 2. -8 + (-6) = -14
    // 3. fabs(-14) = 14
    // 4. -fabs = -14
    // 5. ceil(-14) = -14
    x = ceil(-fabs(-8 + floor(-5.5)));
    cout << "g) ceil(-fabs(-8 + floor(-5.5))) = " << x << endl;

    // Покажем пошаговое решение
    cout << "\nПошаговое решение для g):" << endl;
    double step1 = floor(-5.5);
    cout << "  1. floor(-5.5) = " << step1 << endl;
    double step2 = -8 + step1;
    cout << "  2. -8 + (" << step1 << ") = " << step2 << endl;
    double step3 = fabs(step2);
    cout << "  3. fabs(" << step2 << ") = " << step3 << endl;
    double step4 = -step3;
    cout << "  4. -fabs = " << step4 << endl;
    double step5 = ceil(step4);
    cout << "  5. ceil(" << step4 << ") = " << step5 << endl;

    return 0;
}