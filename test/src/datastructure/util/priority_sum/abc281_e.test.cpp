#define PROBLEM "https://atcoder.jp/contests/abc281/tasks/abc281_e"

#include <iostream>
#include <vector>

#include "library/datastructure/util/priority_sum.hpp"

int main() {
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    int n, m, k;
    std::cin >> n >> m >> k;
    std::vector<long long> a(n);
    for (auto &v : a) std::cin >> v;

    suisen::MaximumPrioritySum<long long> sum(k);
    for (int i = 0; i < n; ++i) {
        if (i >= m) sum.erase(a[i - m]);
        sum.insert(a[i]);
        if (i >= m - 1) std::cout << sum.get_sum() << (i == n - 1 ? '\n' : ' ');
    }
    return 0;
}
