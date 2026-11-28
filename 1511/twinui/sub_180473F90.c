/*
 * XREFs of sub_180473F90 @ 0x180473F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180473F90(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax

  DirectUI::Element::OnUnHosted(a1, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  return ReleaseLayeredRef(DisplayNode);
}
