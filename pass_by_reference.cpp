#include <iostream>
#include <random>

std::vector<int> generateRandomNumbers(int size, int min, int max)
{
    std::vector<int> arr(size);

    std::random_device              rd;
    std::mt19937                    gen(rd());
    std::uniform_int_distribution<> dist(min, max);

    for (int i = 0; i < size; i++)
    {
        arr[i] = dist(gen);
    }

    return arr;
}


// If the reference parameter is not going to modified within the funciton, make it as const
void printArray(const std::vector<int>& arr)
{
    std::cout << "[ ";
    for (int i = 0; i < arr.size(); i++)
    {
        std::cout << arr.at(i) << " ";
    }

    std::cout << "]" << std::endl;
}

// --- Pass-by-Reference ---
// & is used to mention that arr is a reference, not a new variable/parameter. This prevents copying and simply reference to 
// the existing variable (randArr)
// If & is not used then its Pass-by-Value, which means that the variable values will be copied and assigned to the new variable
// Pass-by-Reference is better than Pass-by-Value since, copying is expensive and it requires more space as well.
void bubbleSort(std::vector<int>& arr)
{
    int n = arr.size();

    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp   = arr[j];
                arr[j]     = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main()
{
    std::cout << "Pass-by-Reference and Const Keyword\n" << std::endl;

    std::vector<int> randArr = generateRandomNumbers(5, 0, 100);

    std::cout << "Original Array: ";
    printArray(randArr);

    bubbleSort(randArr);

    std::cout << "Sorted Array: \t";
    printArray(randArr);

    return 0;
};