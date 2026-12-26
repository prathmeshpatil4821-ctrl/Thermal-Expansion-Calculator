#include <iostream>
#include <iomanip>
#include <cmath>
int main() {
    double length,alpha,dt;
    std::cout << "Length (mm), alpha (microstrain/C), delta T (C): ";
    if(!(std::cin >> length >> alpha >> dt)||!std::isfinite(length)||!std::isfinite(alpha)||
       !std::isfinite(dt)||length<=0||length>1e6||std::abs(alpha)>100||std::abs(dt)>1000) {
        std::cout << "Invalid input.\n"; return 1;
    }
    double change=length*alpha*1e-6*dt;
    std::cout << std::fixed << std::setprecision(6) << "Length change: " << change
              << " mm\nFinal length: " << length+change << " mm\n";
    return 0;
}
