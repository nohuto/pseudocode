/*
 * XREFs of sub_1803BB6F0 @ 0x1803BB6F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

_QWORD *__fastcall sub_1803BB6F0(_QWORD *a1, char a2)
{
  *a1 = off_1806805F8;
  sub_1802D5CA4(a1[9]);
  *a1 = off_18061E888;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
