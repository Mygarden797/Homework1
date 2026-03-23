#include <iostream>
#include <vector>
#include <string>

using namespace std;
void setPotion(int, int*, int*);

int main(void)
{

int status[5];
vector<int> Extendstatus;
status[4] = 1;

for(int i=0;i<4;i++)
{

	if (i ==0)
	{
		cout << "HP와 MP를 입력해주세요: ";
	}
	else if(i == 2){
		cout << "공격력과 방어력을 입력해주세요: ";
	}
	cin >> status[i];

	if (i < 2 && status[i] <=50)
	{
		cout << "50 이하의 값으로 다시 입력하세요\n";
		i = -1;
		cin.clear();
		cin.ignore(1000, '\n');
	}
	else if(i>=2 && status[i] <= 0 ) {
		cout << " 0 초과로 다시 입력하세요\n";
		i = 1;
		cin.clear();
		cin.ignore(1000, '\n');
	}

}
cout << "포션이 지급되었습니다. (HP, MP 포션 각 5개)\n";

int menu = -1;
int HPpotion = 5;
int MPpotion = 5;
cout << "<스탯 관리 시스템>" << '\n';
cout << "1. HP UP\n" << "2. MP UP\n" << "3. 공격력 UP\n" << "4. 방어력 UP\n" << "5. 현재 능력치 출력\n" << "6. Level UP\n" << "0. 종료\n";
while (menu != 0)
{
	cout << "번호를 선택해주세요: ";
	cin >> menu;
	switch (menu)
	{
	case 1:
		if (HPpotion == 0)
		{
			cout << "HP 포션 모두 떨어짐.\n";
			break;
		}
		status[0] += 20;
		HPpotion--;
		cout << "HP가 20 증가되었습니다. 포션이 1개 차감됩니다." << '\n';
		break;
	case 2:
		if (MPpotion == 0)
		{
			cout << "MP 포션 모두 떨어짐.\n";
			break;
		}
		status[1] += 20;
		MPpotion--;
		cout << "MP가 20 증가되었습니다. 포션이 1개 차감됩니다." << '\n';
		break;

	case 3:
		status[2] *=2;
		cout << "공격력이 2배로 증가되었습니다." << '\n';
		break;
	case 4:
		status[3] *= 2;
		cout << "방어력이 2배로 증가되었습니다." << '\n';
		break;
	case 5:
		cout << "HP : " << status[1] << " MP : " << status[0] << " Att : " << status[2] << " Def : " << status[3] <<  " Level: " << status[4] << '\n';
		cout << "남은 HP 포션: " << HPpotion << " 남은 MP 포션: " << MPpotion << '\n';
		break;
	case 6:
		cout << "레벨 업! HP/MP 포션이 지급됩니다."<< '\n';
		status[4]++;
		setPotion(1, &HPpotion, &MPpotion);
		break;
	case 0:
		cout << "프로그램을 종료합니다." << '\n';
	}
}


}

void setPotion(int count, int* p_HPPotion, int* p_MPPotion)
{
*p_HPPotion += count;
*p_MPPotion += count;

}