/*
 * XREFs of sub_1803AEEA0 @ 0x1803AEEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803AEEA0(__int64 a1)
{
  struct HGADGET__ *DisplayNode; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)(a1 - 368));
  return SetGadgetFlags(DisplayNode, 0LL, 1LL);
}
