// Links against libstdc++ (std::string's code is in the library, not in its header) and newlib, as simee's firmware
// may: no exceptions or RTTI.
#include <algorithm>
#include <array>
#include <string>

volatile int seed = 7;

int main() {
    std::array<int, 4> values{seed, 3, seed * 2, 1};
    std::sort(values.begin(), values.end());
    std::string text(static_cast<std::string::size_type>(seed) * 8, 'x');
    text += "y";
    return values.front() + static_cast<int>(text.size());
}
