/*
 * XREFs of sub_18023B9B8 @ 0x18023B9B8
 * Callers:
 *     sub_18023E550 @ 0x18023E550 (sub_18023E550.c)
 *     sub_180240430 @ 0x180240430 (sub_180240430.c)
 *     sub_1802437E0 @ 0x1802437E0 (sub_1802437E0.c)
 *     sub_180243980 @ 0x180243980 (sub_180243980.c)
 *     sub_180243CE0 @ 0x180243CE0 (sub_180243CE0.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B9B8(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1800C57DC((__int64)(a1 + 6));
  sub_1800C57DC((__int64)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v2);
  }
}
