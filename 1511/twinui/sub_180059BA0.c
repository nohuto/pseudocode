/*
 * XREFs of sub_180059BA0 @ 0x180059BA0
 * Callers:
 *     sub_180059B20 @ 0x180059B20 (sub_180059B20.c)
 * Callees:
 *     sub_18005A238 @ 0x18005A238 (sub_18005A238.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

_DWORD *__fastcall sub_180059BA0(_DWORD *a1, char a2)
{
  sub_1800C57DC(a1 + 18);
  sub_1800CE624(a1 + 16);
  sub_18005A238(a1 + 8);
  a1[7] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
