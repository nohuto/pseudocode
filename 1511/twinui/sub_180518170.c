/*
 * XREFs of sub_180518170 @ 0x180518170
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_180518170(__int64 a1, char a2)
{
  sub_1800C57DC(a1 + 72);
  sub_1800CE624((__int64 *)(a1 + 64));
  sub_1800CE624((__int64 *)(a1 + 56));
  sub_1800CE624((__int64 *)(a1 + 48));
  sub_1800CE624((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
