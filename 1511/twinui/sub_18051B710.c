/*
 * XREFs of sub_18051B710 @ 0x18051B710
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 */

_QWORD *__fastcall sub_18051B710(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F45D8;
  sub_1800B7AE8(a2 + 1, (__int64 *)(a1 + 8));
  return a2;
}
