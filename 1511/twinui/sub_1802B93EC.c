/*
 * XREFs of sub_1802B93EC @ 0x1802B93EC
 * Callers:
 *     sub_180146BB0 @ 0x180146BB0 (sub_180146BB0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1802B93EC(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1800CA7D0((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
