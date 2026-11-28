/*
 * XREFs of sub_18033291C @ 0x18033291C
 * Callers:
 *     sub_18032FC44 @ 0x18032FC44 (sub_18032FC44.c)
 *     sub_18032FE70 @ 0x18032FE70 (sub_18032FE70.c)
 *     sub_180332598 @ 0x180332598 (sub_180332598.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_18032F6B4 @ 0x18032F6B4 (sub_18032F6B4.c)
 */

void __fastcall sub_18033291C(DirectUI::Element *a1)
{
  const unsigned __int16 *v2; // [rsp+20h] [rbp-20h] BYREF
  __int64 v3; // [rsp+28h] [rbp-18h]
  __int64 v4; // [rsp+30h] [rbp-10h]
  unsigned int v5; // [rsp+58h] [rbp+18h] BYREF

  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  sub_1800C57DC((__int64)&v2);
  v3 = -1LL;
  v4 = -1LL;
  if ( (int)sub_18032F6B4((__int64)a1, &v5, &v2) >= 0 && v5 <= 1 )
    DirectUI::Element::SetAccName(a1, v2);
  sub_1800C57DC((__int64)&v2);
}
