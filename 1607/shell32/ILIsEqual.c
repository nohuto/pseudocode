/*
 * XREFs of ILIsEqual @ 0x1800E1920
 * Callers:
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x180004110 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z @ 0x1800435C0 (-ApplyInPlaceTaskbarLayout@CPinnedList@@UEAAJW4TaskbarLayoutType@@@Z.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800591F0 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180091B04 (-SHWaitOp_OperateInternal@@YAPEAXKPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1800C6398 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ?_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVCCacheRoot@@PEBVCCacheDir@@@Z @ 0x1800E0634 (-_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVC.c)
 *     ILIsParent @ 0x1800E13D0 (ILIsParent.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E2060 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z @ 0x1800E3060 (-InitSpecial@CAnyAlias@@QEAAJPEAVCChangeNotify@@HHW4ALIASFLAGS@@@Z.c)
 *     ?_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z @ 0x1800E3F30 (-_MaybeAddEvent@CCollapsingClient@@AEAAHPEAVCNotifyEvent@@H@Z.c)
 *     ?_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z @ 0x1800E45E0 (-_IsDupe@CCollapsingClient@@AEAAHPEBVCNotifyEvent@@PEAH@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800E5D00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1800FE31C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z @ 0x180107C10 (-s_FolderEnumCallback@CAppResolverCacheBuilder@@CAHPEAU_ITEMID_CHILD@@PEAUENUMFOLDERINFO@1@@Z.c)
 *     ?FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1801510DC (-FindPidl@CPinList@@QEAAPEAVPINENTRY@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAH@Z.c)
 *     IDListsDifferOnlyByFilterOrStack @ 0x1801554E0 (IDListsDifferOnlyByFilterOrStack.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180158D94 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180183B20 (-GetRestrictionIndexForShortcut@CAppEnumFilter@@UEAAIPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x18025C674 (-_OkayToNotifyTranslatedEvent@CAnyAlias@@IEAAHPEBVCNotifyEvent@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027BDD4 (-_FindStubForPidlClass@@YAPEAUHWND__@@HPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x18027F100 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18027FFC0 (-EqualsViewIDList@CDefView@@UEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802825F0 (-Initialize@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x180290C10 (-IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180291450 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18029300C (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180293C8C (-_IsNetworkFolder@CScopeDialog@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1802E4DD0 (-_RefreshView@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ??$FindEx@VCMatchSuspendedChild@LegacyInterruptSource@@@?$CTSimpleFixedArray@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@V?$CSimpleArrayStandardCompareHelper@V?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@@@@@QEBAJAEBVCMatchSuspendedChild@LegacyInterruptSource@@AEBV?$CComPtr@VCSuspendedChild@LegacyInterruptSource@@@ATL@@PEA_K_K@Z @ 0x1802E9550 (--$FindEx@VCMatchSuspendedChild@LegacyInterruptSource@@@-$CTSimpleFixedArray@V-$CComPtr@VCSuspen.c)
 *     ?QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ @ 0x1802EB05C (-QueueDirectoryChangesAndCheckDeleting@FileSystemInterruptSource@@AEAA_NXZ.c)
 *     ?BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802F5234 (-BrowseSelectPidl@@YAHPEAUBFSF@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z @ 0x1802F6A80 (-_BrowseForFolderOnBFSFInitDlg@@YAHPEAUHWND__@@0_J@Z.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180382014 (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 *     ?AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180386370 (-AddNameSpace@CMergedFolder@@UEAAJPEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z.c)
 *     ?IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180387FB0 (-IsEqualID@CMergedFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x1803DD838 (-OnFSNOTIFY@CBriefcaseViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z @ 0x1803DFC40 (-FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z.c)
 *     ?Save@CFolderShortcut@@UEAAJPEBGH@Z @ 0x1803E6EF0 (-Save@CFolderShortcut@@UEAAJPEBGH@Z.c)
 *     ?_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z @ 0x180437950 (-_EnumProcCloseFolder@@YA_NPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@_J@Z.c)
 *     ?ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479150 (-ItemChangeNotify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180479430 (-Modify@CPinnedList@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z @ 0x180479F18 (-ReplacePidl@CPinList@@QEAAJPEAVCPinnedList@@PEBU_ITEMIDLIST_ABSOLUTE@@1PEAPEAU3@@Z.c)
 *     ?DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804B4780 (-DDE_FindFolder@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?BrowseCallback@@YAHPEAUHWND__@@I_J1@Z @ 0x1804B7890 (-BrowseCallback@@YAHPEAUHWND__@@I_J1@Z.c)
 *     ILIsEqualByAlias @ 0x1804F1F70 (ILIsEqualByAlias.c)
 *     ?_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z @ 0x1804FA3F8 (-_CheckForReNavigateOrClose@CFSNotifyHelper@@IEAAJPEAUIUnknown@@JPEBU_ITEMIDLIST_ABSOLUTE@@1@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnChange@CISFBand@@MEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18050C770 (-OnChange@CISFBand@@MEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z @ 0x1805165B0 (-OnDropDDT@CSFToolbar@@UEAAJPEAUIDropTarget@@PEAUIDataObject@@PEAKU_POINTL@@2@Z.c)
 *     ?_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z @ 0x1805194D4 (-_OnFSNotify@CSFToolbar@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@J00_J@Z.c)
 *     ?_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18051B6A0 (-_GetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z @ 0x18051B870 (-_SetObject@CISFMenuCallback@@AEAAJPEAUtagSMDATA@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055BC60 (-IsCoveredBy@CCacheEntry@SyncStatus@Shell@Windows@@UEAA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z @ 0x1800E19C0 (-SHCompareIDs@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

BOOL __stdcall ILIsEqual(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  BOOL v3; // ebx
  int v5; // edi
  struct IShellFolder *v6; // rcx
  struct IShellFolder *v8; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  v8 = 0LL;
  v5 = STORAGE_SHGetDesktopFolderWorker(&v8);
  if ( v5 >= 0 )
    v5 = SHCompareIDs(
           v8,
           0x10000000LL,
           (const struct _ITEMIDLIST_RELATIVE *)pidl1,
           (const struct _ITEMIDLIST_RELATIVE *)pidl2,
           0LL);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    ((void (__fastcall *)(struct IShellFolder *))v6->lpVtbl->Release)(v6);
  }
  LOBYTE(v3) = v5 == 0;
  return v3;
}
