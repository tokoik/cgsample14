/* (x, y) に色 c で点を打つ関数 (他で定義している) */
extern void point(int x, int y, const double *c);

/* 光源 */
static const double spos[]  = { 3.0, 5.0, -2.0 };   /* 光源位置　　　　　　　 */
static const double sdiff[] = { 1.0, 1.0, 1.0 };    /* 光源強度の拡散反射成分 */
static const double sspec[] = { 1.0, 1.0, 1.0 };    /* 光源強度の鏡面反射成分 */
static const double samb[]  = { 0.4, 0.4, 0.4 };    /* 環境光強度　　　　　　 */

/* 材質 */
static const double kamb[]  = { 0.4, 0.0, 0.0 };    /* 環境光反射率　　　　　 */
static const double kdiff[] = { 0.4, 0.0, 0.0 };    /* 拡散反射率　　　　　　 */
static const double kspec[] = { 0.4, 0.4, 0.4 };    /* 鏡面反射率　　　　　　 */
static const double kshi    = 60.0;                 /* 輝き係数　　　　　　　 */

/* 球のデータ */
static const double center[] = { 0.0, 0.0, -4.0 };  /* 球の中心位置　　　　   */
static const double radius = 1.0;                   /* 球の半径               */

/* 視点とスクリーンの距離 */
static const double h = 1.0;

/* 図形を描く */
void draw(int width, int height)
{
  /* 画面上の画素の位置 */
  int xd, yd;

  /* 画面上のすべての画素について */
  for (yd = 0; yd < height; ++yd)
  {
    for (xd = 0; xd < width; ++xd)
    {
      /* スクリーン上の位置 */
      double xs = (double)(xd * 2 - width) / (double)height;
      double ys = (double)(yd * 2 - height) / (double)height;

      /* 画素の色 */
      double c[3];

      /* 以下の部分を書き換えて画素の色を決定してください */
      c[0] = 0.3;
      c[1] = 0.4;
      c[2] = 0.5;

      /* 画面上の画素に色を付ける */
      point(xd, yd, c);
    }
  }
}
