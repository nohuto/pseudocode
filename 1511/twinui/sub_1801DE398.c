/*
 * XREFs of sub_1801DE398 @ 0x1801DE398
 * Callers:
 *     sub_180570B80 @ 0x180570B80 (sub_180570B80.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

void __fastcall sub_1801DE398(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1800B4C00(a1);
}
