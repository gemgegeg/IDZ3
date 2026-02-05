#include <iostream>
#include <algorithm>

using namespace std;

int main() {
    double a, b, x1, y1, x2, y2;
    
    cout << "Введите размеры участка и домов (a, b, x1, y1, x2, y2): ";
    cin >> a >> b >> x1 >> y1 >> x2 >> y2;

    double a1 = a - 2.0;
    double b1 = b - 2.0;

    if (a1 <= 0 || b1 <= 0) {
        cout << "No" << endl;
        return 0;
    }

    double dom1[2][2] = {{x1, y1}, {y1, x1}};
    double dom2[2][2] = {{x2, y2}, {y2, x2}};

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            double w1 = dom1[i][0];
            double h1 = dom1[i][1];
            double w2 = dom2[j][0];
            double h2 = dom2[j][1];

            bool horizontal = (w1 + w2 + 1.0 <= a1) && (max(h1, h2) <= b1);

            bool vertical = (h1 + h2 + 1.0 <= b1) && (max(w1, w2) <= a1);

            if (horizontal || vertical) {
                cout << "Yes" << endl;
                return 0;
            }
        }
    }

    cout << "No" << endl;
    return 0;
}