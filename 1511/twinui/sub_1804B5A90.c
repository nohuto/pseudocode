/*
 * XREFs of sub_1804B5A90 @ 0x1804B5A90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1804B5A90(_QWORD *a1, char a2)
{
  *a1 = off_18061E858;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
