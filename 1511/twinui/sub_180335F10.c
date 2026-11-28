/*
 * XREFs of sub_180335F10 @ 0x180335F10
 * Callers:
 *     sub_180335D90 @ 0x180335D90 (sub_180335D90.c)
 *     sub_180335DA8 @ 0x180335DA8 (sub_180335DA8.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180335F10(__int64 a1)
{
  unsigned __int16 v2; // ax
  DirectUI::Element *Descendent; // rax
  __int64 v4; // rcx
  const unsigned __int16 *v5; // rdx
  const wchar_t *v6; // rcx

  v2 = StrToID(L"SubGroupLabelText");
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v2);
  v4 = *(_QWORD *)(a1 + 448);
  if ( v4 != 7 )
  {
    if ( v4 )
    {
      v5 = L"NonalphabeticalWallpaperActive";
      v6 = L"Nonalphabetical";
    }
    else
    {
      v5 = L"AlphabeticalWallpaperActive";
      v6 = L"Alphabetical";
    }
    if ( !*(_BYTE *)(a1 + 444) )
      v5 = v6;
    LODWORD(Descendent) = DirectUI::Element::SetClass(Descendent, v5);
  }
  return (int)Descendent;
}
