/*
 * XREFs of sub_1803A487C @ 0x1803A487C
 * Callers:
 *     sub_1803A9568 @ 0x1803A9568 (sub_1803A9568.c)
 * Callees:
 *     sub_1803B67E8 @ 0x1803B67E8 (sub_1803B67E8.c)
 */

__int64 __fastcall sub_1803A487C(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // eax
  bool v4; // si
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v7; // rcx

  v2 = 0;
  v3 = DirectUI::Element::GetY((DirectUI::Element *)a1);
  v4 = v3 == 0;
  if ( *(_BYTE *)(a1 + 390) )
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 464), v3 != 0);
  v5 = *(DirectUI::Element **)(a1 + 472);
  if ( v5 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    ReleaseLayeredRef(DisplayNode);
  }
  *(_BYTE *)(a1 + 393) = 0;
  if ( v4 )
  {
    v7 = *(_QWORD *)(a1 + 464);
    if ( v7 )
      return (unsigned int)sub_1803B67E8(v7);
  }
  return v2;
}
