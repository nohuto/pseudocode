/*
 * XREFs of sub_1803A32A4 @ 0x1803A32A4
 * Callers:
 *     sub_1803A2C20 @ 0x1803A2C20 (sub_1803A2C20.c)
 *     sub_1803A2C90 @ 0x1803A2C90 (sub_1803A2C90.c)
 * Callees:
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

int __fastcall sub_1803A32A4(__int64 a1, DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax
  int LayoutPos; // eax
  int v7; // eax
  int v8; // eax
  int Width; // eax
  int Height; // eax
  int result; // eax

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  SetGadgetFlags(DisplayNode, 0LL, 32LL);
  sub_18057D4CC(a2, 1LL);
  v5 = DirectUI::Element::GetDisplayNode(a2);
  ReleaseLayeredRef(v5);
  LayoutPos = DirectUI::Element::GetLayoutPos(*(DirectUI::Element **)(a1 + 144));
  DirectUI::Element::SetLayoutPos(a2, LayoutPos);
  v7 = DirectUI::Element::GetX(*(DirectUI::Element **)(a1 + 144));
  DirectUI::Element::SetX(a2, v7);
  v8 = DirectUI::Element::GetY(*(DirectUI::Element **)(a1 + 144));
  DirectUI::Element::SetY(a2, v8);
  Width = DirectUI::Element::GetWidth(*(DirectUI::Element **)(a1 + 144));
  DirectUI::Element::SetWidth(a2, Width);
  Height = DirectUI::Element::GetHeight(*(DirectUI::Element **)(a1 + 144));
  DirectUI::Element::SetHeight(a2, Height);
  result = DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 144), 0);
  *(_QWORD *)(a1 + 144) = 0LL;
  return result;
}
