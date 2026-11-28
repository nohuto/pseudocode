/*
 * XREFs of sub_18023B910 @ 0x18023B910
 * Callers:
 *     sub_18023E4B0 @ 0x18023E4B0 (sub_18023E4B0.c)
 *     sub_1802428E0 @ 0x1802428E0 (sub_1802428E0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B910(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1800C57DC((__int64)(a1 + 7));
  sub_1800C57DC((__int64)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v2);
  }
}
