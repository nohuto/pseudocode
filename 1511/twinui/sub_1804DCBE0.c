/*
 * XREFs of sub_1804DCBE0 @ 0x1804DCBE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

_DWORD *__fastcall sub_1804DCBE0(_DWORD *a1, char a2)
{
  sub_1805CC804(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
