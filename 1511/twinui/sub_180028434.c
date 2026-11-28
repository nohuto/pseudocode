/*
 * XREFs of sub_180028434 @ 0x180028434
 * Callers:
 *     sub_180028284 @ 0x180028284 (sub_180028284.c)
 * Callees:
 *     sub_180028398 @ 0x180028398 (sub_180028398.c)
 */

__int64 __fastcall sub_180028434(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a1 = a3;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = a2;
  sub_180028398((int *)a1);
  return a1;
}
