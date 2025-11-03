#include <iostream>
int main(){
    setlocale(LC_ALL, "RU") // добавляем русскую расскладку
    float num1, num2, res; // создаем переменные,пишем через запятую тк их тип одинаковен
    std::cout << "введи num1: ";
    std::cin >> num1;
    std::cout << "введи num2: ";
    std::cin >> num2;
    // матем
    char math;
    std::cout << "введи действие"; // просим юзера ввести действие,пользуемся if else
    std::cin >> math;
    if(math == '+')
res = num1 + num2;
else if (math == '-')
res num1 - num2;
else if (math == '*')
res num1 * num2;
else if (math == '/')
res num1 / num2;
std::cout << "результат:" << res << std:endl; // результат


    return 0;

}