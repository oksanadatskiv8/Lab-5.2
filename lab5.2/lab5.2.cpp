#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;


void calculate_S(const double x, const double eps, int& n, double& s);
void calculate_A(const double x, const int n, double& a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;

    cout << "---------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(15) << "ln(1 - x)" << " |"
        << setw(15) << "S (Taylor)" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "---------------------------------------------------" << endl;

    x = xp;
    while (x <= xk)
    {
        if (x <= -1 || x >= 1) {
            cout << "|" << setw(7) << setprecision(2) << x << " |"
                << setw(15) << "Out of range" << " |"
                << setw(15) << "-" << " |"
                << setw(5) << "-" << " |" << endl;
        }
        else {
            calculate_S(x, eps, n, s);

            cout << "|" << setw(7) << setprecision(2) << x << " |"
                << setw(15) << setprecision(8) << log(1 - x) << " |"
                << setw(15) << setprecision(8) << s << " |"
                << setw(5) << n << " |" << endl;
        }
        x += dx;
    }

    cout << "---------------------------------------------------" << endl;
    return 0;
}

void calculate_S(const double x, const double eps, int& n, double& s)
{
    n = 1;
    double a = -x;
    s = a;

    do {
        n++;
        calculate_A(x, n, a);
        s += a;
    } while (abs(a) >= eps);
}

void calculate_A(const double x, const int n, double& a)
{
    double R = x * (n - 1.0) / n;
    a *= R;
}