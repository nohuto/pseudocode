/*
 * XREFs of sub_18023B878 @ 0x18023B878
 * Callers:
 *     sub_18023E410 @ 0x18023E410 (sub_18023E410.c)
 *     sub_180245280 @ 0x180245280 (sub_180245280.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B878(__int64 *a1)
{
  __int64 v2; // rcx

  sub_180008184(a1 + 16);
  sub_1800C57DC((__int64)(a1 + 11));
  sub_1800CE624(a1 + 10);
  sub_1800C57DC((__int64)(a1 + 6));
  sub_1800C57DC((__int64)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v2);
  }
}
