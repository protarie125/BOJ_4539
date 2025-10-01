#include <algorithm>
#include <bit>
#include <chrono>
#include <cmath>
#include <cstdint>
#include <deque>
#include <iomanip>
#include <iostream>
#include <limits>
#include <map>
#include <numeric>
#include <queue>
#include <ranges>
#include <set>
#include <sstream>
#include <stack>
#include <string>
#include <tuple>
#include <utility>
#include <vector>

using namespace std;

using ll = int64_t;
using vl = vector<ll>;

int main() {
  ios::sync_with_stdio(false);
  std::cin.tie(nullptr);

  ll n, x;
  cin >> n;
  while (0 < (n--)) {
    cin >> x;

    ll b = 10;
    while (b < x) {
      if (x % b < 5 * (b / 10)) {
        x -= x % b;
      } else {
        x += b - x % b;
      }

      b *= 10;
    }

    cout << x << '\n';
  }

  return 0;
}
