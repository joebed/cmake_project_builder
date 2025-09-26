#include <iostream>

int main(int argc, char** argv)
{
	std::cout << "You called: ";
	for (int i = 0; i < argc; ++i)
	{
		std::cout << argv[i] << " ";
	}


}

