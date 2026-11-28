/*
 * XREFs of sub_1800D2580 @ 0x1800D2580
 * Callers:
 *     sub_1800D1728 @ 0x1800D1728 (sub_1800D1728.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800D2580(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F46E0;
  a2[1] = *(_QWORD *)(a1 + 8);
  return a2;
}
