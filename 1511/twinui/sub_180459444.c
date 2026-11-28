/*
 * XREFs of sub_180459444 @ 0x180459444
 * Callers:
 *     sub_180456380 @ 0x180456380 (sub_180456380.c)
 * Callees:
 *     sub_1801E3DF0 @ 0x1801E3DF0 (sub_1801E3DF0.c)
 */

__int64 __fastcall sub_180459444(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 3 * a2;
  sub_1801E3DF0((__int64 *)(*a1 + 24 * a2));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove((void *)(*a1 + 8 * v5), (const void *)(*a1 + 8 * v5 + 24), 24 * (v6 - a2) - 24);
  --a1[1];
  return 0LL;
}
