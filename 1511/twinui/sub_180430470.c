/*
 * XREFs of sub_180430470 @ 0x180430470
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042FAC4 @ 0x18042FAC4 (sub_18042FAC4.c)
 */

_QWORD *__fastcall sub_180430470(_QWORD *a1, char a2)
{
  sub_18042FAC4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
