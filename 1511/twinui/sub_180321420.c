/*
 * XREFs of sub_180321420 @ 0x180321420
 * Callers:
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 * Callees:
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 */

__int64 __fastcall sub_180321420(__int64 a1)
{
  DirectUI::Element *v2; // rax
  DirectUI::Element *v3; // rdi
  int v4; // esi

  *(_QWORD *)(a1 + 632) = 0LL;
  v2 = (DirectUI::Element *)sub_180056694(0xC0uLL);
  v3 = v2;
  if ( v2 )
  {
    DirectUI::Element::Element(v2);
    *(_QWORD *)v3 = &off_180674350;
    v4 = DirectUI::Element::Initialize(v3, 0, 0LL, 0LL);
    if ( v4 < 0 )
      DirectUI::Element::Destroy(v3, 0);
    else
      *(_QWORD *)(a1 + 632) = v3;
  }
  else
  {
    v4 = -2147024882;
  }
  if ( v4 < 0 )
  {
    DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 632), 0);
    *(_QWORD *)(a1 + 632) = 0LL;
  }
  else
  {
    DirectUI::Element::Insert(*(DirectUI::Element **)(a1 + 304), *(struct DirectUI::Element **)(a1 + 632), 0);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 632), 1);
    DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a1 + 632), 0);
    DirectUI::Element::SetX(*(DirectUI::Element **)(a1 + 632), 0);
    DirectUI::Element::SetY(*(DirectUI::Element **)(a1 + 632), 0);
    DirectUI::Element::SetWidth(*(DirectUI::Element **)(a1 + 632), 1);
    DirectUI::Element::SetHeight(*(DirectUI::Element **)(a1 + 632), 1);
  }
  return (unsigned int)v4;
}
