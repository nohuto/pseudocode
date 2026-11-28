/*
 * XREFs of sub_18004A750 @ 0x18004A750
 * Callers:
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_DWORD *__fastcall sub_18004A750(_DWORD *a1, char a2)
{
  a1[31] = -1073741823;
  sub_1800CA7D0(a1 + 28);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
