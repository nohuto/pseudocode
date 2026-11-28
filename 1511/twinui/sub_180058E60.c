/*
 * XREFs of sub_180058E60 @ 0x180058E60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180058F9C @ 0x180058F9C (sub_180058F9C.c)
 */

_DWORD *__fastcall sub_180058E60(_DWORD *a1, char a2)
{
  sub_180058F9C(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
