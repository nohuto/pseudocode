/*
 * XREFs of sub_1804B3550 @ 0x1804B3550
 * Callers:
 *     sub_1804B2DB0 @ 0x1804B2DB0 (sub_1804B2DB0.c)
 * Callees:
 *     sub_180548D64 @ 0x180548D64 (sub_180548D64.c)
 */

__int64 __fastcall sub_1804B3550(DirectUI::Element *a1)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v3; // rax

  sub_180548D64(&stru_18075DA50, 0LL, a1);
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  InvalidateGadget(DisplayNode);
  v3 = DirectUI::Element::GetDisplayNode(a1);
  return InvalidateLayeredDescendants(v3);
}
