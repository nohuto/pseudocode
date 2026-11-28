/*
 * XREFs of sub_1800D24E0 @ 0x1800D24E0
 * Callers:
 *     sub_1800D22E4 @ 0x1800D22E4 (sub_1800D22E4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1800D24E0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F46B0;
  a2[1] = *(_QWORD *)(a1 + 8);
  sub_180007414(a2 + 1);
  return a2;
}
