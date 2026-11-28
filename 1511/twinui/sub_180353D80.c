/*
 * XREFs of sub_180353D80 @ 0x180353D80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180353C74 @ 0x180353C74 (sub_180353C74.c)
 */

_QWORD *__fastcall sub_180353D80(_QWORD *a1, char a2)
{
  sub_180353C74(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
