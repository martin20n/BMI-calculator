#include <stdio.h>
#include <cs50.h>

float calculate_bmi(float weight, float height);
void interpret_bmi(float bmi);

int main(void)
{
    float weight = get_float("Въведете теглото си в кг: ");

    float height = get_float("Въведете ръста си в метри: ");

    if (weight <= 0 || height <= 0)
    {
        printf("Невалидни стойности, моля въведете положителни числа.\n");
        return 1;
    }

    float bmi = calculate_bmi(weight, height);

    printf("\nВашият индекс е: %.2f\n", bmi);

    interpret_bmi(bmi);

    return 0;
}

float calculate_bmi(float weight, float height)
{
    return weight / (height * height);
}

void interpret_bmi(float bmi)
{
    if (bmi < 18.5)
     {
        printf("Категория: Поднормено тегло\n");
        printf("Здравословен извод: Вашето тегло е под нормата.\n");
    }
       else if (bmi >= 18.5 && bmi < 24.9)
    {
        printf("Категория: Оптимално тегло\n");
        printf("Здравословен извод: Теглото ви е в здравословни граници.\n");
    }
     else if (bmi >= 25.0 && bmi < 29.9)
    {
        printf("Категория: Наднормено тегло\n");
        printf("Здравословен извод: Вие сте с наднормено тегло.\n");
    }
         else if (bmi >= 30.0 && bmi <32.9)
    {
        printf("Категория: Затлъстялост - степен 1\n");
        printf("Здравословен извод: Теглото може да влияе върху здравето ви.\n");
    }
      else if (bmi >= 33.0 && bmi <35.9)
    {
        printf("Категория: Затлъстялост - степен 2\n");
        printf("Здравословен извод: Теглото може да влияе върху здравето ви.\n");
    }
      else if (bmi >= 36.0 && bmi <40)
    {
        printf("Категория: Затлъстялост - степен 3\n");
        printf("Здравословен извод: Теглото може да влияе върху здравето ви.\n");
    }
}
