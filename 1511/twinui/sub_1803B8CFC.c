/*
 * XREFs of sub_1803B8CFC @ 0x1803B8CFC
 * Callers:
 *     sub_1803B8A70 @ 0x1803B8A70 (sub_1803B8A70.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 */

signed __int32 __fastcall sub_1803B8CFC(DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  signed __int32 result; // eax
  struct HGADGET__ *DisplayNode; // rax

  result = DirectUI::Element::Initialize(a1, 0, a2, a3);
  if ( result >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    if ( (unsigned int)SetGadgetFlags(DisplayNode, 520LL, 520LL) )
      return 0;
    else
      return sub_1800B1F90();
  }
  return result;
}
