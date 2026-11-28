/*
 * XREFs of sub_1803A2250 @ 0x1803A2250
 * Callers:
 *     sub_18039DAC0 @ 0x18039DAC0 (sub_18039DAC0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A2250(DirectUI::Element *a1, char a2)
{
  BOOL v2; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v2 = a2 != 0;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  return SetGadgetFlags(DisplayNode, v2, 1LL);
}
