#include <cmath>
#include <iostream>

int main() {
    double x, result;
    std::cout << "x: ";
    if (!(std::cin >> x)) return 1;

    if (x >= 1.5) {
        double a, b, c;
        std::cout << "a b c: ";
        if (!(std::cin >> a >> b >> c)) return 1;

        double denominator = a - b + x;
        if (denominator == 0) {
            std::cout << "Y is undefined (division by zero).\n";
            return 0;
        }
        result = (x * x * x + 3 * a) * c / denominator;
    } else {
        double alpha, beta;
        std::cout << "alpha beta (radians): ";
        if (!(std::cin >> alpha >> beta)) return 1;
        result = std::pow(std::sin(alpha), 2)
               * std::pow(std::sin(beta), 2);
    }
    std::cout << "Y = " << result << '\n';
    return 0;
}
