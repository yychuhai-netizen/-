#include <iostream>
using namespace std;

int main()
{
    // Завдання Begin42: площа ромба за діагоналями
    double d1, d2, S_romb;

    cout << "Завдання Begin42" << endl;
    cout << "Введіть першу діагональ ромба d1: ";
    cin >> d1;
    cout << "Введіть другу діагональ ромба d2: ";
    cin >> d2;

    // Обчислення площі ромба
    S_romb = (d1 * d2) / 2.0;
    cout << "Площа ромба = " << S_romb << endl << endl;


    // Завдання Begin16: обчислення значення функції
    double x, x2, x6, y;

    cout << "Завдання Begin16" << endl;
    cout << "Введіть значення x: ";
    cin >> x;

    // Обчислюємо степені x лише множенням
    x2 = x * x;
    x6 = x2 * x2 * x2;

    // Обчислення значення функції
    y = 3.0 * x6 - 6.0 * x2 - 7.0;
    cout << "Значення функції y = " << y << endl << endl;


    // Завдання Begin6: об'єм і площа поверхні паралелепіпеда
    double a, b, c, V, S_surface;

    cout << "Завдання Begin6" << endl;
    cout << "Введіть ребро a: ";
    cin >> a;
    cout << "Введіть ребро b: ";
    cin >> b;
    cout << "Введіть ребро c: ";
    cin >> c;

    // Обчислення об'єму та площі поверхні
    V = a * b * c;
    S_surface = 2.0 * (a * b + b * c + a * c);

    cout << "Об'єм паралелепіпеда = " << V << endl;
    cout << "Площа поверхні паралелепіпеда = " << S_surface << endl;

    return 0;
}
