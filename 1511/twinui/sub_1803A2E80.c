/*
 * XREFs of sub_1803A2E80 @ 0x1803A2E80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A2E80(__int64 a1)
{
  struct HGADGET__ *DisplayNode; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 40));
  SetGadgetStyle(DisplayNode, 0LL, 0x2000LL);
  *(_QWORD *)(a1 + 40) = 0LL;
  return 0LL;
}
