#include <iostream>
#include <string>

int main() {
    // Вывод строки "Hello world" на консоль
    std::cout << "Hello world" << std::endl;

    // Запрос ввода символа от пользователя
    char inputChar;
    std::cout << "Пожалуйста, введите символ: ";
    std::cin >> inputChar;

    // Подтверждение введенного символа
    std::cout << "Вы ввели: " << inputChar << std::endl;

    return 0;
}
