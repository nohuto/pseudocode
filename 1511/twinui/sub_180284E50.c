/*
 * XREFs of sub_180284E50 @ 0x180284E50
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 */

_QWORD *__fastcall sub_180284E50(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_18066A4C0;
  sub_1801408E4(a2 + 1, (_QWORD *)(a1 + 8));
  return a2;
}
