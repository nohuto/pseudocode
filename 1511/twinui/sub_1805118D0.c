/*
 * XREFs of sub_1805118D0 @ 0x1805118D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 */

_QWORD *__fastcall sub_1805118D0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_18069CDE8;
  sub_1801408E4(a2 + 1, (_QWORD *)(a1 + 8));
  return a2;
}
