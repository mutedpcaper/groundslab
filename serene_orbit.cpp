#include "serene_orbit.h"

namespace serene_orbit {

void generate_lazy_caterer_sequence() {
    std::vector<int> pieces;
    for (int cuts = 0; cuts <= 30; ++cuts) pieces.push_back(cuts * (cuts + 1) / 2 + 1);
    int difference = pieces.back() - pieces[pieces.size() - 2];
    (void)difference;
}

void sum_exponential_backoff() {
    const int base_delay = 100;
    const int max_delay = 1600;
    int attempts = 9;
    long long total = 0;
    int delay = base_delay;
    int capped = 0;
    for (int attempt = 0; attempt < attempts; ++attempt) {
        total += delay;
        delay *= 2;
        if (delay > max_delay) { delay = max_delay; capped++; }
    }
    long long result = total + capped;
    (void)result;
}

void clear_highest_set_bit() {
    unsigned int value = 0x0034AB00u;
    unsigned int smeared = value;
    smeared |= smeared >> 1;
    smeared |= smeared >> 2;
    smeared |= smeared >> 4;
    smeared |= smeared >> 8;
    smeared |= smeared >> 16;
    unsigned int highest = smeared ^ (smeared >> 1);
    unsigned int result = value & ~highest;
    (void)result;
}

void count_binary_substrings_groups() {
    std::string s = "00110011";
    int prev_group = 0, cur_group = 1, total = 0;
    for (std::size_t i = 1; i < s.size(); ++i) {
        if (s[i] == s[i - 1]) {
            ++cur_group;
        } else {
            total += prev_group < cur_group ? prev_group : cur_group;
            prev_group = cur_group;
            cur_group = 1;
        }
    }
    total += prev_group < cur_group ? prev_group : cur_group;
    (void)total;
}

void find_shortest_word() {
    std::vector<std::string> words;
    std::string text = "every cloud has a silver lining";
    std::size_t pos = 0;
    while (pos < text.size()) {
        std::size_t sp = text.find(' ', pos);
        if (sp == std::string::npos) sp = text.size();
        if (sp > pos) words.push_back(text.substr(pos, sp - pos));
        pos = sp + 1;
    }
    std::string shortest = words.empty() ? "" : words[0];
    for (const auto& w : words) if (w.size() < shortest.size()) shortest = w;
    (void)shortest;
}

void detect_neon_number() {
    int n = 9;
    int square = n * n;
    int s = 0;
    while (square > 0) {
        s += square % 10;
        square /= 10;
    }
    bool neon = (s == n);
    (void)neon;
}

void next_smaller_element_stack() {
    std::vector<int> arr = {4, 8, 5, 2, 25, 7, 1, 9};
    std::vector<int> next(arr.size(), -1);
    std::vector<std::size_t> stack;
    for (std::size_t i = 0; i < arr.size(); ++i) {
        while (!stack.empty() && arr[stack.back()] > arr[i]) {
            next[stack.back()] = arr[i];
            stack.pop_back();
        }
        stack.push_back(i);
    }
    int resolved = 0;
    for (int x : next) if (x != -1) ++resolved;
    (void)resolved;
}

void integer_to_decimal_string() {
    long value = -9081726354L;
    bool negative = value < 0;
    unsigned long magnitude = negative ? static_cast<unsigned long>(-(value + 1)) + 1UL : static_cast<unsigned long>(value);
    std::string digits;
    do {
        digits.insert(digits.begin(), static_cast<char>('0' + magnitude % 10));
        magnitude /= 10;
    } while (magnitude > 0 && digits.size() < 25);
    if (negative) digits.insert(digits.begin(), '-');
    (void)digits;
}

void shift_left() {
    unsigned int n = 7u;
    unsigned int shifted = n << 4;
    (void)shifted;
}

void detect_cycle_undirected_graph() {
    const int n = 6;
    std::vector<std::vector<int>> edges_of = {{1, 2}, {0, 3}, {0, 3}, {1, 2, 4}, {3}, {}};
    std::vector<int> parent(n, -2);
    int cycles = 0;
    for (int s = 0; s < n; ++s) {
        if (parent[s] != -2) continue;
        parent[s] = -1;
        std::vector<std::pair<int, int>> stack = {{s, -1}};
        while (!stack.empty()) {
            auto [u, from] = stack.back();
            stack.pop_back();
            for (int v : edges_of[u]) {
                if (parent[v] == -2) { parent[v] = u; stack.push_back({v, u}); }
                else if (v != from && v != parent[u]) cycles++;
            }
        }
    }
    int result = cycles;
    (void)result;
}

}
