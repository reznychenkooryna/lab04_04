// Lab_04_4.cpp 
// < Резниченко Орина > 
// Лабораторна робота № 4.4 
// Розгалуження, задане графіком функції. 
// Варіант 18 

#include <iostream>
#include <iomanip>

using namespace std;

int main()
{
    double R1, R2, xp, xk, dx, x, y;

    cout << "R1 = "; cin >> R1;
    cout << "R2 = "; cin >> R2;
    cout << "xp = "; cin >> xp;
    cout << "xk = "; cin >> xk;
    cout << "dx = "; cin >> dx;

    cout << fixed;
    cout << "---------------------------" << endl;
    cout << "|" << setw(5) << "x" << "     |"
        << setw(7) << "y" << "       |" << endl;
    cout << "---------------------------" << endl;

    x = xp;

    while (x <= xk)
        {
            if (x <= -2 * R1)
                y = -((-x - R1) / (R1)) - 2 * R1 - 1; // горизонтальна ділянка
            else
                if (x > -2 * R1 && x <= 0)
                    y = sqrt(-2 * x * R1 - x * x);  // дуга R1, центр (-R1, 0)
                else
                    if (x > 0 && x <= 2 * R2)
                        y = -sqrt(2 * x * R1 - x * x);  // дуга R2, центр (R2, 0)
                    else
                        if (x > 2 * R2 && x <= 6)
                            y = -((x - 2 * R2) / (6 - 2 * R2));  // горизонтальна ділянка
                        else
                            y = R1;  // поза межами графіка
            cout << "|" << setw(7) << setprecision(2) << x
                << "   |" << setw(10) << setprecision(3) << y
                << "    |" << endl;
            x += dx;
        }
        
    cout << "---------------------------" << endl;
    cin.get();
    return 0;
}