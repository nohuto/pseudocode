/*
 * XREFs of sub_18023B554 @ 0x18023B554
 * Callers:
 *     sub_18023E0A0 @ 0x18023E0A0 (sub_18023E0A0.c)
 *     sub_1802409E0 @ 0x1802409E0 (sub_1802409E0.c)
 *     sub_180240D10 @ 0x180240D10 (sub_180240D10.c)
 *     _setlocale_set_cat @ 0x1802464C8 (_setlocale_set_cat.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_180107F00 @ 0x180107F00 (sub_180107F00.c)
 */

void __fastcall sub_18023B554(__int64 *a1)
{
  __int64 v2; // rcx

  sub_1800C57DC((__int64)(a1 + 5));
  sub_1800C57DC((__int64)(a1 + 1));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    sub_180107F00(v2);
  }
}
