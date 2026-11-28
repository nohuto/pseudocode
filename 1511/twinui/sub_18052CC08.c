/*
 * XREFs of sub_18052CC08 @ 0x18052CC08
 * Callers:
 *     sub_18052BD70 @ 0x18052BD70 (sub_18052BD70.c)
 *     sub_180535620 @ 0x180535620 (sub_180535620.c)
 *     sub_180536C08 @ 0x180536C08 (sub_180536C08.c)
 * Callees:
 *     sub_1802252B4 @ 0x1802252B4 (sub_1802252B4.c)
 */

BOOL __fastcall sub_18052CC08(int *a1, float *a2, int a3, tagRECT *a4)
{
  int v7; // edx
  float v8; // xmm1_4
  float v9; // xmm0_4
  int v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+34h] [rbp-14h]
  int v13; // [rsp+38h] [rbp-10h]
  int v14; // [rsp+3Ch] [rbp-Ch]

  sub_1802252B4(&v11, a1, a3, 100);
  v7 = (int)(float)((float)((float)((float)(*a2 - (float)*a1) / (float)(a1[2] - *a1)) * (float)(v11 + a1[2] - *a1 - v13))
                  + (float)*a1);
  v8 = (float)(a2[1] - (float)a1[1]) / (float)(a1[3] - a1[1]);
  v9 = (float)(v12 + a1[3] - a1[1] - v14);
  return SetRect(
           a4,
           v7,
           (int)(float)((float)(v8 * v9) + (float)a1[1]),
           v13 + v7 - v11,
           (int)(float)((float)(v8 * v9) + (float)a1[1]) + v14 - v12);
}
