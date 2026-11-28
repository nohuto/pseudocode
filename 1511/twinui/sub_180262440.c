/*
 * XREFs of sub_180262440 @ 0x180262440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18026209C @ 0x18026209C (sub_18026209C.c)
 */

_QWORD *__fastcall sub_180262440(_QWORD *a1, char a2)
{
  sub_18026209C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
