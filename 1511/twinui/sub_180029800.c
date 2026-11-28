/*
 * XREFs of sub_180029800 @ 0x180029800
 * Callers:
 *     <none>
 * Callees:
 *     sub_180029958 @ 0x180029958 (sub_180029958.c)
 */

_DWORD *__fastcall sub_180029800(_DWORD *a1, char a2)
{
  sub_180029958(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
