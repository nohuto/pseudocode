/*
 * XREFs of sub_180336440 @ 0x180336440
 * Callers:
 *     sub_18030EC20 @ 0x18030EC20 (sub_18030EC20.c)
 * Callees:
 *     sub_180305668 @ 0x180305668 (sub_180305668.c)
 *     sub_180323568 @ 0x180323568 (sub_180323568.c)
 */

__int64 __fastcall sub_180336440(__int64 a1, __int64 a2, __int64 *a3)
{
  DirectUI::Element *v3; // rax

  v3 = (DirectUI::Element *)sub_180305668(*a3);
  if ( v3 )
    sub_180323568(v3);
  return 1LL;
}
