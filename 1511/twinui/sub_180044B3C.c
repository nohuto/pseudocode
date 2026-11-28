/*
 * XREFs of sub_180044B3C @ 0x180044B3C
 * Callers:
 *     sub_18008A9E8 @ 0x18008A9E8 (sub_18008A9E8.c)
 * Callees:
 *     sub_180120238 @ 0x180120238 (sub_180120238.c)
 */

__int64 __fastcall sub_180044B3C(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rdx

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v4 = 48 * a2;
  sub_180120238(48 * a2 + *a1);
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(v4 + *a1), (const void *)(v4 + *a1 + 48), 48 * (v5 - a2) - 48);
  --a1[1];
  return 0LL;
}
