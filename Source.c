#include <stdio.h>
#include <locale.h>

int main()
{
    setlocale(LC_ALL, "RUS");
    int n, d, S, m, day;

    const char* months[] = {
        "Январь", "Февраль", "Март", "Апрель",
        "Май", "Июнь", "Июль", "Август",
        "Сентябрь", "Октябрь", "Ноябрь", "Декабрь"
    };

    printf("Введите количество месяцев n: ");
    scanf("%d", &n);

    printf("Введите количество дней d: ");
    scanf("%d", &d);

    S = n * 30 + d;

    m = (S - 1) / 30 + 1;
    day = (S - 1) % 30 + 1;

    printf("День: %d\n", day);
    printf("Месяц: %s\n", months[(m - 1) % 12]);

    return 0;
}