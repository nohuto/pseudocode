/*
 * XREFs of sub_180323090 @ 0x180323090
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A0030 @ 0x1805A0030 (sub_1805A0030.c)
 */

__int64 __fastcall sub_180323090(DirectUI::TouchButton *a1, struct DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  unsigned int v4; // eax

  DirectUI::TouchButton::OnHosted(a1, a2);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  AddLayeredRef(DisplayNode);
  v4 = sub_1805A0030();
  return sub_180323434(a1, v4);
}
