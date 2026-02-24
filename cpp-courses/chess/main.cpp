#include <iostream>

#define C_RESET "\033[0m"
#define FG_BLACK "\033[1;30m"
#define FG_WHITE "\033[1;37m"
#define BG_BLACK "\033[1;40m"
#define BG_WHITE "\033[1;44m"

struct Babu {
    enum Color {
        BLACK,
        WHITE
    } color;

    virtual std::string to_string() { return "?"; }
};

struct Gyalog : public Babu {
    std::string to_string() override { return std::string(color == Babu::BLACK ? FG_BLACK : FG_WHITE) + "♟"; }
};

int main () {
    Babu a0;
    Gyalog a1 = Gyalog();
    a1.color = Babu::BLACK;
    Gyalog a2 = Gyalog();
    a2.color = Babu::WHITE;
    std::cout << "chess lib" << std::endl;
    std::cout << a0.to_string() << std::endl;
    std::cout << "_" << BG_WHITE << a1.to_string() << C_RESET << "_" << std::endl;
    std::cout << a2.to_string() << std::endl;
    std::cout << std::endl;
    std::cout << "2|" << BG_WHITE << " " << a2.to_string() << " " << BG_BLACK << " " << a2.to_string() << " " << BG_WHITE << " " << a2.to_string() << " " << C_RESET << "|2" << std::endl;
    std::cout << "1|" << BG_BLACK << " " << a1.to_string() << " " << BG_WHITE << " " << a1.to_string() << " " << BG_BLACK << " " << a1.to_string() << " " << C_RESET << "|1" << std::endl;
    std::cout << " +---------+" << std::endl;
    std::cout << "   a  b  c" << std::endl;
    return 0;
}