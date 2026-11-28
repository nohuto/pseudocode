/*
 * XREFs of sub_180337448 @ 0x180337448
 * Callers:
 *     sub_180325554 @ 0x180325554 (sub_180325554.c)
 *     sub_180336D30 @ 0x180336D30 (sub_180336D30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180337448(
        DirectUI::Element *a1,
        unsigned int a2,
        struct DirectUI::Element *a3,
        unsigned int *a4)
{
  int v5; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v5 = DirectUI::Element::Initialize(a1, a2, a3, a4);
  if ( v5 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(a1);
    SetGadgetFlags(DisplayNode, 1025LL, 1025LL);
  }
  return (unsigned int)v5;
}
