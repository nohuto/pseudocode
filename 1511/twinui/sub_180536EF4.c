/*
 * XREFs of sub_180536EF4 @ 0x180536EF4
 * Callers:
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

__int64 *__fastcall sub_180536EF4(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rax

  v3 = 0LL;
  if ( *a2 )
    v3 = *a2 + 24LL;
  *a1 = v3;
  sub_180007414(a1);
  return a1;
}
