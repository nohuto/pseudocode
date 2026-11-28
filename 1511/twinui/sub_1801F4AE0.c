/*
 * XREFs of sub_1801F4AE0 @ 0x1801F4AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1801F4AE0(_QWORD *a1, char a2)
{
  *a1 = off_18061D500;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
