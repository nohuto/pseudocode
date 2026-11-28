/*
 * XREFs of sub_1804ACAA0 @ 0x1804ACAA0
 * Callers:
 *     sub_1804AC7B0 @ 0x1804AC7B0 (sub_1804AC7B0.c)
 * Callees:
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 */

__int64 __fastcall sub_1804ACAA0(DirectUI::Element *a1)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // rax

  sub_180548D64(&stru_18075D980, 0LL, a1);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(a1);
  return InvalidateLayeredDescendants(v3);
}
