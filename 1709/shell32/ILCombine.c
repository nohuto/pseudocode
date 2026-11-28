/*
 * XREFs of ILCombine @ 0x180030420
 * Callers:
 *     Printjob_GetPidl @ 0x180015CCC (Printjob_GetPidl.c)
 *     ?IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z @ 0x18002A97C (-IDA_ILClone@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEBU_IDA@@I@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800303EC (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHILAliasTranslate @ 0x18003CE20 (SHILAliasTranslate.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x1800D5EC0 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180110B34 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180182A54 (-_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x180182BA4 (-_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18018C800 (-v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z @ 0x180246354 (-_BFSFGetIDListFromTreeItem@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@PEAU_TREEITEM@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BBFF4 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@@Z @ 0x1802F3A6C (-_IsCommonWrappedIDList@CMergedFldrDropTarget@@AEAAHPEAUIDataObject@@PEAUIAugmentedShellFolder@@.c)
 *     EnumSpecialItemIDs @ 0x1803ADE88 (EnumSpecialItemIDs.c)
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z @ 0x18048AD3C (-GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z.c)
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z @ 0x18048C390 (-InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z @ 0x18048F080 (-ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z.c)
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z @ 0x18048FFB0 (-Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z.c)
 *     ?_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z @ 0x1804934FC (-_DropdownItem@CISFBand@@IEAAJPEFBU_ITEMID_CHILD@@I@Z.c)
 *     ?BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z @ 0x1804A7B48 (-BroadcastIntelliMenuState@CMenuSFToolbar@@IEAAXPEFBU_ITEMID_CHILD@@H@Z.c)
 *     ?_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804ABC7C (-_ReBindToFolder@CMenuSFToolbar@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@P6AXPEAXII@Z4IPEAH@Z @ 0x1804AF6B0 (-AddIconTask@@YAJPEAUIShellTaskScheduler@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEM.c)
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x1804B9010 (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 *     ?s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3@PEA_N@Z @ 0x1804C3E14 (-s_LoadPIDL@CFileSource@@CAJPEAUICachedPrivateProfile@@PEBG1_NPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU3.c)
 * Callees:
 *     ILClone @ 0x1800A6DB0 (ILClone.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     memcpy_0 @ 0x180112930 (memcpy_0.c)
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
