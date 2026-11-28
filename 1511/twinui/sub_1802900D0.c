/*
 * XREFs of sub_1802900D0 @ 0x1802900D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 */

// Hidden C++ exception states: #wind=3
volatile signed __int32 **__fastcall sub_1802900D0(volatile signed __int32 **a1, char a2)
{
  sub_1800B27BC(a1 + 34);
  sub_18028EC20((__int64)(a1 + 9));
  sub_1802BECE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
