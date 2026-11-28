/*
 * XREFs of sub_1800D1B40 @ 0x1800D1B40
 * Callers:
 *     sub_1800D19C8 @ 0x1800D19C8 (sub_1800D19C8.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

_QWORD *__fastcall sub_1800D1B40(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F45A0;
  sub_1800B7AE8(a2 + 1, (__int64 *)(a1 + 8));
  return a2;
}
