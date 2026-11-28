/*
 * XREFs of sub_1802A7A04 @ 0x1802A7A04
 * Callers:
 *     sub_1802A7B84 @ 0x1802A7B84 (sub_1802A7B84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall sub_1802A7A04(__int64 a1)
{
  sub_18001D258((__int64 *)(a1 + 200));
  sub_1800CE624((__int64 *)(a1 + 168));
  sub_1800CE624((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  sub_180008184((__int64 *)(a1 + 144));
  sub_1800CA7D0((__int64 *)(a1 + 136));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 128));
  *(_DWORD *)(a1 + 124) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
