/*
 * XREFs of sub_1803559C8 @ 0x1803559C8
 * Callers:
 *     sub_180354B10 @ 0x180354B10 (sub_180354B10.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_180354084 @ 0x180354084 (sub_180354084.c)
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 *     sub_180355604 @ 0x180355604 (sub_180355604.c)
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 */

void __fastcall sub_1803559C8(__int64 a1)
{
  unsigned __int16 v2; // ax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rcx
  int v10; // edi
  __int64 v11; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12; // [rsp+28h] [rbp-48h]
  __int64 v13; // [rsp+30h] [rbp-40h]
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  __int64 v16; // [rsp+48h] [rbp-28h]
  __int64 v17; // [rsp+50h] [rbp-20h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  __int64 v19; // [rsp+60h] [rbp-10h]

  v2 = StrToID(L"idNames");
  *(_QWORD *)(a1 + 272) = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v3 = StrToID(L"idFirstName");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
  *(_QWORD *)(a1 + 280) = sub_1802AD79C((__int64)Descendent);
  v5 = StrToID(L"idLastName");
  v6 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v5);
  *(_QWORD *)(a1 + 288) = sub_1802AD79C((__int64)v6);
  v7 = StrToID(L"idDisplayName");
  v8 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v7);
  *(_QWORD *)(a1 + 296) = sub_1802AD79C((__int64)v8);
  sub_180354084((DirectUI::RichText **)a1);
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  sub_1800C57DC((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  sub_1800C57DC((__int64)&v14);
  v15 = -1LL;
  v16 = -1LL;
  sub_1800C57DC((__int64)&v17);
  v18 = -1LL;
  v19 = -1LL;
  v10 = sub_180355604(v9, &v17, &v14, &v11);
  if ( v10 < 0 )
    DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 272), -3);
  else
    sub_180355CE8(a1, v17, v14, v11);
  sub_180354798(a1, v10 < 0);
  sub_1800C57DC((__int64)&v11);
  sub_1800C57DC((__int64)&v14);
  sub_1800C57DC((__int64)&v17);
}
