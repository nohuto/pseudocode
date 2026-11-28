/*
 * XREFs of sub_180430980 @ 0x180430980
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18042FA44 @ 0x18042FA44 (sub_18042FA44.c)
 *     sub_1804300B4 @ 0x1804300B4 (sub_1804300B4.c)
 */

volatile signed __int32 **__fastcall sub_180430980(volatile signed __int32 **a1, char a2)
{
  sub_1800D44E8(a1 + 16);
  sub_1804300B4(a1 + 6);
  sub_18042FA44((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
