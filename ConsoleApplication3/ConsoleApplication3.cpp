/******************************
* Линейные алгоритмы          *
* Вариант 1                   *
* Витвинова Альвина           *
******************************/

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

int main() {
    constexpr double g = 9.81;
    constexpr double pi = 3.14159265358979323846;

    double length;
    double alpha;
    double angle;
    double sinHalfAngle;

    double period1;
    double period2;
    double period3;

    cin >> length >> alpha;

    angle = alpha * pi / 180.0;

    period1 = 2 * pi * sqrt(length / g);

    period2 = 2 * pi * sqrt(length / g * (1 + angle * angle / 16));

    sinHalfAngle = sin(angle / 2);

    period3 = 2 * pi * sqrt(length / g * (1 + 0.25 * sinHalfAngle * sinHalfAngle + 0.140625 * sinHalfAngle * sinHalfAngle * sinHalfAngle * sinHalfAngle));

    cout << fixed << setprecision(6) << period1 << '\n' << period2 << '\n' << period3 << '\n';

    return 0;
}
