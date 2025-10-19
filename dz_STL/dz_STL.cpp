#include <iostream>
#include <list>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

int main() {
	setlocale(LC_ALL, "Ukr");

    srand(time(0));

    list<int> numbers;

    for (int i = 0; i < 10; i++) 
    {
        numbers.push_back(rand() % 100 + 1);
    }

    cout << "поч список: ";
    for (int n : numbers)
        cout << n << " " ;

    int minV = *min_element(numbers.begin(), numbers.end());
    int maxV = *max_element(numbers.begin(), numbers.end());

    cout << "\n мін елемент: " << minV << endl;
    cout << "\n макс елемент: " << maxV << endl;

    double sum = 0;

    for (int n : numbers) 
        sum += n;

    double avg = sum / numbers.size();

    cout << "сер значення: " << avg << endl;

    for (auto it = numbers.begin(); it != numbers.end();)
    {
        if (*it < avg)
            it = numbers.erase(it);
        else
            it++;
    }

    cout << "новий список: ";
    for (int n : numbers)
        cout << n << " ";

}
