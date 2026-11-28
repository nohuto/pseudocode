/*
 * XREFs of DPA_DestroyCallback @ 0x180056320
 * Callers:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180013134 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     SHGetCorrectOwnerSid @ 0x180015890 (SHGetCorrectOwnerSid.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001CA4C (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180022B70 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180022E8C (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180026350 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ??1CAceList@@QEAA@XZ @ 0x18002954C (--1CAceList@@QEAA@XZ.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180030F94 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800316A0 (--1CIconListControl@@EEAA@XZ.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x180032874 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180033730 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180040DC4 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x180050294 (--1CAutoplayDeviceDataManager@@UEAA@XZ.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800555DC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800558E4 (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800594F0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005A090 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005B4F0 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x18005C1D0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005C680 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18005D128 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18005D810 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18005E6B4 (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005ECB0 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x18007D804 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ @ 0x18008503C (-_UnlockLong@CUADBLog@@IEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180087528 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x180088910 (-OnDestroy@CCommandModuleInner@@UEAAXXZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180088964 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x180090334 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x180092DC0 (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x180092DF4 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800A167C (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800A8BC8 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x1800ABE20 (--1CXmlPropMapCleaner@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x1800B91EC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800BA638 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1800D9900 (--1CControlPanelAppletList@@EEAA@XZ.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800DE170 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DF000 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800E1CA0 (--_GCShellUrl@@AEAAPEAXI@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F011C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F2EFC (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F39A8 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F3C50 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800F75BC (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1800FF36C (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x180100380 (--_ECControlPanelItemListBase@@MEAAPEAXI@Z.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18019B8E0 (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x1801A2610 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B6A9C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1801BF920 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801C6C24 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1801D6E7C (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1801D7A7C (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x1801DB1E4 (-_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801E0534 (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801E086C (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180206250 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802062EC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x1802063C4 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x1802064B0 (--_GCCategoryArray@@AEAAPEAXI@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x180207008 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802076B0 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180208620 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18021F2B0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180227CD0 (EnumCommonTasks.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18024C768 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x180255B74 (--1CAutoPlayParams@@MEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1802564A0 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x18025AB4C (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x180263C78 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     SHResolveUserNames @ 0x180264130 (SHResolveUserNames.c)
 *     ??_GCTopViewCommandEnumerator@@AEAAPEAXI@Z @ 0x18026E7F0 (--_GCTopViewCommandEnumerator@@AEAAPEAXI@Z.c)
 *     ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x180278B00 (--_ECTaskConditionCombiner@@MEAAPEAXI@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x18029A31C (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x18029FAA0 (--_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029FBA0 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029FD40 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029FF00 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1802A00A0 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802BAE98 (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x1802BCB80 (-Reset@CBitBucketEnum@@UEAAJXZ.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1802D2ACC (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x1802D4E70 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1802D5570 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802D8340 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x1802DBCE8 (--_GCAutoplayHandlerList@@AEAAPEAXI@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1802EBF40 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802F1E10 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F3DF4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x1802F4F34 (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803276D8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x180327FB0 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x1803280D0 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 *     ??1CDynamicStorage@@AEAA@XZ @ 0x180332D24 (--1CDynamicStorage@@AEAA@XZ.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x1803340B8 (--1CUserEventTimer@@EEAA@XZ.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803375C0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180339310 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180340AB0 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x180340C20 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x1803508B0 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1803A2608 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803A50F0 (--1CSearchPageText@@EEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1803A51F0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z @ 0x1803A582C (-_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1803AC794 (--1CListViewHost@@EEAA@XZ.c)
 *     ?_EnableGroupView@CListViewHost@@AEAAXXZ @ 0x1803B10A0 (-_EnableGroupView@CListViewHost@@AEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803B9948 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x1803CBE78 (--1CSharePointView@@EEAA@XZ.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1803CC1B0 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1803CDD24 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x1803D7990 (--1CEnumLock@@AEAA@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803DBDA0 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x1803EFD50 (--_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803F8E50 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FA8E0 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FCBE0 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x180401228 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x1804012C8 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x1804013CC (--1CXmlElement@@UEAA@XZ.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x180401550 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180406CC0 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18040899C (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x18040B8C0 (--1CACWordBreaker@@MEAA@XZ.c)
 *     ?_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x180413B74 (-_LoadOrderBlob@CViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x180413D70 (-_SyncOrder@CViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x1804355EC (--1CNewMenu@@EEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18045A914 (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ModifyOrRemoveFilterByIndex @ 0x1804750D8 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x1804751B0 (ModifyOrRemoveItemFilterByIndex.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18047F7CC (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     CreateFilterConditionFromPropertyValue @ 0x18048498C (CreateFilterConditionFromPropertyValue.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x1804896CC (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x18048DF88 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x18048FF04 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ??1CMNEnumQueueItem@@EEAA@XZ @ 0x1804ACF1C (--1CMNEnumQueueItem@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1804ACFA4 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x1804C0278 (--1CWallpaperCollection@@AEAA@XZ.c)
 * Callees:
 *     ??$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z @ 0x1800534A0 (--$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z.c)
 *     ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x180056430 (--$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z.c)
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x180056480 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x1800BA010 (--$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z.c)
 *     ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1800F6330 (-_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DPA_DestroyCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // ebp
  void *v7; // r8
  __int64 v8; // r14
  void *v9; // rcx
  int v10; // eax

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( *(int *)hdpa > 0 )
      {
        v8 = 0LL;
        do
        {
          v9 = *(void **)(v8 + *((_QWORD *)hdpa + 1));
          if ( pfnCB == DPA_DeleteCB<CAce> )
          {
            v10 = DPA_DeleteCB<CAce>(v9, pData);
          }
          else if ( pfnCB == DPA_ReleaseCB<IUnknown> )
          {
            v10 = DPA_ReleaseCB<IUnknown>(v9, pData);
          }
          else if ( (char *)pfnCB == (char *)DPA_LocalFreeCB<_tagpropertykey> )
          {
            v10 = DPA_LocalFreeCB<_tagpropertykey>(v9, pData);
          }
          else if ( pfnCB == DPA_ReleaseCB<IRecycleBin> )
          {
            v10 = DPA_ReleaseCB<IRecycleBin>(v9, pData);
          }
          else if ( pfnCB == CAutoComplete::_DPADestroyCallback )
          {
            v10 = CAutoComplete::_DPADestroyCallback(v9, pData);
          }
          else
          {
            v10 = ((__int64 (__fastcall *)(void *, void *))pfnCB)(v9, pData);
          }
          if ( !v10 )
            break;
          ++v6;
          v8 += 8LL;
        }
        while ( v6 < *(_DWORD *)hdpa );
      }
    }
    v7 = (void *)*((_QWORD *)hdpa + 1);
    if ( (!v7 || HeapFree(*((HANDLE *)hdpa + 2), 0, v7) || (int)ResultFromKnownLastError() >= 0)
      && !HeapFree(*((HANDLE *)hdpa + 2), 0, hdpa) )
    {
      ResultFromKnownLastError();
    }
  }
}
