/*
 * XREFs of sub_18034AB28 @ 0x18034AB28
 * Callers:
 *     sub_180349E90 @ 0x180349E90 (sub_180349E90.c)
 *     sub_18034AB84 @ 0x18034AB84 (sub_18034AB84.c)
 * Callees:
 *     sub_180349EF8 @ 0x180349EF8 (sub_180349EF8.c)
 *     sub_18034ACF4 @ 0x18034ACF4 (sub_18034ACF4.c)
 */

__int64 __fastcall sub_18034AB28(__int64 a1, DirectUI::Element *a2, __int64 a3)
{
  struct DirectUI::Element *v3; // rbx
  __int64 v6; // rdx
  DirectUI::Element *v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v3 = *(struct DirectUI::Element **)(a3 + 8);
  if ( DirectUI::Element::GetParent(a2) != v3 )
    sub_180349EF8((__int64)v3);
  return sub_18034ACF4(a1 + 72, v6, &v8, a3);
}
