/*
 * XREFs of sub_180519990 @ 0x180519990
 * Callers:
 *     <none>
 * Callees:
 *     sub_180519F54 @ 0x180519F54 (sub_180519F54.c)
 */

_DWORD *__fastcall sub_180519990(_DWORD *a1, char a2)
{
  sub_180519F54(a1 + 8);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
