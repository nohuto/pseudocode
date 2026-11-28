/*
 * XREFs of sub_180511F80 @ 0x180511F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805128D0 @ 0x1805128D0 (sub_1805128D0.c)
 */

_DWORD *__fastcall sub_180511F80(_DWORD *a1, char a2)
{
  sub_1805128D0(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
