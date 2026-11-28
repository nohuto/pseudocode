/*
 * XREFs of IDListContainerIsConsistent @ 0x18006C4AC
 * Callers:
 *     ILLoadFromStreamEx @ 0x18000B5F0 (ILLoadFromStreamEx.c)
 *     ?_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z @ 0x18006B840 (-_SHChangeNotification_Lock@@YAPEAUCHANGELOCK@@PEAXK@Z.c)
 *     ?IsValid@CHANGEREGISTER@@QEBAHXZ @ 0x18006C450 (-IsValid@CHANGEREGISTER@@QEBAHXZ.c)
 *     ?_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180096CD4 (-_IsValidID@CFSFolder@@IEAAPEFBUIDFOLDER@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IsValid@CHANGEEVENT@@QEBAHXZ @ 0x18010860C (-IsValid@CHANGEEVENT@@QEBAHXZ.c)
 *     ?_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803C0C48 (-_GetPersistedFrame@@YAJPEAUIStream@@PEAU_PersistedFrame@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ILRootedFindIDList @ 0x1804F79D8 (ILRootedFindIDList.c)
 *     ?OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z @ 0x18051B4C0 (-OrderItem_LoadFromStream@@YAJPEAU_DPASTREAMINFO@@PEAUIStream@@PEAX@Z.c)
 *     PropVariantToIDList @ 0x180560CD0 (PropVariantToIDList.c)
 *     PropVariantToIDListChild @ 0x180560F00 (PropVariantToIDListChild.c)
 * Callees:
 *     <none>
 */

BOOL __stdcall IDListContainerIsConsistent(LPCITEMIDLIST pidl, UINT cbAlloc)
{
  BOOL v2; // r8d
  UINT v3; // r9d
  UINT cb; // r10d

  v2 = 0;
  v3 = 2;
  if ( cbAlloc >= 2 )
  {
    do
    {
      if ( pidl->mkid.cb < 2u )
        break;
      cb = pidl->mkid.cb;
      if ( cb > cbAlloc - v3 )
        break;
      v3 += cb;
      pidl = (LPCITEMIDLIST)((char *)pidl + pidl->mkid.cb);
    }
    while ( v3 <= cbAlloc );
    if ( v3 <= cbAlloc && !pidl->mkid.cb )
      return 1;
  }
  return v2;
}
