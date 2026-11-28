/*
 * XREFs of sub_180267BBC @ 0x180267BBC
 * Callers:
 *     sub_1802680B0 @ 0x1802680B0 (sub_1802680B0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180267BBC(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_180267BEC(a1);
}
