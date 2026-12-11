#include <cs50.h>
#include <stdio.h>

int main(void)
{
    // Запрашиваем имя у пользователя
    string name = get_string("Как Вас зовут? ");

    // Выводим приветствие с использованием полученного имени
    printf("Привет, %s\n", name);

    return 0;
}
