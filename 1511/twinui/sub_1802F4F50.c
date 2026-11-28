/*
 * XREFs of sub_1802F4F50 @ 0x1802F4F50
 * Callers:
 *     sub_1802F4FA0 @ 0x1802F4FA0 (sub_1802F4FA0.c)
 *     sub_180311DD0 @ 0x180311DD0 (sub_180311DD0.c)
 *     sub_18031ED60 @ 0x18031ED60 (sub_18031ED60.c)
 *     sub_18033B7A4 @ 0x18033B7A4 (sub_18033B7A4.c)
 *     sub_18033DB0C @ 0x18033DB0C (sub_18033DB0C.c)
 *     sub_180346330 @ 0x180346330 (sub_180346330.c)
 *     sub_1805A705C @ 0x1805A705C (sub_1805A705C.c)
 *     sub_1805A94E4 @ 0x1805A94E4 (sub_1805A94E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802F4F50(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8

  v2 = a1[1];
  if ( a2 >= v2 )
    return 2147650721LL;
  if ( a2 != v2 - 1 )
    memmove((void *)(*a1 + 4 * a2), (const void *)(*a1 + 4 * a2 + 4), 4 * (v2 - a2) - 4);
  --a1[1];
  return 0LL;
}
