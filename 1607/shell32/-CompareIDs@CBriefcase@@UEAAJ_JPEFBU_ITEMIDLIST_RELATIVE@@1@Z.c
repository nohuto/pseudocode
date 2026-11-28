/*
 * XREFs of ?CompareIDs@CBriefcase@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1803DD0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x1800FFEA4 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180170010 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1801705B0 (-CompareIDs@CFSFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z.c)
 *     ?_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x180257D88 (-_CompareFolderness@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z @ 0x18043DF00 (-_CompareAttribs@CFSFolder@@IEAAJPEFBUIDFOLDER@@0@Z.c)
 *     ?_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z @ 0x18043DF9C (-_CompareModifiedDate@CFSFolder@@IEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@01@Z.c)
 */

int __fastcall CBriefcase::CompareIDs(
        CBriefcase *this,
        unsigned __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  const struct IDFOLDER *v8; // rsi
  CFSFolder *v9; // rcx
  const struct _HIDDENITEMID *v10; // r8
  const struct IDFOLDER *v11; // rax
  CFSFolder *v12; // rcx
  const struct IDFOLDER *v13; // rbx
  int result; // eax
  CFSFolder *v15; // rcx

  v8 = CFSFolder::_IsValidID(this, a3, a3);
  v11 = CFSFolder::_IsValidID(v9, a4, v10);
  v13 = v11;
  if ( !v8 || !v11 )
    return -2147024809;
  if ( (_WORD)a2 )
  {
    result = CFSFolder::_CompareFolderness(v12, v8, v11);
    if ( result )
      return result;
    result = CompareIDsImpl(
               (struct IShellFolder2 *)((unsigned __int64)this & -(__int64)(this != (CBriefcase *)48)),
               a2,
               a3,
               a4);
  }
  else
  {
    result = CFSFolder::CompareIDs((struct IShellFolder2 *)this, a2, (unsigned __int64)a3, a4);
  }
  if ( !result && (a2 & 0x80000000) != 0 )
  {
    result = CFSFolder::_CompareModifiedDate((CFSFolder *)0x80000000LL, a3, v8, a4, v13);
    if ( !result )
      return CFSFolder::_CompareAttribs(v15, v8, v13);
  }
  return result;
}
