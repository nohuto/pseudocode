/*
 * XREFs of sub_1802BB320 @ 0x1802BB320
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801408E4 @ 0x1801408E4 (sub_1801408E4.c)
 */

_QWORD *__fastcall sub_1802BB320(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = off_1806179C8;
  sub_1801408E4(a2 + 1, (_QWORD *)(a1 + 8));
  return a2;
}
