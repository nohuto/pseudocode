/*
 * XREFs of sub_1804D251C @ 0x1804D251C
 * Callers:
 *     sub_1804D1E98 @ 0x1804D1E98 (sub_1804D1E98.c)
 * Callees:
 *     sub_1804CFB10 @ 0x1804CFB10 (sub_1804CFB10.c)
 */

__int64 __fastcall sub_1804D251C(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  sub_1804CFB10((__int64 *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
  --a1[1];
  return 0LL;
}
