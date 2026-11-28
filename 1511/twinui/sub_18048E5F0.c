/*
 * XREFs of sub_18048E5F0 @ 0x18048E5F0
 * Callers:
 *     sub_180021B84 @ 0x180021B84 (sub_180021B84.c)
 *     sub_18048DDAC @ 0x18048DDAC (sub_18048DDAC.c)
 *     sub_18048E538 @ 0x18048E538 (sub_18048E538.c)
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18048E5F0(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_1800CE624((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
