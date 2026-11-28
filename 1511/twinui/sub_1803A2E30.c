/*
 * XREFs of sub_1803A2E30 @ 0x1803A2E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CA010 @ 0x1802CA010 (sub_1802CA010.c)
 */

__int64 __fastcall sub_1803A2E30(__int64 a1, __int64 a2)
{
  int v3; // ebx
  struct HGADGET__ *DisplayNode; // rax

  v3 = sub_1802CA010(a1, a2);
  if ( v3 >= 0 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 40));
    SetGadgetStyle(DisplayNode, 0x2000LL, 0x2000LL);
  }
  return (unsigned int)v3;
}
