/*
 * XREFs of ?_GetTargetIDList@CFSFolder@@IEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18017389C
 * Callers:
 *     ?GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z @ 0x180171C90 (-GetFolderTargetInfo@CFSFolder@@UEAAJPEAU_PERSIST_FOLDER_TARGET_INFO@@@Z.c)
 *     ?GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x180171F10 (-GetRealLocations@CFSFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180174304 (-_CreateUIHandler@CFSFolder@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801769C0 (-_GetParsingBindCtx@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@.c)
 *     ?GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z @ 0x18043BE90 (-GetScopeAndSubQueries@CFSFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PE.c)
 *     ?_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z @ 0x180440010 (-_GetLocalizedFolderPath@CFSFolder@@IEAAJPEAPEAG@Z.c)
 * Callees:
 *     ILClone @ 0x180101EB0 (ILClone.c)
 */

HRESULT __fastcall CFSFolder::_GetTargetIDList(CFSFolder *this, LPITEMIDLIST *a2)
{
  HRESULT result; // eax
  const KNOWNFOLDERID *v5; // rcx
  __int64 v6; // r8
  const ITEMIDLIST *v7; // rcx
  struct _ITEMIDLIST_ABSOLUTE *v8; // rax

  result = -2147467259;
  v5 = (const KNOWNFOLDERID *)((char *)this + 504);
  *a2 = 0LL;
  v6 = *(_QWORD *)&v5->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&v5->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)v5->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
    return SHGetKnownFolderIDList(v5, 0x1000u, 0LL, a2);
  v7 = (const ITEMIDLIST *)*((_QWORD *)this + 55);
  if ( v7 )
  {
    v8 = (struct _ITEMIDLIST_ABSOLUTE *)ILClone(v7);
    *a2 = (LPITEMIDLIST)v8;
    return v8 == 0LL ? 0x8007000E : 0;
  }
  return result;
}
