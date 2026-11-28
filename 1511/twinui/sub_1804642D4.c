/*
 * XREFs of sub_1804642D4 @ 0x1804642D4
 * Callers:
 *     sub_180464A60 @ 0x180464A60 (sub_180464A60.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1804642D4(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 344);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_180464310(a1);
}
