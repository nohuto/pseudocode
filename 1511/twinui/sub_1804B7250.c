/*
 * XREFs of sub_1804B7250 @ 0x1804B7250
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B7560 @ 0x1804B7560 (sub_1804B7560.c)
 */

_QWORD *__fastcall sub_1804B7250(_QWORD *a1, char a2)
{
  *a1 = off_18061E898;
  sub_1804B7560();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
