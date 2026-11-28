/*
 * XREFs of sub_18058E570 @ 0x18058E570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18058E570(_QWORD *a1, char a2)
{
  *a1 = &off_1805F4430;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
