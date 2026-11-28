/*
 * XREFs of sub_1804FEFD0 @ 0x1804FEFD0
 * Callers:
 *     sub_1804FF8E0 @ 0x1804FF8E0 (sub_1804FF8E0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 */

__int64 __fastcall sub_1804FEFD0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_18020E838((__int64 *)(a1 + 40));
  return sub_18022A7BC(a1 + 8);
}
