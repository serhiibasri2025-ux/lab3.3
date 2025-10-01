#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double x, R, y;

    cout << "Enter value of R: ";
    cin >> R;
    cout << "Enter value of x: ";
    cin >> x;

    if (x <= -8) {
        y = -1;
    }
    else if (x > -8 && x <= -R) {
        y = (x + 8) / (8 - R) - 1;
    }
    else if (x > -R && x < R) {
        y = -sqrt(R * R - x * x);
    }
    else if (x >= R && x < 5) {
        y = (3.0 / (5 - R)) * (x - R);
    }
    else  {
        y = 3;
    }
   

    cout << "y = " << y << endl;

    return 0;
}

