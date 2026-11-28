/*
 * XREFs of sub_180397D68 @ 0x180397D68
 * Callers:
 *     sub_1803970B4 @ 0x1803970B4 (sub_1803970B4.c)
 * Callees:
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

int __fastcall sub_180397D68(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  DirectUI::Element *Descendent; // rbx
  int result; // eax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rbx

  v4 = StrToID(L"DisplayName");
  Descendent = DirectUI::Element::FindDescendent(a1, v4);
  result = DirectUI::Element::SetClass(Descendent, L"ShareText");
  if ( result >= 0 )
  {
    result = DirectUI::Element::SetLayoutPos(Descendent, 1);
    if ( result >= 0 )
    {
      v7 = StrToID(L"Description");
      v8 = DirectUI::Element::FindDescendent(a1, v7);
      result = DirectUI::Element::SetClass(v8, L"ShareText");
      if ( result >= 0 )
      {
        result = DirectUI::Element::SetLayoutPos(v8, 1);
        if ( result >= 0 )
          return sub_180548A58(v8, DirectUI::Element::ContentProp, a2, 0LL);
      }
    }
  }
  return result;
}
