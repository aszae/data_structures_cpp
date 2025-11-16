#include <iostream>
#include <vector>
#include <string>
#include <array>

    
struct Set{
    int length;
    int* members;
    
    Set(){
        length = 0;
        members = new int[length];
        std::cout << "Létrehozva" << std::endl;
    }

    Set(int* numbers, int len){

        length = len;
        members = new int[length];
        
        bool contains = false;
        int j = -1;
        for (int i = 0; i < length; i++)
        {
            if (j<length)
            {
                j++;
            }
            else j=0;
            contains = false;
            for (int z = 0; z < length; z++)
            {
                if (members[z] == numbers[j])
                {
                    contains = true;
                }
            }
            
            if (!contains)
            {
                members[i] = numbers[j];
            } else i--;
            if (j == length-1) break;

        }
    }
    Set(int len){
        length = len;
        members = new int[length];
    }

    ~Set(){
        delete[] members;
        std::cout << "Törölve" << std::endl;
    }
};


int main()
{
    Set *s = new Set();
    int sza[]={14, 22, 33, 44, 51, 51, 52, 53, 6, 6};
    Set s1(sza, 10);
    std::cout << s1.length << std::endl;
    for (int i = 0; i < s1.length; i++)
    {
        std::cout << s1.members[i] << " ";
    }
    std::cout << std::endl;
    std::cout << "Helo" << std::endl;
    delete s;
    return 0;
}
