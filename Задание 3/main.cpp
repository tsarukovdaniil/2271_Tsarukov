#include <iostream>
#include <vector>

void dosome_1(const std::vector<int> &V) {
    int sum = 0;
    for (int x : V)
        sum += x;
    std::cout << sum << " " << &V[0] << std::endl;
}

void dosome_2(std::vector<int> &V) {
    int sum = 0;
    for (int x : V)
        sum += x;
    std::cout << sum << " " << &V[0] << std::endl;
}

void dosome_3(const std::vector<int> V) {
    int sum = 0;
    for (int x : V)
        sum += x;
    std::cout << sum << " " << &V[0] << std::endl;
}

void dosome_4(std::vector<int> V) {
    int sum = 0;
    for (int x : V)
        sum += x;
    std::cout << sum << " " << &V[0] << std::endl;
}

int main() {
    std::vector<int> V = {1, 2, 3};
    const std::vector<int> C = {1, 2, 3};
    std::cout << &V[0] << std::endl;
    dosome_1(V);
    dosome_2(V);
    dosome_3(V);
    dosome_4(V);
    dosome_1(C);
    dosome_3(C);
    dosome_4(C);
    dosome_1({1, 2, 3});
    dosome_3({1, 2, 3});
    dosome_4({1, 2, 3});
}
