/*
 * XREFs of sub_180425A10 @ 0x180425A10
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042586C @ 0x18042586C (sub_18042586C.c)
 */

_QWORD *__fastcall sub_180425A10(_QWORD *a1, char a2)
{
  sub_18042586C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
