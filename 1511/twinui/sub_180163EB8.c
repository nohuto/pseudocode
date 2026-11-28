/*
 * XREFs of sub_180163EB8 @ 0x180163EB8
 * Callers:
 *     sub_180328AD0 @ 0x180328AD0 (sub_180328AD0.c)
 * Callees:
 *     floorf @ 0x18015A7E6 (floorf.c)
 */

int *__fastcall sub_180163EB8(float *a1, int *a2)
{
  int v4; // eax
  float v5; // xmm0_4
  int v6; // eax
  float v7; // xmm0_4
  int v8; // eax
  float v9; // xmm0_4

  v4 = (int)floorf(*a1 + 0.5);
  v5 = a1[1] + 0.5;
  *a2 = v4;
  v6 = (int)floorf(v5);
  v7 = a1[2] + 0.5;
  a2[1] = v6;
  v8 = (int)floorf(v7);
  v9 = a1[3];
  a2[2] = v8;
  a2[3] = (int)floorf(v9 + 0.5);
  return a2;
}
