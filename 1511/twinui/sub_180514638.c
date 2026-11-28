/*
 * XREFs of sub_180514638 @ 0x180514638
 * Callers:
 *     sub_180514770 @ 0x180514770 (sub_180514770.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800FCF00 @ 0x1800FCF00 (sub_1800FCF00.c)
 *     sub_18012DECC @ 0x18012DECC (sub_18012DECC.c)
 *     sub_180134398 @ 0x180134398 (sub_180134398.c)
 */

__int64 __fastcall sub_180514638(__int64 a1)
{
  sub_1800CE624((__int64 *)(a1 + 176));
  sub_180134398((volatile signed __int32 **)(a1 + 168));
  sub_1800CA7D0((__int64 *)(a1 + 160));
  sub_180008184((__int64 *)(a1 + 152));
  sub_18012DECC((volatile signed __int32 **)(a1 + 144));
  sub_1800FCF00((volatile signed __int32 **)(a1 + 136));
  sub_1800CA7D0((__int64 *)(a1 + 128));
  sub_180008184((__int64 *)(a1 + 120));
  sub_180008184((__int64 *)(a1 + 112));
  sub_180008184((__int64 *)(a1 + 104));
  *(_DWORD *)(a1 + 76) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 48));
  return sub_1801E80B8(a1);
}
