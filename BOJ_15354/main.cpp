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

  ll N;
  cin >> N;

  ll ans = 1;
  string bf = "";
  while (0 < (N--)) {
    string s;
    cin >> s;

    if (ans == 1) {
      ++ans;
      bf = s;
      continue;
    }

    if (s == bf) continue;

    ++ans;
    bf = s;
  }

  cout << ans;

  return 0;
}
