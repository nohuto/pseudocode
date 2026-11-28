/*
 * XREFs of sub_180139CE0 @ 0x180139CE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180139DA0 @ 0x180139DA0 (sub_180139DA0.c)
 */

_DWORD *__fastcall sub_180139CE0(_DWORD *a1, char a2)
{
  sub_180139DA0(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
