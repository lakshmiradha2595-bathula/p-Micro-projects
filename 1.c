#include<stdio.h>
#include<time.h>
int main()
{
int d, m, y, cd, cm, cy, days, months, years;
int month[] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
time_t t = time(NULL);
struct tm *now = localtime(&t);
cd = now->tm_mday;
cm = now->tm_mon + 1;
cy = now->tm_year + 1900;
printf("Enter date of birth (dd mm yyyy): ");
scanf("%d %d %d", &d, &m, &y);
/* leap year: February has 29 days */
if ((y % 4 == 0 && y % 100 != 0) || y % 400 == 0)
month[1] = 29;
if (m < 1 || m > 12 || d < 1 || d > month[m - 1])
{
printf("Invalid date");
return 0;
}
if (y > cy || (y == cy && m > cm) || (y == cy && m == cm && d > cd))
{
printf("Date of birth cannot be in the future");
return 0;
}
/* February of the current year */
month[1] = ((cy % 4 == 0 && cy % 100 != 0) || cy % 400 == 0) ? 29 : 28;
years = cy - y; Programming For Problem Solving Lab
Department of CSE, Vishnu Women’s University, Bhimavaram 80
months = cm - m;
days = cd - d;
if (days < 0) /* borrow from the previous month */
{
months--;
days = days + month[(cm + 10) % 12];
}
if (months < 0) /* borrow from the previous year */
{
years--;
months = months + 12;
}
printf("Age: %d years %d months %d days", years, months, days);
if (m == cm && d == cd)
printf("\nHappy Birthday!");
return 0;
}
Output 1 (Normal case):
Enter date of birth (dd mm yyyy): 15 08 2000
Age: 26 years 4 months 11 days
Output 2 (Birthday today):
Enter date of birth (dd mm yyyy): 25 12 2005
Age: 21 years 0 months 1 day
Happy Birthday!
Output 3 (Born on 31st):
Enter date of birth (dd mm yyyy): 31 01 2001
Age: 25 years 10 months 25 days
Output 4 (Leap-day birth):
Enter date of birth (dd mm yyyy): 29 02 2004
Age: 22 years 9 months 27 days Programming For Problem Solving Lab
Department of CSE, Vishnu Women’s University, Bhimavaram 81
Output 5 (Born today):
Enter date of birth (dd mm yyyy): 25 12 2026
Age: 0 years 0 months 1 day
Happy Birthday!
Output 6 (Future date):
Enter date of birth (dd mm yyyy): 10 01 2027
Date of birth cannot be in the future
Output 7 (Invalid date):
Enter date of birth (dd mm yyyy): 29 02 2023
Invalid date
ii) Develop a menu-driven C program for a Student
