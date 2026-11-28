/*
 * XREFs of sub_1803A83D0 @ 0x1803A83D0
 * Callers:
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 *     sub_1803B1820 @ 0x1803B1820 (sub_1803B1820.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A83D0(__int64 a1)
{
  unsigned int v2; // ebx
  DirectUI::Element *v3; // rcx
  struct HGADGET__ *DisplayNode; // rax

  v2 = 0;
  v3 = *(DirectUI::Element **)(a1 + 472);
  if ( v3 )
  {
    v2 = DirectUI::Element::SetVisible(v3, 0);
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 472));
    ReleaseLayeredRef(DisplayNode);
  }
  return v2;
}
