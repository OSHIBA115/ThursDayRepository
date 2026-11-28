#pragma once
#include<memory>
#include<vector>

#include"Cube.h"

using namespace std;

class Game
{
private:
	//複数のCubeを共有ポイントで管理する
	vector<shared_ptr<Cube>>cubes;

	int selectedIndex;

	bool reveseDrawOrder;

	bool previousTkey;

	bool previousRKey;

	float cameraY;

	void Init();

	void Update();

	void Draw();

	void UpdateInput();

	void UpdateCamera();

	void DrawObject();

	void DrawUI();

	void ResetObjects();

public:
	Game();

	void Run();
};

