/*
 * XREFs of sub_1801EC920 @ 0x1801EC920
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B67C4 @ 0x1800B67C4 (sub_1800B67C4.c)
 */

_QWORD *__fastcall sub_1801EC920(_QWORD *a1, char a2)
{
  sub_1800B67C4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
