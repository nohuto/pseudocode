/*
 * XREFs of sub_180324694 @ 0x180324694
 * Callers:
 *     sub_180324FB0 @ 0x180324FB0 (sub_180324FB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180324694(_BYTE ****a1, __int64 a2, DirectUI::Element **a3)
{
  unsigned int v3; // ebx
  struct HGADGET__ *DisplayNode; // rax

  if ( *a3 )
  {
    v3 = ****a1 != 0 ? 0x100 : 0;
    DisplayNode = DirectUI::Element::GetDisplayNode(*a3);
    SetGadgetFlags(DisplayNode, v3, 256LL);
  }
  return 1LL;
}
