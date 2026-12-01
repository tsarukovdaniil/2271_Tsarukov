#include <iostream>

int g1[128], g2[128];

void show(const char *name, int *a) {
    std::cout << name << " " << &a[0] << " " << &a[127] << std::endl;
}

int main() {
    static int s1[128], s2[128];
    int l1[128], l2[128];
    int *h1 = new int[128];
    int *h2 = new int[128];
    show("g1", g1);
    show("g2", g2);
    show("s1", s1);
    show("s2", s2);
    show("l1", l1);
    show("l2", l2);
    show("h1", h1);
    show("h2", h2);
    delete[] h1;
    delete[] h2;
}
