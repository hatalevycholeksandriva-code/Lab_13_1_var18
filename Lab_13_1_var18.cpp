#include <iostream>
#include <cmath>
#include <iomanip>
#include "dod.h"
#include "sum.h"
#include "var.h"

using namespace std;
using namespace nsDod;
using namespace nsSum;
using namespace nsVar;

int main()
{
    cout << "x_p = "; cin >> x_p;
    cout << "x_k = "; cin >> x_k;
    cout << "dx  = "; cin >> dx;
    cout << "eps = "; cin >> eps;
    cout << endl;

    cout << fixed << setprecision(5);
    cout << "--------------------------------------------------\n";
    cout << "|     x     |   ln(x)   |    S    |   n   |\n";
    cout << "--------------------------------------------------\n";

    x = x_p;
    while (x <= x_k)
    {
        sum();
        cout << "| " << setw(9) << x << " | " << setw(9) << log(x)
             << " | " << setw(7) << s << " | " << setw(5) << n << " |\n";
        x += dx;
    }
    cout << "--------------------------------------------------\n";

    return 0;
}
