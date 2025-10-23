#include <iostream>
#include <cstdlib>

void process_array(const char* array_name, float arr[], int size) {
    float sum = 0;
    
    std::cout << array_name << std::endl;
    
    for (int i = 0; i < size; i++) {
        arr[i] = rand() % 10;
        std::cout << arr[i] << " ";
        sum += arr[i];
    }
    
    std::cout << std::endl << "Среднее значение: " << sum / size << std::endl;
}

int main() {
    const int ARRAY_SIZE = 10;
    float a[ARRAY_SIZE], b[ARRAY_SIZE], c[ARRAY_SIZE];
    
    process_array("Первая последовательность:", a, ARRAY_SIZE);
    process_array("Вторая последовательность:", b, ARRAY_SIZE);
    process_array("Третья последовательность:", c, ARRAY_SIZE);
    
    return 0;
}