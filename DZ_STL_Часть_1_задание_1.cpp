#include <iostream>
#include <string>
#include <map>
#include <vector>
#include <algorithm>

int main()
{
    std::string text = "Hello world!!";
    
    std::map<char, int> freq_map;

    for (char ch : text) {
        freq_map[ch]++;
    }

    std::vector<std::pair<char, int>> freq_vec(freq_map.begin(), freq_map.end());

    std::sort(freq_vec.begin(), freq_vec.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
        });

    for (const auto& pair : freq_vec) {

        std::cout << pair.first << ": " << pair.second << "\n";

    }

    return 0;
}

