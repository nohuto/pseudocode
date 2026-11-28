/*
 * XREFs of sub_1801DDFBC @ 0x1801DDFBC
 * Callers:
 *     sub_1802749A0 @ 0x1802749A0 (sub_1802749A0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801DDFBC(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[25];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B6694(a1);
}
