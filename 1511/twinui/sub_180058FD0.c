/*
 * XREFs of sub_180058FD0 @ 0x180058FD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800590FC @ 0x1800590FC (sub_1800590FC.c)
 */

_DWORD *__fastcall sub_180058FD0(_DWORD *a1, char a2)
{
  sub_1800590FC(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
