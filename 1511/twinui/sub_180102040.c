/*
 * XREFs of sub_180102040 @ 0x180102040
 * Callers:
 *     sub_180102CB4 @ 0x180102CB4 (sub_180102CB4.c)
 *     sub_18022E6CC @ 0x18022E6CC (sub_18022E6CC.c)
 * Callees:
 *     sub_180102078 @ 0x180102078 (sub_180102078.c)
 */

_QWORD *__fastcall sub_180102040(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    sub_180102078(a1, *a2);
    *a2 = 0LL;
  }
  return a1;
}
