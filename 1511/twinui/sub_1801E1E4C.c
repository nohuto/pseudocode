/*
 * XREFs of sub_1801E1E4C @ 0x1801E1E4C
 * Callers:
 *     sub_1801485A0 @ 0x1801485A0 (sub_1801485A0.c)
 *     sub_1801E1438 @ 0x1801E1438 (sub_1801E1438.c)
 * Callees:
 *     sub_18005C208 @ 0x18005C208 (sub_18005C208.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

int __fastcall sub_1801E1E4C(__int64 a1)
{
  unsigned __int8 v2; // si
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rbp
  wchar_t v7[128]; // [rsp+20h] [rbp-218h] BYREF
  WCHAR Buffer[128]; // [rsp+120h] [rbp-118h] BYREF

  v2 = *(_BYTE *)(*(_QWORD *)(a1 + 392) + 1LL);
  v3 = StrToID(L"BrightnessSliderContainer");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 48), v3);
  v5 = Descendent;
  if ( v2 != *(_BYTE *)(a1 + 212) )
  {
    sub_18005C208(v7, 128LL, L"%d", v2);
    DirectUI::TouchSlider::SetThumbValue(*(DirectUI::TouchSlider **)(a1 + 256), v2, 1);
    DirectUI::Element::SetAccValue(*(DirectUI::Element **)(a1 + 256), v7);
    LoadStringW((HINSTANCE)&_ImageBase, 0x2264u, Buffer, 128);
    sub_18005C208(v7, 128LL, (const wchar_t *)Buffer, v2);
    DirectUI::Element::SetAccValue(v5, v7);
    LODWORD(Descendent) = DirectUI::Element::SetAccName(*(DirectUI::Element **)(a1 + 328), v7);
    *(_BYTE *)(a1 + 212) = v2;
  }
  return (int)Descendent;
}
