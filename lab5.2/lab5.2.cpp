// Лабораторна робота № 5.2 
// 0.2 0.8 0.1 1e-6

#include <iostream> 
#include <iomanip> 
#include <cmath> 

using namespace std;

void S(const double x, const double eps, int& n, double& s);
void A(const double x, const int n, double& a);

int main()
{
    double xp, xk, x, dx, eps, s = 0;
    int n = 0;

    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;
    cout << "eps = "; cin >> eps;

    cout << fixed;
    cout << "-------------------------------------------------------------" << endl;
    cout << "|" << setw(7) << "x" << " |"
        << setw(20) << "ln((1+x)/(1-x))" << " |"
        << setw(20) << "S" << " |"
        << setw(5) << "n" << " |" << endl;
    cout << "-------------------------------------------------------------" << endl;
    x = xp;
    while (x <= xk)
    {
        S(x, eps, n, s); // обчислення ряду

        cout << "|" << setw(7) << setprecision(2) << x << " |"
            << setw(20) << setprecision(8) << log((1 + x) / (1 - x)) << " |"
            << setw(20) << setprecision(8) << s << " |"
            << setw(5) << n << " |" << endl;
        x += dx;
    }
    cout << "-------------------------------------------------------------" << endl;

    return 0;
}

void S(const double x, const double eps, int& n, double& s)
{
    n = 0;
    double a = 2 * x; // перший член ряду, коли n = 0
    s = a;
    do {
        n++;
        A(x, n, a); // обчислюємо наступний член
        s += a;
    } while (fabs(a) > eps);
}

void A(const double x, const int n, double& a)
{
    // співвідношення між членами ряду:
    // a_(n+1) = a_n * x^2 * (2n-1)/(2n+1)
    double R = (x * x) * (2.0 * n - 1) / (2.0 * n + 1);
    a *= R;
}
