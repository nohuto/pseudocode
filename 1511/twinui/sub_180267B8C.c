/*
 * XREFs of sub_180267B8C @ 0x180267B8C
 * Callers:
 *     sub_180267F40 @ 0x180267F40 (sub_180267F40.c)
 *     sub_180268060 @ 0x180268060 (sub_180268060.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180267B8C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 136);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_180267BEC(a1);
}
