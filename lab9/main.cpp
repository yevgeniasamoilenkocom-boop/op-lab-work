#include <iostream>
#include "windows.h"
#include "func.h"

using namespace std;

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    double x, y, z, al;
    cout << "Введіть x, y, z, al: ";
    cin >> x >> y >> z >> al;

    double A = funkA(x, y, z);
    double B = funkB(x, y, al);

    cout << "A = " << A << endl;
    cout << "B = " << B << endl;

    double res = funk3((int)A, B);
    cout << "Результат (A + B)^2 = " << res << endl;

    system("pause");
    return 0;
}
