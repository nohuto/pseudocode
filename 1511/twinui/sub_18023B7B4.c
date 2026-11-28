/*
 * XREFs of sub_18023B7B4 @ 0x18023B7B4
 * Callers:
 *     sub_18023E370 @ 0x18023E370 (sub_18023E370.c)
 *     sub_180243540 @ 0x180243540 (sub_180243540.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B7B4(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1800C57DC((__int64)(a1 + 14));
  sub_1800C57DC((__int64)(a1 + 10));
  sub_1800C57DC((__int64)(a1 + 6));
  sub_1800C57DC((__int64)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v2);
  }
}
