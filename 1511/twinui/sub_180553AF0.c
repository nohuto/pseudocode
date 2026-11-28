/*
 * XREFs of sub_180553AF0 @ 0x180553AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180553A7C @ 0x180553A7C (sub_180553A7C.c)
 */

_QWORD *__fastcall sub_180553AF0(_QWORD *a1, char a2)
{
  sub_180553A7C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
