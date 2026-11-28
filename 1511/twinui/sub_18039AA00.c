/*
 * XREFs of sub_18039AA00 @ 0x18039AA00
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801F4A3C @ 0x1801F4A3C (sub_1801F4A3C.c)
 */

_QWORD *__fastcall sub_18039AA00(_QWORD *a1, char a2)
{
  sub_1801F4A3C(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
