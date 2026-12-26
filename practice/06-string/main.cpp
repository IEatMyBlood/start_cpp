#include <iostream>
#include <string>

void task2() {
    std::string text;
    std::getline(std::cin, text);

    auto pos = text.find('=');
    if (pos == std::string::npos) {
        std::cout << "INVALID\n";
        return;
    }

    std::string priceStr = text.substr(pos + 1);
    int price = std::stoi(priceStr);
    price -= 10;

    text.replace(pos + 1, priceStr.size(), std::to_string(price));
    text.insert(0, "[SALE]");

    std::cout << text << '\n';
}

std::string getCode(const std::string& text) {
    auto pos = text.find(':');
    if (pos == std::string::npos)
        return "MISSING";
    return text.substr(pos + 1);
}

void task3() {
    std::string line;
    std::getline(std::cin, line);
    std::cout << getCode(line) << '\n';
}

int main() {
    task3();
    return 0;
}
