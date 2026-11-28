/*
 * XREFs of sub_1803A5A80 @ 0x1803A5A80
 * Callers:
 *     sub_1803B1ED0 @ 0x1803B1ED0 (sub_1803B1ED0.c)
 * Callees:
 *     sub_1803A5B4C @ 0x1803A5B4C (sub_1803A5B4C.c)
 *     sub_1803C1424 @ 0x1803C1424 (sub_1803C1424.c)
 */

void __fastcall sub_1803A5A80(__int64 a1, char a2)
{
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *DisplayNode; // rax

  if ( *(_BYTE *)(a1 + 225) != a2 )
  {
    *(_BYTE *)(a1 + 225) = a2;
    if ( a2 )
    {
      if ( *(_BYTE *)(a1 + 393)
        || *(_BYTE *)(a1 + 390) && (v4 = *(DirectUI::Element **)(a1 + 464)) != 0LL && DirectUI::Element::GetVisible(v4) )
      {
        sub_1803A5B4C(a1);
      }
    }
    else
    {
      sub_1803C1424(a1 + 484);
      v3 = *(DirectUI::Element **)(a1 + 472);
      if ( v3 )
      {
        DirectUI::Element::Destroy(v3, 1);
        *(_QWORD *)(a1 + 472) = 0LL;
      }
    }
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    InvalidateGadget(DisplayNode);
  }
}
