/*
 * XREFs of sub_180435BAC @ 0x180435BAC
 * Callers:
 *     sub_180437588 @ 0x180437588 (sub_180437588.c)
 * Callees:
 *     sub_180425B88 @ 0x180425B88 (sub_180425B88.c)
 */

__int64 __fastcall sub_180435BAC(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // rsi
  __int64 v6; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  v5 = 32 * a2;
  sub_180425B88((__int64 *)(32 * a2 + *a1), 0);
  v6 = a1[1];
  if ( a2 != v6 - 1 )
    memmove((void *)(v5 + *a1), (const void *)(v5 + *a1 + 32), 32 * (v6 - a2) - 32);
  --a1[1];
  return 0LL;
}
