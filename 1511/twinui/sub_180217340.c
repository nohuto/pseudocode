/*
 * XREFs of sub_180217340 @ 0x180217340
 * Callers:
 *     sub_180217370 @ 0x180217370 (sub_180217370.c)
 *     sub_180217550 @ 0x180217550 (sub_180217550.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180217340(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[22];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B67C4(a1);
}
