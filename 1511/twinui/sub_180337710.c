/*
 * XREFs of sub_180337710 @ 0x180337710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180337710(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax

  DirectUI::Element::OnHosted(a1, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  return AddLayeredRef(DisplayNode);
}
