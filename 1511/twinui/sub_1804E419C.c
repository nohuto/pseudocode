/*
 * XREFs of sub_1804E419C @ 0x1804E419C
 * Callers:
 *     sub_1804E42E8 @ 0x1804E42E8 (sub_1804E42E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18001E2CC @ 0x18001E2CC (sub_18001E2CC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_180136840 @ 0x180136840 (sub_180136840.c)
 *     sub_1801457EC @ 0x1801457EC (sub_1801457EC.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1804E419C(__int64 a1)
{
  sub_180008184((__int64 *)(a1 + 584));
  sub_180008184((__int64 *)(a1 + 568));
  sub_1800CE624((__int64 *)(a1 + 536));
  sub_180136840((__int64 *)(a1 + 528));
  sub_1800CE624((__int64 *)(a1 + 520));
  sub_1800CA7D0((__int64 *)(a1 + 512));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 504));
  sub_1800CA7D0((__int64 *)(a1 + 496));
  sub_1800CA7D0((__int64 *)(a1 + 488));
  sub_1800CA7D0((__int64 *)(a1 + 480));
  sub_18001E2CC((_QWORD *)(a1 + 160));
  sub_1801457EC(a1 + 120);
  *(_DWORD *)(a1 + 116) = -1073741823;
  sub_1801E589C((_QWORD *)(a1 + 16));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
}
