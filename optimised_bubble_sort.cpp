#include <iostream>
#include <vector>
std::vector<double> loxarr {15,14,13,12,11,10,9,8,7,6,5,4,3,2,1,0};

void sort(std::vector<double>& vecarg, int size)
{
	bool truth = true;
	int iterations = 0;
	int swaps = 0;
	int checks = 0;
	double temp;
	do{
		for(int i=0;i<size-1;i++)
		{
			if(vecarg[i]>vecarg[i+1])
			{
				temp=vecarg[i+1];
				vecarg[i+1]=vecarg[i];
				vecarg[i]=temp;
				truth = false;
				++swaps;
				++checks;
			}else{
				++checks;
				continue;
			}
		}
		if(truth){break;}
		truth = true;
		++iterations;
	}while(true);
    for(const auto& elems:vecarg)
	{
		std::cout<<elems<<' ';
	}
	std::cout<<"\n\nCompleted in "<<iterations<<" iterations, "<<swaps<<" swaps";
	std::cout<<" and "<<checks<<" checks"<<std::endl;
}

int main(void)
{
	sort(loxarr, std::size(loxarr));
}