/*
 * XREFs of sub_180353DC0 @ 0x180353DC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180353CB0 @ 0x180353CB0 (sub_180353CB0.c)
 */

_QWORD *__fastcall sub_180353DC0(_QWORD *a1, char a2)
{
  sub_180353CB0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
