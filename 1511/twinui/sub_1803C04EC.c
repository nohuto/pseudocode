/*
 * XREFs of sub_1803C04EC @ 0x1803C04EC
 * Callers:
 *     sub_1803C01C4 @ 0x1803C01C4 (sub_1803C01C4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803C04EC(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v4; // rbx

  v2 = StrToID(L"FilePath");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = Descendent;
  if ( Descendent )
  {
    LODWORD(Descendent) = DirectUI::Element::GetContentAlign(Descendent);
    if ( ((unsigned __int8)Descendent & 0xC) == 0xC )
      LODWORD(Descendent) = DirectUI::Element::SetContentAlign(v4, (unsigned int)Descendent | 2);
  }
  return (int)Descendent;
}
