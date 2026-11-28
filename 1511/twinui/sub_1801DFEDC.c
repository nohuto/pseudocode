/*
 * XREFs of sub_1801DFEDC @ 0x1801DFEDC
 * Callers:
 *     sub_180275F10 @ 0x180275F10 (sub_180275F10.c)
 *     sub_18027AB80 @ 0x18027AB80 (sub_18027AB80.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1801DFF40 @ 0x1801DFF40 (sub_1801DFF40.c)
 */

__int64 __fastcall sub_1801DFEDC(__int64 a1, __int64 a2, float a3, float a4)
{
  sub_1801DFF40();
  *(float *)(a1 + 16) = a3;
  *(_QWORD *)a1 = off_1805F68C0;
  *(float *)(a1 + 20) = a4;
  *(_QWORD *)(a1 + 24) = a2;
  sub_180007414((_QWORD *)(a1 + 24));
  return a1;
}
