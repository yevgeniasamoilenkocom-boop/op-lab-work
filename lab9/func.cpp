#define _USE_MATH_DEFINES
#include "math.h"
#include <iostream>
#include "func.h"

using namespace std;

double funkA(double x, double y, double z)
{
    if ((3 * x * x + 10 * x - 17 < 0) || (fabs(pow(y, 3) - z) == 0) || (x == 0))
    {
        cout << "Помилка ОДЗ у функції A!" << endl;
        return 0;
    }
    double a = (sqrt(3 * x * x + 10 * x - 17)) / (fabs(pow(y, 3) - z)) + (7 * y / x) / 5 + exp(2 + x);
    return a;
}

double funkB(double x, double y, double al)
{
    if (x * x - 10 * y < 0)
    {
        cout << "Помилка ОДЗ у функції B!" << endl;
        return 0;
    }
    double b = pow(x * x - 10 * y, 1. / 3) + fabs(x + y) - cos(sin((al + 17) * M_PI / 180)) + exp(3);
    return b;
}

double funk3(int A, double B)
{
    return pow(A + B, 2);
}
