/*
 * XREFs of ?_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x180424254
 * Callers:
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F8000 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041EA60 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     ?_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z @ 0x18042B368 (-_IsReal@CFSFolder@@IEAAHPEFBUIDFOLDER@@@Z.c)
 */

__int64 __fastcall CFSFolder::_CompareFolderness(CFSFolder *this, const struct IDFOLDER *a2, const struct IDFOLDER *a3)
{
  CFSFolder *v3; // rcx
  const struct IDFOLDER *v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  char v7; // al

  if ( (unsigned int)CFSFolder::_IsReal(this, a2) && (unsigned int)CFSFolder::_IsReal(v3, v4) )
  {
    v7 = *(_BYTE *)(v5 + 2);
    if ( (((*(_BYTE *)(v6 + 2) & 0x37) - 49) & 0xFB) != 0 )
    {
      if ( (((v7 & 0x37) - 49) & 0xFB) == 0 )
        return 1LL;
    }
    else if ( (((v7 & 0x37) - 49) & 0xFB) != 0 )
    {
      return 0xFFFFLL;
    }
  }
  return 0LL;
}
