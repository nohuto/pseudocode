/*
 * XREFs of sub_1802B3E28 @ 0x1802B3E28
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802B314C @ 0x1802B314C (sub_1802B314C.c)
 *     sub_18034A1A8 @ 0x18034A1A8 (sub_18034A1A8.c)
 */

void __fastcall sub_1802B3E28(__int64 a1, DirectUI::Element *a2)
{
  bool v4; // al
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF
  DirectUI::Element *v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  memset(v5, 0, 24);
  v4 = sub_1802B314C(a2);
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 184), !v4);
  v6 = 0LL;
  if ( (int)sub_18034A1A8(a1 + 320, &v7, &v6) < 0 )
  {
    if ( a2 != *(DirectUI::Element **)(a1 + 176) )
      *(_QWORD *)(a1 + 168) = 0LL;
  }
  else
  {
    *(_QWORD *)(a1 + 168) = a2;
  }
  DirectUI::Element::SetEnabled(*(DirectUI::Element **)(a1 + 192), v6 != 0);
  sub_1800C57DC((__int64)v5);
}
