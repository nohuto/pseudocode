/*
 * XREFs of sub_18023B524 @ 0x18023B524
 * Callers:
 *     sub_18023E050 @ 0x18023E050 (sub_18023E050.c)
 *     sub_180240820 @ 0x180240820 (sub_180240820.c)
 *     sub_180240BA0 @ 0x180240BA0 (sub_180240BA0.c)
 *     sub_180240F00 @ 0x180240F00 (sub_180240F00.c)
 *     sub_1802414B0 @ 0x1802414B0 (sub_1802414B0.c)
 *     sub_180242170 @ 0x180242170 (sub_180242170.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B524(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1800C57DC((__int64)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v2);
  }
}
