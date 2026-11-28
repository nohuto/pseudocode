/*
 * XREFs of sub_1805C5148 @ 0x1805C5148
 * Callers:
 *     sub_1805C519C @ 0x1805C519C (sub_1805C519C.c)
 *     sub_1805C5544 @ 0x1805C5544 (sub_1805C5544.c)
 * Callees:
 *     sub_180398610 @ 0x180398610 (sub_180398610.c)
 */

int __fastcall sub_1805C5148(__int64 a1, unsigned int a2)
{
  int v2; // eax
  float v4; // xmm0_4

  v2 = a2;
  if ( *(_DWORD *)(a1 + 160) > 1u )
  {
    v4 = (float)*(int *)a1 * *(float *)(a1 + 96);
  }
  else
  {
    v2 = sub_180398610(a2);
    v4 = *(float *)(a1 + 96) * 100.0;
  }
  return MulDiv(v2, (int)v4, 100);
}
