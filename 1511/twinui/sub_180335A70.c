/*
 * XREFs of sub_180335A70 @ 0x180335A70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180335A70(DirectUI::TouchButton *a1, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax

  DirectUI::TouchButton::OnHosted(a1, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  return AddLayeredRef(DisplayNode);
}
