/*
 * XREFs of sub_180294040 @ 0x180294040
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 *     sub_18042FA44 @ 0x18042FA44 (sub_18042FA44.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180294040(__int64 a1, char a2)
{
  sub_1800D44E8((volatile signed __int32 **)(a1 + 328));
  sub_180008184((__int64 *)(a1 + 320));
  sub_1800CE624((__int64 *)(a1 + 272));
  sub_18028EC20(a1 + 72);
  sub_180008184((__int64 *)(a1 + 64));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 56));
  sub_18042FA44(a1);
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
