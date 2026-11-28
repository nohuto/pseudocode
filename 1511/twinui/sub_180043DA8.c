/*
 * XREFs of sub_180043DA8 @ 0x180043DA8
 * Callers:
 *     sub_1800DC890 @ 0x1800DC890 (sub_1800DC890.c)
 * Callees:
 *     sub_180043E04 @ 0x180043E04 (sub_180043E04.c)
 *     sub_1801368F0 @ 0x1801368F0 (sub_1801368F0.c)
 */

__int64 __fastcall sub_180043DA8(__int64 a1, int a2, int a3, int a4, __int64 a5)
{
  int v8; // ebp

  v8 = a1;
  sub_1801368F0(a1);
  return sub_180043E04(v8, a2, a3, a4, a5);
}
