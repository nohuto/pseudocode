/*
 * XREFs of ILCombine @ 0x180111380
 * Callers:
 *     Printjob_GetPidl @ 0x180011454 (Printjob_GetPidl.c)
 *     ?CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ @ 0x1800A6350 (-CreateFullIDList@CShortcutInfo@@UEAAPEAU_ITEMIDLIST_ABSOLUTE@@XZ.c)
 *     IDA_ILClone @ 0x1800B9344 (IDA_ILClone.c)
 *     SHILAliasTranslate @ 0x1800FAC00 (SHILAliasTranslate.c)
 *     ?_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV?$CDPAWeak@U?$OFFSET@VCCacheShortcut@@@@@@HHPEAU?$OFFSET@VCCacheAppInfo@@@@PEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18010C5D0 (-_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV-$CDPAWeak@U-$OFFSET@VCCacheShor.c)
 *     ?PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z @ 0x18010E310 (-PopulatePropertyStore@CCacheShortcut@@QEBAJPEBXPEAUIPropertyStore@@PEBG@Z.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180110E80 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180112578 (-_NextPidlFromStream@CPinnedListEnum@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@Z @ 0x180113298 (-CreateFullIDList@AppResolverCacheHelpers@@YAQEAU_ITEMIDLIST_ABSOLUTE@@PEBVCCacheShortcut@@PEBX@.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1801352FC (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?_GetRestrictionPidl@CAppEnumFilter@@AEAAQEAU_ITEMIDLIST_ABSOLUTE@@I@Z @ 0x180158848 (-_GetRestrictionPidl@CAppEnumFilter@@AEAAQEAU_ITEMIDLIST_ABSOLUTE@@I@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x18028FC34 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802EA270 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1802F6540 (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 *     EnumSpecialItemIDs @ 0x18041C5B0 (EnumSpecialItemIDs.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x180533EAC (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x180535740 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x180538760 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18053A500 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x180542044 (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18054C9D0 (-_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18054CBDC (-_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x180553B64 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180557E00 (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180559270 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x18055C3A8 (-AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEM.c)
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x180573144 (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x180582520 (-s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3.c)
 *     ?EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805939A0 (-EnumCachedItems@CAppResolver@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1805A2054 (-_GetShortcutPidl@CCachedAppEntry@@AEAAPEAU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 * Callees:
 *     ILClone @ 0x180111E10 (ILClone.c)
 *     memcpy_0 @ 0x180173ED8 (memcpy_0.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

LPITEMIDLIST __stdcall ILCombine(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  LPCITEMIDLIST v3; // rbp
  unsigned int v4; // esi
  int v5; // edx
  __int64 v6; // r15
  LPCITEMIDLIST v7; // rcx
  ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // r14

  v3 = pidl1;
  if ( !pidl1 )
  {
    if ( !pidl2 )
      return 0LL;
    pidl1 = pidl2;
    return ILClone(pidl1);
  }
  if ( !pidl2 )
    return ILClone(pidl1);
  v4 = 2;
  v5 = 2;
  do
  {
    if ( !pidl1->mkid.cb )
      break;
    v5 += pidl1->mkid.cb;
    pidl1 = (LPCITEMIDLIST)((char *)pidl1 + pidl1->mkid.cb);
  }
  while ( pidl1 );
  v6 = (unsigned int)(v5 - 2);
  v7 = pidl2;
  do
  {
    if ( !v7->mkid.cb )
      break;
    v4 += v7->mkid.cb;
    v7 = (LPCITEMIDLIST)((char *)v7 + v7->mkid.cb);
  }
  while ( v7 );
  v8 = (ITEMIDLIST *)CoTaskMemAlloc(v4 + (unsigned int)v6);
  v9 = v8;
  if ( v8 )
  {
    memset_0(v8, 0, v4 + (unsigned int)v6);
    memcpy_0(v9, v3, (unsigned int)v6);
    memcpy_0((char *)v9 + v6, pidl2, v4);
  }
  return v9;
}
