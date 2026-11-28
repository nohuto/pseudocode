/*
 * XREFs of sub_1803B03C0 @ 0x1803B03C0
 * Callers:
 *     sub_1803ADFCC @ 0x1803ADFCC (sub_1803ADFCC.c)
 *     sub_1803AF710 @ 0x1803AF710 (sub_1803AF710.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1803ADF98 @ 0x1803ADF98 (sub_1803ADF98.c)
 *     sub_1803B477C @ 0x1803B477C (sub_1803B477C.c)
 */

void __fastcall sub_1803B03C0(__int64 a1, char a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  unsigned __int16 v6; // ax
  struct DirectUI::Element *v7; // rax
  DirectUI::RichText *v8; // rax

  *(_QWORD *)(a1 + 440) = 0LL;
  *(_DWORD *)(a1 + 448) = 0;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 576) = 0;
    *(_DWORD *)(a1 + 580) = 100;
  }
  *(_DWORD *)(a1 + 584) = 0;
  *(_QWORD *)(a1 + 744) = 0LL;
  *(_QWORD *)(a1 + 736) = 0LL;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_BYTE *)(a1 + 760) = 0;
  if ( !a2 )
  {
    DirectUI::Element::SetTooltip((DirectUI::Element *)a1, 0);
    DirectUI::Element::SetAnimation((DirectUI::Element *)a1, 0);
    v3 = StrToID(L"Logo");
    Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v3);
    v5 = sub_1803ADF98((__int64)Descendent);
    if ( v5 )
      sub_1803B477C(v5, 0LL);
    v6 = StrToID(L"ListTileDisplayName");
    v7 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v6);
    v8 = (DirectUI::RichText *)sub_1802AD79C((__int64)v7);
    DirectUI::RichText::StopUsingCache(v8);
  }
  sub_180008184((__int64 *)(a1 + 504));
  sub_1800C57DC(a1 + 592);
}
