/*
 * XREFs of sub_18057CAC4 @ 0x18057CAC4
 * Callers:
 *     sub_1803481BC @ 0x1803481BC (sub_1803481BC.c)
 * Callees:
 *     sub_18057D730 @ 0x18057D730 (sub_18057D730.c)
 */

__int64 __fastcall sub_18057CAC4(DirectUI::Element *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  struct HGADGET__ *DisplayNode; // rax
  __int64 GadgetFromPoint; // rax

  v4 = sub_18057D730(a1, a2, a3, 1LL);
  v5 = 0LL;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  GadgetFromPoint = FindGadgetFromPoint(DisplayNode, v4, 6LL);
  if ( GadgetFromPoint )
    return ElementFromGadget(GadgetFromPoint);
  return v5;
}
