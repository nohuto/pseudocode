/*
 * XREFs of sub_18028E310 @ 0x18028E310
 * Callers:
 *     sub_18028E348 @ 0x18028E348 (sub_18028E348.c)
 *     sub_18028E354 @ 0x18028E354 (sub_18028E354.c)
 *     sub_18028E38C @ 0x18028E38C (sub_18028E38C.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_18028E310(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1801E589C((_QWORD *)(a1 + 40));
  return sub_1801E80B8(a1 + 8);
}
