/*
 * XREFs of sub_180267F00 @ 0x180267F00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180267B5C @ 0x180267B5C (sub_180267B5C.c)
 */

_QWORD *__fastcall sub_180267F00(_QWORD *a1, char a2)
{
  sub_180267B5C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
