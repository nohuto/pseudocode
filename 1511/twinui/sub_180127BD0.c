/*
 * XREFs of sub_180127BD0 @ 0x180127BD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180127CA0 @ 0x180127CA0 (sub_180127CA0.c)
 */

_DWORD *__fastcall sub_180127BD0(_DWORD *a1, char a2)
{
  sub_180127CA0(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
