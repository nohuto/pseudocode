/*
 * XREFs of sub_180430930 @ 0x180430930
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 *     sub_1804300B4 @ 0x1804300B4 (sub_1804300B4.c)
 */

volatile signed __int32 **__fastcall sub_180430930(volatile signed __int32 **a1, char a2)
{
  sub_1804300B4(a1 + 4);
  sub_1801DE600((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
