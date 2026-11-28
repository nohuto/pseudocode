/*
 * XREFs of sub_180045EC0 @ 0x180045EC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180045F58 @ 0x180045F58 (sub_180045F58.c)
 */

_DWORD *__fastcall sub_180045EC0(_DWORD *a1, char a2)
{
  sub_180045F58(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
