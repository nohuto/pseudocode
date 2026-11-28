/*
 * XREFs of ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x18041EA60
 * Callers:
 *     ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F8000 (-CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 * Callees:
 *     CompareIDsImpl @ 0x18000648C (CompareIDsImpl.c)
 *     ILCompareRelIDs @ 0x1800066A8 (ILCompareRelIDs.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x1804241B8 (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x180424254 (-_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z @ 0x1804242B8 (-_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z.c)
 *     ?_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z @ 0x18042433C (-_CompareNames@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@0H@Z.c)
 */

__int64 __fastcall CFSFolder::CompareIDs(
        CFSFolder *this,
        unsigned __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  unsigned int v8; // ebx
  const struct IDFOLDER *v9; // rbp
  CFSFolder *v10; // rcx
  const struct IDFOLDER *v11; // rax
  CFSFolder *v12; // rcx
  const struct IDFOLDER *v13; // rdi
  CFSFolder *v14; // rcx
  CFSFolder *v15; // rcx

  v8 = -2147024809;
  v9 = (const struct IDFOLDER *)CFSFolder::_IsValidID(this, a3);
  v11 = (const struct IDFOLDER *)CFSFolder::_IsValidID(v10, a4);
  v13 = v11;
  if ( v9 )
  {
    if ( v11 )
    {
      v8 = CFSFolder::_CompareFolderness(v12, v9, v11);
      if ( !v8 )
      {
        if ( (_WORD)a2 )
          return (unsigned int)CompareIDsImpl(
                                 (CControlPanelCategoryFolder *)((unsigned __int64)this & -(__int64)(this != (CFSFolder *)48)),
                                 a2,
                                 a3,
                                 a4);
        v8 = CFSFolder::_CompareNames((CFSFolder *)((char *)this - 48), a3, a4, (a2 >> 28) & 1);
        if ( !v8 )
        {
          v8 = ILCompareRelIDs(
                 (unsigned __int64)this & -(__int64)(this != (CFSFolder *)48),
                 (unsigned __int16 *)a3,
                 (unsigned __int16 *)a4,
                 a2);
          if ( !v8 && (a2 & 0x80000000) != 0 )
          {
            v8 = CFSFolder::_CompareModifiedDate(v14, a3, v9, a4, v13);
            if ( !v8 )
              return (unsigned int)CFSFolder::_CompareAttribs(v15, v9, v13);
          }
        }
      }
    }
  }
  return v8;
}
