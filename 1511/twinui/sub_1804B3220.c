/*
 * XREFs of sub_1804B3220 @ 0x1804B3220
 * Callers:
 *     sub_1804B32BC @ 0x1804B32BC (sub_1804B32BC.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1804B3220(DirectUI::Element *a1, __int64 a2, DirectUI::Element **a3)
{
  unsigned __int16 v5; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v7; // rdi
  int result; // eax
  struct DirectUI::IElementListener *v9; // rdx

  v5 = StrToID(a2);
  Descendent = DirectUI::Element::FindDescendent(a1, v5);
  v7 = Descendent;
  if ( !Descendent )
    return -2147418113;
  result = DirectUI::Element::SetLayoutPos(Descendent, 1);
  if ( result >= 0 )
  {
    v9 = a1 ? (DirectUI::Element *)((char *)a1 + 192) : 0LL;
    result = DirectUI::Element::AddListener(v7, v9);
    if ( result >= 0 )
    {
      if ( !*((_QWORD *)a1 + 41) )
        *((_QWORD *)a1 + 41) = v7;
      *((_QWORD *)a1 + 42) = v7;
      *a3 = v7;
    }
  }
  return result;
}
