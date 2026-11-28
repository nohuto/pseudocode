/*
 * XREFs of sub_180041A80 @ 0x180041A80
 * Callers:
 *     sub_180041950 @ 0x180041950 (sub_180041950.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

_DWORD *__fastcall sub_180041A80(_DWORD *a1, char a2)
{
  sub_1800CA7D0(a1 + 10);
  a1[9] = -1073741823;
  sub_1800CA7D0(a1 + 6);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
