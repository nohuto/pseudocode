/*
 * XREFs of sub_180333AC0 @ 0x180333AC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180333AC0(__int64 a1)
{
  DirectUI::Element *v2; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v4; // rax

  if ( (int)--*(_DWORD *)(a1 + 20) <= 0 )
  {
    v2 = (DirectUI::Element *)(a1 - 240);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)(a1 - 240));
    if ( (GetGadgetStyle(DisplayNode) & 0x80u) != 0LL )
    {
      v4 = DirectUI::Element::GetDisplayNode(v2);
      SetGadgetStyle(v4, 0LL, 128LL);
    }
  }
  return sub_180334A5C(a1 - 240);
}
