/*
 * XREFs of sub_18032FA90 @ 0x18032FA90
 * Callers:
 *     sub_180325860 @ 0x180325860 (sub_180325860.c)
 *     sub_180330C10 @ 0x180330C10 (sub_180330C10.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18032FA90(__int64 a1)
{
  DirectUI::Element *v1; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v1 = *(DirectUI::Element **)(a1 + 368);
  if ( v1 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v1);
    InvalidateGadget(DisplayNode);
  }
}
