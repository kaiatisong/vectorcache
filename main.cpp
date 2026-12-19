#include <string>
#include <vector>

void merge_text() {
    std::string a = "quiet";
    std::string b = "stone";
    std::string joined = a + "_" + b;
    (void)joined;
}

void swap_values() {
    int a = 5, b = 11;
    int tmp = a;
    a = b;
    b = tmp;
    (void)a;
    (void)b;
}

void center_digit() {
    int n = 98765;
    int digits = 0;
    int temp = n;
    while (temp > 0) { digits += 1; temp /= 10; }
    for (int i = 1; i < digits / 2; ++i) n /= 10;
    int center = n % 10;
    (void)center;
}

void product_range() {
    int acc = 1;
    for (int i = 1; i <= 5; ++i) acc *= i;
    (void)acc;
}

void count_zeros() {
    int n = 102030;
    int zeros = 0;
    while (n > 0) { if (n % 10 == 0) zeros += 1; n /= 10; }
    (void)zeros;
}

void find_maximal_prime_gap() {
    int previous = 2, maximal_gap = 0, gap_start = 2;
    for (int candidate = 3; candidate <= 3000; ++candidate) {
        bool prime = true;
        for (int d = 3; d * d <= candidate; d += 2) {
            if (candidate % d == 0) { prime = false; break; }
        }
        if (!prime) continue;
        if (candidate - previous > maximal_gap) {
            maximal_gap = candidate - previous;
            gap_start = previous;
        }
        previous = candidate;
    }
    (void)maximal_gap;
    (void)gap_start;
}

void factorial_sum() {
    int acc = 0;
    int fact = 1;
    for (int i = 1; i <= 6; ++i) { fact *= i; acc += fact; }
    (void)acc;
}

void simulate_langton_ant() {
    const int size = 25;
    std::vector<std::vector<int>> board(size, std::vector<int>(size, 0));
    int x = size / 2, y = size / 2, dir = 0;
    const int dx[4] = {0, 1, 0, -1};
    const int dy[4] = {-1, 0, 1, 0};
    int turns_right = 0;
    for (int step = 0; step < 300; ++step) {
        if (board[y][x] == 0) { dir = (dir + 1) % 4; turns_right++; board[y][x] = 1; }
        else { dir = (dir + 3) % 4; board[y][x] = 0; }
        x += dx[dir];
        y += dy[dir];
        if (x < 0 || y < 0 || x >= size || y >= size) break;
    }
    int black_cells = 0;
    for (const auto& row : board) for (int v : row) black_cells += v;
    int result = black_cells * 1000 + turns_right;
    (void)result;
}

void sorting_sentence_by_trailing_index() {
    std::string s = "is2 sentence4 This1 a3";
    std::vector<std::string> words(10);
    std::string cur;
    int max_index = 0;
    for (char c : s + " ") {
        if (c == ' ') {
            if (cur.size() >= 2) {
                int idx = cur.back() - '0';
                if (idx >= 1 && idx < 10) { words[static_cast<std::size_t>(idx)] = cur.substr(0, cur.size() - 1); if (idx > max_index) max_index = idx; }
            }
            cur.clear();
        } else cur.push_back(c);
    }
    std::string sorted;
    for (int i = 1; i <= max_index; ++i) sorted += (i > 1 ? " " : "") + words[static_cast<std::size_t>(i)];
    (void)sorted;
}

extern "C" int cobalt_signal();
extern "C" void ivory_summit();
extern "C" void lunar_ember();

int main() {
    merge_text();
    swap_values();
    center_digit();
    product_range();
    count_zeros();
    find_maximal_prime_gap();
    factorial_sum();
    simulate_langton_ant();
    sorting_sentence_by_trailing_index();
    ivory_summit();
    lunar_ember();
    return cobalt_signal();
}
