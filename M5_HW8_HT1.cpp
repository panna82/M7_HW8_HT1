#include <iostream>
#include <vector>
#include <algorithm>
#include "Windows.h"

template<typename T>
void delete_doubles(std::vector<T>&v) {
	std::sort(v.begin(), v.end());
	auto it = std::unique(v.begin(), v.end());
	v.erase(it, v.end());
}

template<typename V>
std::ostream& operator<<(std::ostream& out, const std::vector<V>& v)
{
	for (const auto& value : v) out << value << " ";
	return out;
}

int main()
{
	SetConsoleOutputCP(1251);

	std::vector<int> v{ 1, 1, 2, 5, 6, 1, 2, 4 };
	std::cout << "Изменяемый вектор: " << v << std::endl;
	delete_doubles(v);
	std::cout << "Результат: " << v << std::endl;

	std::vector<double> v1{ 1.1, 1.2, 2.5, 5, 6, 1.1, 2.5, 4 };
	std::cout << "Изменяемый вектор: " << v1 << std::endl;
	delete_doubles(v1);
	std::cout << "Результат: " << v1 << std::endl;

	return 0;
}