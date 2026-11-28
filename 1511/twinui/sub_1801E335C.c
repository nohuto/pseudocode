/*
 * XREFs of sub_1801E335C @ 0x1801E335C
 * Callers:
 *     sub_1800249EC @ 0x1800249EC (sub_1800249EC.c)
 *     sub_18024CB34 @ 0x18024CB34 (sub_18024CB34.c)
 *     sub_1802797A0 @ 0x1802797A0 (sub_1802797A0.c)
 *     sub_18033F2B0 @ 0x18033F2B0 (sub_18033F2B0.c)
 *     sub_18033F610 @ 0x18033F610 (sub_18033F610.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1801E335C(_QWORD *a1, unsigned __int64 a2)
{
  __int64 v5; // r8

  if ( a2 >= a1[1] )
    return 2147650721LL;
  sub_180008184((__int64 *)(*a1 + 8 * a2));
  v5 = a1[1];
  if ( a2 != v5 - 1 )
    memmove((void *)(*a1 + 8 * a2), (const void *)(*a1 + 8 * a2 + 8), 8 * (v5 - a2) - 8);
  --a1[1];
  return 0LL;
}
