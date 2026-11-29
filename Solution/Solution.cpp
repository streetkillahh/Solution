#include <iostream>
#include <stack>
#include <string>

bool isValid(std::string s) {
    std::stack<char> st;
    const std::string open = "({[";
    const std::string close = ")}]";

    for (char c : s) {
        if (open.find(c) != std::string::npos) {
            st.push(c);
        }
        else if (close.find(c) != std::string::npos) {
            if (st.empty()) return false;

            char top = st.top();
            st.pop();

            if ((c == ')' && top != '(') ||
                (c == '}' && top != '{') ||
                (c == ']' && top != '[')) {
                return false;
            }
        }
    }

    return st.empty();
}

int main() {
    setlocale(LC_ALL, "Russian");
    std::string str;
    std::cout << "Введите строку: ";
    std::getline(std::cin, str);

    if (isValid(str)) {
        std::cout << "true" << std::endl;
    }
    else {
        std::cout << "false" << std::endl;
    }

    return 0;
}