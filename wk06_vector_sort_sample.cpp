//------------------------------------------------------------------------------
// wk06_vector_sort_sample.cpp
// 
// Sample code provided by DuckDuckGo SearchAssist from digitalocean.com
//------------------------------------------------------------------------------
#include <iostream>
#include <vector>
#include <algorithm>

int main()
{
    std::vector<int> vec{ 5, 4, 3, 2, 1 };

    std::sort(vec.begin(), vec.end());

    for (int i : vec)
    {
        std::cout << i << " ";
    }
    return 0;
}
