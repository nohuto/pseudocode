/*
 * XREFs of sub_1800D19A0 @ 0x1800D19A0
 * Callers:
 *     sub_1800D17D8 @ 0x1800D17D8 (sub_1800D17D8.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800D19A0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F4568;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
