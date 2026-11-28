/*
 * XREFs of sub_180296BD4 @ 0x180296BD4
 * Callers:
 *     sub_180296CB0 @ 0x180296CB0 (sub_180296CB0.c)
 * Callees:
 *     sub_1800E4650 @ 0x1800E4650 (sub_1800E4650.c)
 *     sub_180296744 @ 0x180296744 (sub_180296744.c)
 */

__int64 __fastcall sub_180296BD4(int a1, int a2, int a3, __int64 a4, int a5, __int64 a6, int a7, int a8)
{
  unsigned int v11; // ebx

  v11 = sub_180296744(a8);
  sub_1800E4650(a1, a2, a3, 0, 0LL, a6, 2, v11, 0LL);
  return v11;
}
