/*
 * XREFs of sub_180004680 @ 0x180004680
 * Callers:
 *     <none>
 * Callees:
 *     sub_180004740 @ 0x180004740 (sub_180004740.c)
 */

_DWORD *__fastcall sub_180004680(_DWORD *a1, char a2)
{
  sub_180004740(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
