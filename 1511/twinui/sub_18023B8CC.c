/*
 * XREFs of sub_18023B8CC @ 0x18023B8CC
 * Callers:
 *     sub_18023E460 @ 0x18023E460 (sub_18023E460.c)
 *     sub_180240210 @ 0x180240210 (sub_180240210.c)
 *     sub_180243100 @ 0x180243100 (sub_180243100.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B8CC(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1800C57DC((__int64)(a1 + 10));
  sub_1800C57DC((__int64)(a1 + 5));
  sub_1800C57DC((__int64)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v2);
  }
}
