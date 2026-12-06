#include <ios>
#include <iostream>
#include <print>

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    unsigned int t;
    std::cin >> t;
    unsigned int n, pi;
    bool can_sort;
    while (t-- > 0) {
        std::cin >> n;
        can_sort = true;
        for (unsigned int i = 0; i < n; ++i) {
            std::cin >> pi;
            can_sort = can_sort && i % 2 != pi % 2;
        }
        std::println("{}", can_sort ? "YES" : "NO");
    }
    return 0;
}
