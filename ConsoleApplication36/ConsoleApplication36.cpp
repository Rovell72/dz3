//#include <iostream>
//#include <cstring>
//
//class String {
//private:
//    char* str;
//    int length;
//    static int count;
//
//public:
//    String() : String(80) {}
//    String(int size) {
//        length = size;
//        str = new char[length + 1];
//        str[0] = '\0';
//        count++;
//    }
//
//    String(const char* initStr) : String(strlen(initStr)) {
//        strcpy_s(str, length + 1, initStr);
//    }
//
//    String(const String& other) : String(other.length) {
//        strcpy_s(str, length + 1, other.str);
//    }
//
//    ~String() {
//        delete[] str;
//        count--;
//    }
//
//    String& operator=(const String& other) {
//        if (this != &other) {
//            delete[] str;
//            length = other.length;
//            str = new char[length + 1];
//            strcpy_s(str, length + 1, other.str);
//        }
//        return *this;
//    }
//    String operator+(const String& other) const {
//        String temp(length + other.length);
//        strcpy_s(temp.str, temp.length + 1, str);
//        strcat_s(temp.str, temp.length + 1, other.str);
//        return temp;
//    }
//
//    void input() {
//        std::cout << "Enter string (max " << length << " chars): ";
//        std::cin.getline(str, length + 1);
//    }
//
//    void display() const {
//        std::cout << str << std::endl;
//    }
//    static int getCount() {
//        return count;
//    }
//};
//int String::count = 0;
//int main() {
//    String s1(100);
//    String s2(100);
//
//    std::cout << "Input first string:" << std::endl;
//    s1.input();
//
//    std::cout << "Input second string:" << std::endl;
//    s2.input();
//
//    String s3 = s1 + s2;
//
//    std::cout << "\n--- Results ---" << std::endl;
//    std::cout << "s1: "; s1.display();
//    std::cout << "s2: "; s2.display();
//    std::cout << "s1 + s2: "; s3.display();
//    std::cout << "\nActive objects count: " << String::getCount() << std::endl;
//    return 0;
//}
