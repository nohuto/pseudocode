/*
 * XREFs of DPA_DestroyCallback @ 0x180064120
 * Callers:
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x18000C6EC (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180012B44 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     SHGetCorrectOwnerSid @ 0x180013520 (SHGetCorrectOwnerSid.c)
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800176A4 (-Destroy@-$CDPA_Base@$$CBUtagWVTASKITEM@@V-$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QE.c)
 *     ??1CShellFolderSetEnumTask@@EEAA@XZ @ 0x1800248B0 (--1CShellFolderSetEnumTask@@EEAA@XZ.c)
 *     ??1CShellFolderSet@@EEAA@XZ @ 0x180024FE4 (--1CShellFolderSet@@EEAA@XZ.c)
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18002A694 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180034EF8 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180037640 (-SuspendResume@CChangeNotify@@QEAAHW4SCNSUSPENDFLAGS@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180037E00 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800388B4 (-_ResetRelatedInterrupts@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z @ 0x1800397A0 (-_MatchAndNotify@CChangeNotify@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAVCNotifyEvent@@H@Z.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180039B7C (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x18003A00C (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003A2E4 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient@@@Z @ 0x18003ABC0 (-AddClient@CChangeNotify@@QEAAHW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAHHHPEAVCCollapsingClient.c)
 *     ?_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z @ 0x18003B9BC (-_RefreshAliasesForLocation@CChangeNotify@@QEAAXPEAUIShellItem@@H@Z.c)
 *     ?RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18003BF78 (-RemoveAliasedRealLocationsListIfUnused@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18005226C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180063810 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180065618 (--1CBrowserProgressAggregatorConnector@@EEAA@XZ.c)
 *     ?Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ @ 0x180065838 (-Activate@CBrowserProgressAggregatorConnector@@QEAAJXZ.c)
 *     ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x180066EC0 (--1CBrowserProgressAggregator@@EEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x180068180 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?OnDestroy@CCommandModuleInner@@UEAAXXZ @ 0x180068270 (-OnDestroy@CCommandModuleInner@@UEAAXXZ.c)
 *     ??1CAutoplayDeviceDataManager@@UEAA@XZ @ 0x180078DB0 (--1CAutoplayDeviceDataManager@@UEAA@XZ.c)
 *     ??1CXmlPropMapCleaner@@QEAA@XZ @ 0x18007A59C (--1CXmlPropMapCleaner@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ @ 0x180082D6C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyLocalMem@@@@QEAAHXZ.c)
 *     ?Destroy@?$CDPA_Base@VCIDLNode@@V?$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ @ 0x1800864E4 (-Destroy@-$CDPA_Base@VCIDLNode@@V-$CTContainer_PolicyUnOwned@VCIDLNode@@@@@@QEAAHXZ.c)
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180087384 (-Destroy@-$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?_ProcessDetach@@YAXH@Z @ 0x180091238 (-_ProcessDetach@@YAXH@Z.c)
 *     ?_ClearValues@CIconListControl@@AEAAXXZ @ 0x180094024 (-_ClearValues@CIconListControl@@AEAAXXZ.c)
 *     ??1CIconListControl@@EEAA@XZ @ 0x1800945B0 (--1CIconListControl@@EEAA@XZ.c)
 *     ?s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180095390 (-s_WndProc@CBrowserProgressAggregator@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x1800A798C (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ??1CRecycleBinManager@@EEAA@XZ @ 0x1800A811C (--1CRecycleBinManager@@EEAA@XZ.c)
 *     ??1CAceList@@QEAA@XZ @ 0x1800ABFA0 (--1CAceList@@QEAA@XZ.c)
 *     ??_GCMultimonWallpaperState@@QEAAPEAXI@Z @ 0x1800B021C (--_GCMultimonWallpaperState@@QEAAPEAXI@Z.c)
 *     ?Reset@CMultimonWallpaperState@@QEAAXXZ @ 0x1800B07E4 (-Reset@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??_GCShellUrl@@AEAAPEAXI@Z @ 0x1800D6D58 (--_GCShellUrl@@AEAAPEAXI@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800D74A0 (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x1800D9D60 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x1800DABB0 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??1CControlPanelEnum@@AEAA@XZ @ 0x1800E0E3C (--1CControlPanelEnum@@AEAA@XZ.c)
 *     ??1CControlPanelAppletList@@EEAA@XZ @ 0x1800E2BA0 (--1CControlPanelAppletList@@EEAA@XZ.c)
 *     ??_ECControlPanelItemListBase@@MEAAPEAXI@Z @ 0x1800E5D60 (--_ECControlPanelItemListBase@@MEAAPEAXI@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F3AB0 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800F4548 (--1CAutoComplete@@MEAA@XZ.c)
 *     ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1800F4A84 (-Cleanup@CAutoComplete@@IEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x1800FE40C (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 *     ??_GCFilterCondition@@AEAAPEAXI@Z @ 0x18019E2A4 (--_GCFilterCondition@@AEAAPEAXI@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B71C8 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z @ 0x1801BF6F0 (-CreateEnumIDListFromContents@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x1801C75A4 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1801D875C (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 *     ??1CScopeDialog@@AEAA@XZ @ 0x1801D935C (--1CScopeDialog@@AEAA@XZ.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x1801DCAD8 (-_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ??1CConditionEvaluator@@UEAA@XZ @ 0x1801E1B4C (--1CConditionEvaluator@@UEAA@XZ.c)
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z @ 0x1801E1E48 (-CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z.c)
 *     ??1CBaseCategorizer@@MEAA@XZ @ 0x180207210 (--1CBaseCategorizer@@MEAA@XZ.c)
 *     ??1CDetailCategorizer@@MEAA@XZ @ 0x1802072AC (--1CDetailCategorizer@@MEAA@XZ.c)
 *     ??1CFilterConditionCategorizer@@MEAA@XZ @ 0x180207384 (--1CFilterConditionCategorizer@@MEAA@XZ.c)
 *     ??_GCCategoryArray@@AEAAPEAXI@Z @ 0x18020743C (--_GCCategoryArray@@AEAAPEAXI@Z.c)
 *     ?CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z @ 0x180207FA8 (-CreateUnspecifiedFilter@CBaseCategorizer@@IEAAJPEAUICondition@@PEAPEAUIFilterCondition@@@Z.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1802085D0 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x1802091E0 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x180220E90 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180229840 (EnumCommonTasks.c)
 *     ??1CCategoryEnum@@EEAA@XZ @ 0x18024A138 (--1CCategoryEnum@@EEAA@XZ.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x1802537D0 (--1CAutoPlayParams@@MEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x180253F40 (-Destroy@-$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ?_Sniff@CAutoPlayParams@@AEAAJXZ @ 0x180257FBC (-_Sniff@CAutoPlayParams@@AEAAJXZ.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x180260ABC (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     SHResolveUserNames @ 0x180260FF0 (SHResolveUserNames.c)
 *     ??_GCTopViewCommandEnumerator@@AEAAPEAXI@Z @ 0x18026AC60 (--_GCTopViewCommandEnumerator@@AEAAPEAXI@Z.c)
 *     ??_ECTaskConditionCombiner@@MEAAPEAXI@Z @ 0x180275080 (--_ECTaskConditionCombiner@@MEAAPEAXI@Z.c)
 *     ??1CLayoutFolder@@EEAA@XZ @ 0x180296AF4 (--1CLayoutFolder@@EEAA@XZ.c)
 *     ??_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z @ 0x18029C1A0 (--_ECEnumExplorerCommandOverDPA@@MEAAPEAXI@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029C2A0 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029C440 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029C600 (-EnumSubCommands@-$CColumnListCommand@VCSelectSortByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCo.c)
 *     ?EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18029C7A0 (-EnumSubCommands@CIconSizeCommand@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 *     ??1CBitBucketEnum@@AEAA@XZ @ 0x1802B8F90 (--1CBitBucketEnum@@AEAA@XZ.c)
 *     ?Reset@CBitBucketEnum@@UEAAJXZ @ 0x1802BAAC0 (-Reset@CBitBucketEnum@@UEAAJXZ.c)
 *     ??1CSuggestFilterWorker@@EEAA@XZ @ 0x1802D0680 (--1CSuggestFilterWorker@@EEAA@XZ.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x1802D2A30 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1802D3140 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802D6020 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ??_GCAutoplayHandlerList@@AEAAPEAXI@Z @ 0x1802D9E18 (--_GCAutoplayHandlerList@@AEAAPEAXI@Z.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1802EA280 (--1CMergedFolder@@MEAA@XZ.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802EFC00 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F1BE4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_FreeObjects@CMergedFolder@@AEAAXXZ @ 0x1802F2D74 (-_FreeObjects@CMergedFolder@@AEAAXXZ.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1803250F8 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1803259D0 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 *     ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x180325AF0 (-_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z.c)
 *     ??1CDynamicStorage@@AEAA@XZ @ 0x180330814 (--1CDynamicStorage@@AEAA@XZ.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x180331998 (--1CUserEventTimer@@EEAA@XZ.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x1803349A0 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x180336720 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18033E190 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x18033E300 (-Enum@CINIPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z.c)
 *     ??1CFolderMenu@@EEAA@XZ @ 0x18034EC90 (--1CFolderMenu@@EEAA@XZ.c)
 *     ??1CConflictResolutionDlg@@UEAA@XZ @ 0x1803A46D8 (--1CConflictResolutionDlg@@UEAA@XZ.c)
 *     ??1CSearchPageText@@EEAA@XZ @ 0x1803A71B0 (--1CSearchPageText@@EEAA@XZ.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1803A72B0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z @ 0x1803A7890 (-_SetScopeAndSubQueries@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@@Z.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x1803B0384 (--1CListViewHost@@EEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x1803BDE20 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     ??1CSharePointView@@EEAA@XZ @ 0x1803CF428 (--1CSharePointView@@EEAA@XZ.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x1803CF730 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x1803D12A4 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ??1CEnumLock@@AEAA@XZ @ 0x1803DA748 (--1CEnumLock@@AEAA@XZ.c)
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z @ 0x1803DECA8 (-_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z.c)
 *     ??_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z @ 0x1803F2820 (--_GCLocalRecycleBinPropDlg@@UEAAPEAXI@Z.c)
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803FBB30 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FD510 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 *     ?GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803FF760 (-GetScope@CHomeGroupUserGroupedAutoList@@UEAAJW4GET_SCOPE_TYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ??1CPublishedItem@@EEAA@XZ @ 0x180403940 (--1CPublishedItem@@EEAA@XZ.c)
 *     ??1CPublishedUsersFilesDescription@@UEAA@XZ @ 0x1804039E0 (--1CPublishedUsersFilesDescription@@UEAA@XZ.c)
 *     ??1CXmlElement@@UEAA@XZ @ 0x180403AE4 (--1CXmlElement@@UEAA@XZ.c)
 *     ??_ECPublishedMessage@@UEAAPEAXI@Z @ 0x180403C58 (--_ECPublishedMessage@@UEAAPEAXI@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18040935C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ @ 0x18040B03C (-_DeleteAllMtPtsAndShares@CMtPtRemote@@CAJXZ.c)
 *     ??1CACWordBreaker@@MEAA@XZ @ 0x18040DF60 (--1CACWordBreaker@@MEAA@XZ.c)
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x1804163AC (-_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 *     ?_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z @ 0x1804165A8 (-_SyncOrder@CLegacyViewState@@AEAAHPEAVCListViewHost@@@Z.c)
 *     ??1CNewMenu@@EEAA@XZ @ 0x18043241C (--1CNewMenu@@EEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18045D414 (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     ModifyOrRemoveFilterByIndex @ 0x1804777A0 (ModifyOrRemoveFilterByIndex.c)
 *     ModifyOrRemoveItemFilterByIndex @ 0x180477878 (ModifyOrRemoveItemFilterByIndex.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x180481E0C (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     CreateFilterConditionFromPropertyValue @ 0x180487104 (CreateFilterConditionFromPropertyValue.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18048C13C (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?_ResetIDListArray@CFolderItems@@IEAAXXZ @ 0x180490978 (-_ResetIDListArray@CFolderItems@@IEAAXXZ.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x1804928EC (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ??1CMNEnumQueueItem@@EEAA@XZ @ 0x1804AEEAC (--1CMNEnumQueueItem@@EEAA@XZ.c)
 *     ??1CMNEnumTask@@EEAA@XZ @ 0x1804AEF34 (--1CMNEnumTask@@EEAA@XZ.c)
 *     ??1CWallpaperCollection@@AEAA@XZ @ 0x1804C24CC (--1CWallpaperCollection@@AEAA@XZ.c)
 * Callees:
 *     ??$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z @ 0x180064230 (--$DPA_DeleteCB@VCAce@@@@YAHPEAVCAce@@PEAX@Z.c)
 *     ??$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z @ 0x180064280 (--$DPA_ReleaseCB@UIUnknown@@@@YAHPEAUIUnknown@@PEAX@Z.c)
 *     ??$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z @ 0x1800642C0 (--$DPA_LocalFreeCB@U_tagpropertykey@@@@YAHPEAU_tagpropertykey@@PEAX@Z.c)
 *     ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x1800642E0 (--$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z @ 0x1800F9ED0 (-_DPADestroyCallback@CAutoComplete@@KAHPEAX0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
          else if ( pfnCB == CAutoComplete::_DPADestroyCallback )
          {
            v10 = CAutoComplete::_DPADestroyCallback(v9, pData);
          }
          else if ( pfnCB == DPA_LocalFreeCB<_tagpropertykey> )
          {
            v10 = DPA_LocalFreeCB<_tagpropertykey>(v9, pData);
          }
          else if ( pfnCB == DPA_ReleaseCB<IRecycleBin> )
          {
            v10 = DPA_ReleaseCB<IRecycleBin>(v9, pData);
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
