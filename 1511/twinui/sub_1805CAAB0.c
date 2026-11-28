/*
 * XREFs of sub_1805CAAB0 @ 0x1805CAAB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1805CAAB0(__int64 a1, _QWORD *a2)
{
  if ( !a2 )
    __fastfail(7u);
  *a2 = &off_1805F46B0;
  a2[1] = *(_QWORD *)(a1 + 8);
  sub_180007414(a2 + 1);
  return a2;
}
