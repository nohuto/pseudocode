/*
 * XREFs of sub_1804E6240 @ 0x1804E6240
 * Callers:
 *     sub_1804E634C @ 0x1804E634C (sub_1804E634C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_1801309C8 @ 0x1801309C8 (sub_1801309C8.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1804E6240(__int64 a1)
{
  sub_1800CE624((__int64 *)(a1 + 192));
  sub_1800CE624((__int64 *)(a1 + 184));
  sub_1800CE624((__int64 *)(a1 + 176));
  sub_1800CE624((__int64 *)(a1 + 168));
  sub_1800CA7D0((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  sub_1800CA7D0((__int64 *)(a1 + 144));
  sub_1800CE624((__int64 *)(a1 + 136));
  sub_1800CE624((__int64 *)(a1 + 128));
  sub_1801309C8((__int64 *)(a1 + 120));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 112));
  sub_1800CA7D0((__int64 *)(a1 + 104));
  *(_DWORD *)(a1 + 100) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
