/*
 * XREFs of sub_1804B6B10 @ 0x1804B6B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804B59C4 @ 0x1804B59C4 (sub_1804B59C4.c)
 */

_QWORD *__fastcall sub_1804B6B10(_QWORD *a1, char a2)
{
  *a1 = off_18061E870;
  sub_1804B59C4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
