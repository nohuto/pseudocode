/*
 * XREFs of sub_180403F64 @ 0x180403F64
 * Callers:
 *     sub_180249720 @ 0x180249720 (sub_180249720.c)
 *     sub_18025FFF0 @ 0x18025FFF0 (sub_18025FFF0.c)
 *     sub_18041B8A4 @ 0x18041B8A4 (sub_18041B8A4.c)
 *     sub_18041FC80 @ 0x18041FC80 (sub_18041FC80.c)
 * Callees:
 *     sub_180405E94 @ 0x180405E94 (sub_180405E94.c)
 */

_QWORD *__fastcall sub_180403F64(_QWORD *a1, _QWORD *a2, int *a3)
{
  int v5; // eax

  v5 = sub_180405E94(a1, *a2);
  *a3 = v5;
  if ( v5 < 0 )
    *a1 = 0LL;
  return a1;
}
