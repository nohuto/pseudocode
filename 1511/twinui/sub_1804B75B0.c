/*
 * XREFs of sub_1804B75B0 @ 0x1804B75B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B7560 @ 0x1804B7560 (sub_1804B7560.c)
 */

_QWORD *__fastcall sub_1804B75B0(_QWORD *a1, char a2)
{
  sub_1804B7560(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
