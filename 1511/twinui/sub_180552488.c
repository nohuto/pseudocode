/*
 * XREFs of sub_180552488 @ 0x180552488
 * Callers:
 *     sub_1802D4140 @ 0x1802D4140 (sub_1802D4140.c)
 *     sub_1802D4200 @ 0x1802D4200 (sub_1802D4200.c)
 * Callees:
 *     sub_180572050 @ 0x180572050 (sub_180572050.c)
 */

__int64 __fastcall sub_180552488(__int64 a1, __int64 a2, int a3, int a4)
{
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_DWORD *)(a1 + 32) = a3;
  return sub_180572050((int)&_ImageBase, a4, a3, (int)&sub_180572110, 0LL, (void *)(a1 + 24));
}
