/*
 * XREFs of sub_1803A4460 @ 0x1803A4460
 * Callers:
 *     sub_1803A41E0 @ 0x1803A41E0 (sub_1803A41E0.c)
 *     sub_1803A4260 @ 0x1803A4260 (sub_1803A4260.c)
 *     sub_1803B1620 @ 0x1803B1620 (sub_1803B1620.c)
 *     sub_1803B1720 @ 0x1803B1720 (sub_1803B1720.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A4460(DirectUI::Element *a1, __int64 a2, struct DirectUI::Element *a3, unsigned int *a4)
{
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v5 = DirectUI::Element::Initialize(a1, 0, a3, a4);
  if ( v5 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    SetGadgetFlags(DisplayNode, 520LL, 520LL);
  }
  return (unsigned int)v5;
}
