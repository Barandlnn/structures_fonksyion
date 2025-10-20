#include <iostream>
#include <string>
using namespace std;

struct Date
{
	int day, month, year;
};

struct Student
{
	int id;
	string name;
	float grades[3]; // 3 ders notu
	Date birthDate;
};

float calcAverage(const Student& s);
int findMaxIndex(const Student* arr, int n);
void printBirthDate(const Student& s);

int main() {
	int N;
	cout << "How many Person do you have?: ";
	cin >> N;
	Student* arr = new Student[N];
	for (int i = 0; i < N; i++) {
		cout << "Enter person ID " << i + 1 << ": ";
		cin >> (arr + i)->id;
		cout << "Enter person Name " << i + 1 << ": ";
		cin >> (arr + i)->name;
	
		cin.ignore();
		for (int j = 0; j < 3; j++) {
			cout << j+1 << ". Student Enter person grades " << j + 1 << ": ";
			cin >> (arr + i)->grades[j];
		}
		cout << "Enter person birth Date (day,month,year. Separeted by spaces): ";
		cin >> (arr + i)->birthDate.day
			>> (arr + i)->birthDate.month
			>> (arr + i)->birthDate.year;
		cout << endl;


	}
	for (int i = 0; i < N; i++) {
		float avg = calcAverage(arr[i]);
		cout << arr[i].name << "Average: " << avg << endl;

	}

	int maxIndex = findMaxIndex(arr, N);
	cout << "\nTop Student: " << arr[maxIndex].name
		<< "(ID: " << arr[maxIndex].id
		<< ") with average " << calcAverage(arr[maxIndex]) << endl;


	printBirthDate(arr[maxIndex]);
	delete[] arr;
	return 0;
}

float calcAverage(const Student& s) {
	float sum = 0;
	for (int i = 0; i < 3; i++) {
		sum += s.grades[i];
	}
	return sum / 3;
}

int findMaxIndex(const Student* arr, int n) {
	int maxIndex = 0;
	for (int i = 1; i < n; i++) {
		if (calcAverage(arr[i]) > calcAverage(arr[maxIndex])) {
			maxIndex = i;
		}

	}
	return maxIndex;
}

void printBirthDate(const Student& s) {
	cout << "Birth Date: "
		<< s.birthDate.day << "/"
		<< s.birthDate.month << "/"
		<< s.birthDate.year  << endl;

}

