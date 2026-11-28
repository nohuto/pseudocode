/*
 * XREFs of sub_1804B7220 @ 0x1804B7220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1804B7220(_QWORD *a1, char a2)
{
  *a1 = off_18061E888;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
