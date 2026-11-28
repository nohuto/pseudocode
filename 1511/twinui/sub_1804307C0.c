/*
 * XREFs of sub_1804307C0 @ 0x1804307C0
 * Callers:
 *     sub_180169720 @ 0x180169720 (sub_180169720.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18042FA44 @ 0x18042FA44 (sub_18042FA44.c)
 *     sub_180430004 @ 0x180430004 (sub_180430004.c)
 */

// Hidden C++ exception states: #wind=4
volatile signed __int32 **__fastcall sub_1804307C0(volatile signed __int32 **a1, char a2)
{
  sub_1800D44E8(a1 + 30);
  sub_1800D44E8(a1 + 27);
  sub_180430004((__int64)(a1 + 6));
  sub_18042FA44((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
