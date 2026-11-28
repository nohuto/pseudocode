/*
 * XREFs of sub_18052A1F4 @ 0x18052A1F4
 * Callers:
 *     sub_1800BFF80 @ 0x1800BFF80 (sub_1800BFF80.c)
 *     sub_1801DE6CC @ 0x1801DE6CC (sub_1801DE6CC.c)
 * Callees:
 *     sub_180529F84 @ 0x180529F84 (sub_180529F84.c)
 */

__int64 __fastcall sub_18052A1F4(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  sub_180529F84(*a1 + 24 * a2);
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
  --a1[1];
  return 0LL;
}
