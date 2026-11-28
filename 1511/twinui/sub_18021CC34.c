/*
 * XREFs of sub_18021CC34 @ 0x18021CC34
 * Callers:
 *     sub_180219698 @ 0x180219698 (sub_180219698.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18021CC34(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  const unsigned __int16 *v4; // rdx

  v2 = StrToID(L"SubTitle");
  Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v2);
  if ( Descendent )
  {
    v4 = *(const unsigned __int16 **)(a1 + 248);
    if ( v4 )
      LODWORD(Descendent) = DirectUI::Element::SetContentString(Descendent, v4);
    else
      LODWORD(Descendent) = DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
  return (int)Descendent;
}
