/*
 * XREFs of sub_18029BFE8 @ 0x18029BFE8
 * Callers:
 *     sub_18029C670 @ 0x18029C670 (sub_18029C670.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18028EC20 @ 0x18028EC20 (sub_18028EC20.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_18029BFE8(__int64 a1)
{
  WindowsDeleteString(*(HSTRING *)(a1 + 368));
  *(_QWORD *)(a1 + 368) = 0LL;
  sub_180008184((__int64 *)(a1 + 360));
  sub_180008184((__int64 *)(a1 + 328));
  sub_180008184((__int64 *)(a1 + 320));
  sub_180008184((__int64 *)(a1 + 312));
  sub_1800CE624((__int64 *)(a1 + 272));
  sub_18028EC20(a1 + 72);
  sub_1800B27BC((volatile signed __int32 **)(a1 + 56));
  return sub_18042FA44(a1);
}
