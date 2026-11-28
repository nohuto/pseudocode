/*
 * XREFs of sub_1804FD0E0 @ 0x1804FD0E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180548668 @ 0x180548668 (sub_180548668.c)
 */

__int64 __fastcall sub_1804FD0E0(__int64 a1, tagRECT *a2)
{
  unsigned int v4; // ebx
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rdi

  SetRectEmpty(a2);
  v4 = -2147418113;
  if ( *(_QWORD *)(a1 + 64) )
  {
    v5 = StrToID(L"eltAppImage");
    Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 64), v5);
    v7 = Descendent;
    if ( Descendent )
    {
      if ( DirectUI::Element::GetVisible(Descendent) )
        return (unsigned int)sub_180548668(v7, a2);
      else
        return (unsigned int)-2147467259;
    }
  }
  return v4;
}
