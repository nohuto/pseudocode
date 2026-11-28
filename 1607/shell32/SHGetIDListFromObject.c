/*
 * XREFs of SHGetIDListFromObject @ 0x1800FD290
 * Callers:
 *     ?_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@@Z @ 0x180004110 (-_NewItemsEqualToCurrent@CItemThumbnail@@AEAAHPEAUIShellFolder@@PEAV-$CDSA@UCHILDID_AND_ITEM@CIt.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180005240 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ @ 0x180007900 (-LayoutInitialized@CControlPanelNavModuleInner@@UEAAJXZ.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180008750 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18000C3E8 (-IUnknown_GetIDListFromView@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@HH@Z @ 0x18001CBEC (-SetInfo@CMetadataExtractorWorkItem@@QEAAJPEAVCPreviewMetadataInner@@HPEBG1PEAUIPropertyStoreCac.c)
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18001D6A4 (-_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     _GetIdListForShellItem @ 0x180026764 (_GetIdListForShellItem.c)
 *     ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180029050 (-SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z.c)
 *     SHFullIDListFromFolderAndRelativeItem @ 0x18002B8A4 (SHFullIDListFromFolderAndRelativeItem.c)
 *     ?Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z @ 0x180030040 (-Initialize@CSyncStatusHandler@@UEAAJPEAUIShellItem@@K@Z.c)
 *     ?RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180031FC4 (-RuntimeClassInitialize@CCacheEntry@SyncStatus@Shell@Windows@@QEAAJPEAUIShellItem@@PEAUIProperty.c)
 *     ?GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z @ 0x180032538 (-GetUnaliasedIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@@Z.c)
 *     GetPidlsFromTaskbarLayout @ 0x180044718 (GetPidlsFromTaskbarLayout.c)
 *     FindIDListbyFilterFlags @ 0x180046510 (FindIDListbyFilterFlags.c)
 *     ?ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z @ 0x18007A3B0 (-ConvertItemEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEAUIShellItem@@HPEAPEAU2@@Z.c)
 *     RefreshBrowserLayout @ 0x180093130 (RefreshBrowserLayout.c)
 *     ?GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z @ 0x1800A1BB4 (-GetAppPathFromLink@CAppResolverLinkParse@@SAJPEAUIShellLinkW@@PEAUIShellItem@@KPEAPEAG2PEAK@Z.c)
 *     ?_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z @ 0x1800B69D8 (-_SelectFromPreviousView@CDefView@@AEAAJPEAUIShellView@@@Z.c)
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x1800B9A78 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1800C6398 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x1800CFE44 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800E8738 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z @ 0x1800E9300 (-_UpdateAliases@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@1@Z.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800F65EC (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z @ 0x1800FE31C (-CompareItems@@YAJPEAUIShellItem@@0PEAW4COMPARE_ITEMS_RESULT@@@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180101620 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18010A4AC (-GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?IsItemCustomizable@@YAHPEAUIShellItem@@@Z @ 0x18010BED0 (-IsItemCustomizable@@YAHPEAUIShellItem@@@Z.c)
 *     GetCachedIniForFolder @ 0x18010CC60 (GetCachedIniForFolder.c)
 *     ?_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ @ 0x18010D740 (-_CheckForLayoutChangeOnContentsChange@CDUIViewFrame@@AEAAXXZ.c)
 *     ?Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18010D890 (-Invoke@CDUIViewFrame@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@P.c)
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180116450 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z @ 0x18011C0B0 (-_Initialize@CGetPropertiesWorkItem@@AEAAJPEAUIUnknown@@PEAUIShellItemArray@@1@Z.c)
 *     ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x180125FC8 (-SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z.c)
 *     ?LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ @ 0x180129940 (-LayoutInitialized@CControlPanelCategoryModuleInner@@UEAAJXZ.c)
 *     ?Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z @ 0x180137770 (-Init@CFolder@@QEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@@Z.c)
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18013DB4C (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 *     ?_GetFolder@CShellFolderView@@AEAAJXZ @ 0x18013DD50 (-_GetFolder@CShellFolderView@@AEAAJXZ.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x180148E60 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z @ 0x18014D058 (-_ReplaceDesktopShellItem@@YAJPEAUIShellItem@@PEAPEAU1@@Z.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180150570 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@3PEAPEAGPEAH@Z @ 0x1801507E4 (-_GetPinnableInfoImpl@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     EnumShellItemsFromUnknown @ 0x1801513A4 (EnumShellItemsFromUnknown.c)
 *     ?PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z @ 0x1801531F0 (-PostNewItem@CNewMenu@@UEAAJKPEAUIShellItem@@PEBG1KJ0@Z.c)
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x18015D5E0 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 *     ?WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z @ 0x180162C40 (-WriteCurrentItem@COperationDataProvider@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?WriteLocations@COperationDataProvider@@UEAAJPEAUIShellItem@@0@Z @ 0x180162CC0 (-WriteLocations@COperationDataProvider@@UEAAJPEAUIShellItem@@0@Z.c)
 *     ?_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z @ 0x180178F60 (-_PopulateDragDropMenu@CFSDropTarget@@AEAAJPEAUHMENU__@@PEAU_DSA@@H@Z.c)
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180179770 (-Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x18017C318 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 *     ?SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z @ 0x18017CF20 (-SetSelection@CDefFolderMenu@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x180183024 (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     IUnknown_GetFolderTargetIDList @ 0x18018BD58 (IUnknown_GetFolderTargetIDList.c)
 *     ?CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z @ 0x18018BE7C (-CachedIsOfflineAvailable@@YAHPEAUIShellItem2@@PEAUIPropertyBag@@@Z.c)
 *     ?InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180252C10 (-InvokeCommand@CShellSearchExt@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180253EE0 (-GetDetailsEx@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 *     ?Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x18026D580 (-Initialize@CCDBurn@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z.c)
 *     ?GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z @ 0x1802807D8 (-GetHashFromShellItem@FileExplorerTelemetryDesktop@@IEBAJPEAUIShellItem@@PEAG_K@Z.c)
 *     ?Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z @ 0x18028561C (-Search_@FileExplorerTelemetry@@QEBAXPEAUIShellItem@@PEBD@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x180288368 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z @ 0x1802885E8 (-_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180289CD0 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z @ 0x180290838 (-CreateSubQueryRootFilter@@YAJKPEAUIShellItem@@PEAPEAUIShellItemFilter@@@Z.c)
 *     ?IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z @ 0x180290C10 (-IncludeItem@CSubQueryRootFilter@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z @ 0x180290E00 (-OnBeforeStateImageChange@CScopeDialog@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180291450 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x18029300C (-_FindItemInView@CScopeDialog@@AEAAJPEAUIFolderView2@@PEAUIShellItem@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z @ 0x180293B7C (-_InitializeSubQueries@CScopeDialog@@AEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1802946CC (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?GetFolderTypeFromItems@@YA?AU_GUID@@PEAUIItemStore@@PEBV?$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@@@Z @ 0x1802967B8 (-GetFolderTypeFromItems@@YA-AU_GUID@@PEAUIItemStore@@PEBV-$CDSA@UtagITEMKEY@@@@PEAUIShellFolder@.c)
 *     ?SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z @ 0x1802AFB9C (-SHPropertiesForUnk@@YAJPEAUHWND__@@PEAUIUnknown@@PEBGUtagPOINT@@@Z.c)
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z @ 0x1802B9124 (-IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEB.c)
 *     ?Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z @ 0x1802BD2E8 (-Init@CTryHarderItemComputer@@QEAAJPEAUIShellItem@@IIH@Z.c)
 *     ?Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z @ 0x1802BD740 (-Init@CTryHarderItemPinnedLibrary@@QEAAJPEAUIShellItem@@HPEBG1@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x1802C2FF0 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     GetNameAndScopeFromFolderWithSearchRoot @ 0x1802C4B78 (GetNameAndScopeFromFolderWithSearchRoot.c)
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D0950 (-Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D1000 (-Invoke@CViewRemotePrintersCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802D3BB0 (-_GetLinkTargetFromLink@@YAJPEAUIShellItem@@PEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z @ 0x1802D3F64 (-_GetPathOfFolder@@YAJPEAUIUnknown@@PEAPEAG@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D4940 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D54E0 (-_OnSearchFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAPEAU1@@Z @ 0x1802D5F54 (-_ResolveItemArray@@YAJPEAUIShellItemArray@@PEAUIUnknown@@W4ARRAY_LINK_RESOLUTION_BEHAVIOR@@PEAP.c)
 *     ?BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1802E55D0 (-BrowseItem@CExplorerBrowser@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z @ 0x1802E5670 (-BrowseToObject@CExplorerBrowser@@UEAAJPEAUIUnknown@@I@Z.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1802E5700 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     ?ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802E57F8 (-ConvertIDListEnumMode@@YAJW4FOLDER_ENUM_MODE@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1802E5F34 (-GetKnownFolderIdFromItem@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAU_GUID@@@Z.c)
 *     ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x1802E6B0C (-LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z.c)
 *     ?_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x1802E805C (-_ConvertMultiToNavigationItem@@YAJPEAUIShellItem@@HAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802EA6A0 (-GetAliasTargets@CChangeNotify@@UEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@LegacyInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1802EAD20 (-Initialize@LegacyInterruptSource@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z @ 0x1802EB8E4 (-SuspendResumeDesktop@@YAHPEAUHWND__@@KPEBU_ITEMIDLIST_ABSOLUTE@@W4SCNSUSPENDFLAGS@@@Z.c)
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEAUIShellItem@@@Z @ 0x1802ED3AC (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertyk.c)
 *     ?DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z @ 0x1802F53C0 (-DisplayDialog@CBrowseForFolder@@QEAAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z.c)
 *     ?_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE@@H@Z @ 0x1802F59E4 (-_BFSFAddItemToTree@@YAPEAU_TREEITEM@@PEAUHWND__@@PEAU1@PEAUIShellItem@@PEBU_ITEMIDLIST_RELATIVE.c)
 *     ?_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z @ 0x1802F8454 (-_OnPidlNavigation@CBrowseForFolder@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4tagCATENUMTYPE@@KW4tagFILTERIDLISTTYPE@@PEAUIViewStateInfo@@@Z @ 0x1802FC860 (-InitializeEnum@CCategoryEnum@@UEAAJPEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@HW4t.c)
 *     ?_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FF948 (-_GetTransfer@CDelegatingTransfer@@AEAAJPEAUIShellItem@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180309110 (-GetItemIDList@CRelatedItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z @ 0x18031216C (-CreateDrivePropsFromItemArray@@YAJPEAUIShellItemArray@@PEAPEAVCDriveProps@@@Z.c)
 *     SHOpenOrGetWebBrowserAppForItem @ 0x1803180D8 (SHOpenOrGetWebBrowserAppForItem.c)
 *     ?ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x180319D2C (-ChangesMatchPrimaryKey@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031AC2C (-SaveChanges_Stacking@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18031B56C (-ViewEqualsViewSettings_Stacking@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?SetItemStores@CItemSetOperations@@UEAAJPEAUIItemStore@@PEAUIItemStoreOwner@@@Z @ 0x180333290 (-SetItemStores@CItemSetOperations@@UEAAJPEAUIItemStore@@PEAUIItemStoreOwner@@@Z.c)
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x180333C90 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x18034E770 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z @ 0x180356240 (-_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z.c)
 *     ?_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z @ 0x180356404 (-_OpenFileLocation@COpenFileLocationMenu@@AEAAJH@Z.c)
 *     ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z @ 0x180367840 (-Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@A.c)
 *     ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z @ 0x18036E4FC (-RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x18037DBE0 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 *     ?Execute@CScfFileExecute@@UEAAJXZ @ 0x180383F30 (-Execute@CScfFileExecute@@UEAAJXZ.c)
 *     ?SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@PEAUIShellItemArray@@PEAUIUnknown@@AEBU_GUID@@PEAUHWND__@@I@Z @ 0x180385460 (-SetData@CGetCommandStateTask@@AEAAJPEAUIShellFolder@@PEAU_ITEMID_CHILD@@PEAUIExplorerCommand@@P.c)
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x180388DA4 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ?Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z @ 0x1803B3090 (-Initialize@CFDFolderNotifySourceWrapper@@UEAAJPEAUIChangeNotifySink@@PEAUIShellItem@@H@Z.c)
 *     ?Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z @ 0x1803C6C70 (-Load@CDynamicStorage@@UEAAJPEAUIStorage@@@Z.c)
 *     ?Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z @ 0x1803C7270 (-Save@CDynamicStorage@@UEAAJPEAUIStorage@@H@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803C8540 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803C8A60 (-_ProcessDestinationFile@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@.c)
 *     ?_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE@@KPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1803C8D54 (-_ProcessDestinationFolder@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBU_ITEMIDLIST_ABSOLUTE.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803CCA80 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z @ 0x1803CF168 (-_PidlAndNameFromUnk@@YAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUtagPROPVARIANT@@@Z.c)
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1803CF618 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1803CF71C (-_GetPerFolderTypeIdPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 *     ?SetLocation@CNetFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803D4D00 (-SetLocation@CNetFolder@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z @ 0x1803DB380 (-SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z.c)
 *     ?_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x1803DB7E4 (-_AddToRegistrationListOnMainThread@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z @ 0x1803DBBA8 (-_GetCachedHandler@CItemHandlerCache@@AEAAJPEAUIShellItem@@AEBU_GUID@@K1PEAPEAX@Z.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1803DBE7C (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803DF570 (-AddItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z @ 0x1803E1590 (-RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z @ 0x1803FFE14 (-RuntimeClassInitialize@CByValueConfirmationInterrupt@@QEAAJPEAUIConfirmationInterrupt@@@Z.c)
 *     ?RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z @ 0x1803FFEE0 (-RuntimeClassInitialize@CByValueSingleConflictInterrupt@@QEAAJPEAUIConflictInterrupt@@@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804241BC (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache@@PEAUIShellItemArray@@KKPEAUIUnknown@@@Z @ 0x180424F0C (-SetInfo@CPreviewTitleAreaWorkItem@@QEAAJPEAVCPreviewTitleAreaInner@@PEBGPEAUIPropertyStoreCache.c)
 *     ?_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x18042E268 (-_NavigateTo@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?LayoutInitialized@CSearchPageText@@UEAAJXZ @ 0x1804324B0 (-LayoutInitialized@CSearchPageText@@UEAAJXZ.c)
 *     ?v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ @ 0x180435F60 (-v_AsyncUpdateSupportStatuses@CManageLibraryDialog@@MEAAJXZ.c)
 *     CreateLinkFromItem @ 0x180451794 (CreateLinkFromItem.c)
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180457CAC (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z @ 0x180468164 (-GetItemNamespaceCLSIDFromFolder@@YAJPEAUIUnknown@@PEAU_GUID@@@Z.c)
 *     ?InternalResumeRT@CFilterTask@@UEAAJXZ @ 0x180468E10 (-InternalResumeRT@CFilterTask@@UEAAJXZ.c)
 *     ?InternalResumeRT@CSortTask@@UEAAJXZ @ 0x180468F20 (-InternalResumeRT@CSortTask@@UEAAJXZ.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x18046E6E8 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180478FF8 (-IsBackupLink@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z @ 0x180485550 (-Stat@CSFStorage@@UEAAJPEAUtagSTATSTG@@K@Z.c)
 *     ?InitNew@CFolderThumbnail@@UEAAJXZ @ 0x180486840 (-InitNew@CFolderThumbnail@@UEAAJXZ.c)
 *     ?_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV?$CDPA@VCEnumExtract@@V?$CTContainer_PolicyUnOwned@VCEnumExtract@@@@@@@Z @ 0x180487420 (-_GetItemsToExtract@CFolderThumbnail@@AEAAJKPEAV-$CDPA@VCEnumExtract@@V-$CTContainer_PolicyUnOwn.c)
 *     ?PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z @ 0x180498790 (-PostDeleteItem@CRecycleBinBase@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z @ 0x1804AA850 (-EnumCDBurnTasks@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUSFVM_WEBVIEW_TASKSECTION_DATA@@@Z.c)
 *     ?ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1804AC720 (-ParseDisplayName@CHomeGroupUserFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIS.c)
 *     ?BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z @ 0x1804AF6D0 (-BrowseItem@CDesktopBrowser@@UEAAJPEAUIShellItem@@I@Z.c)
 *     ?_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1804B3588 (-_AddSendToItem@CSendToMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 *     ?_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804B960C (-_EnsureDestination@CCopyMoveToItem@@AEAAJPEAUHWND__@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804D6CF0 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x1804D6E34 (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 *     ?_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z @ 0x1804E197C (-_ChangeNotifySuspendResume@CLibrarySaveOperation@@AEAAXH@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804E40B4 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804E419C (-_Initialize@CLibraryAddLocationTask@@QEAAJPEAUHWND__@@PEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     LibraryAddLocationWithUI @ 0x1804E472C (LibraryAddLocationWithUI.c)
 *     ?_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z @ 0x1804E4FF8 (-_Initialize@CManageLibraryTaskBase@@IEAAJPEAUHWND__@@PEAUIShellItem@@II@Z.c)
 *     ?_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z @ 0x1804E5044 (-_RefreshTopView@CSaveLocationsTask@@IEAAXPEAUIShellItem@@H@Z.c)
 *     ?_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804E5910 (-_OnInvokeCommand@CLocationContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?Initialize@CExtractConstIcon@@UEAAJPEAUIShellItem@@K@Z @ 0x1804F02D0 (-Initialize@CExtractConstIcon@@UEAAJPEAUIShellItem@@K@Z.c)
 *     SHGetTargetFolderItem @ 0x1804F1FE8 (SHGetTargetFolderItem.c)
 *     ?_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z @ 0x1804F2F1C (-_GetFileFolderMatchForSQM@@YAIPEAUIShellItem@@@Z.c)
 *     GetKnownFolderMatchForSQM @ 0x1804F3328 (GetKnownFolderMatchForSQM.c)
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z @ 0x1804F3864 (-SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV-$CDPA@U_ITEMID_CHILD@@.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x1804F818C (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z @ 0x1804F8900 (-RunWindowCallback@@YA_NPEAUIUnknown@@_J@Z.c)
 *     ?_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804FA354 (-_Browse@CheckAndReNavigateToParentTask@@AEAAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804FA688 (-_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180517190 (-SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180558DD0 (-FoundItem@CNamespaceWalkFilter@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z @ 0x180559F80 (-s_CreateFromShellItemArray@CFileSource@@SAJPEAUIShellItemArray@@PEAPEAV1@@Z.c)
 *     ?s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1@@Z @ 0x18055A0C4 (-s_CreateFromShellItems@CFileSource@@SAJPEFBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellItemArray@@PEAPEAV1.c)
 *     ?s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLUTE@@PEA_N@Z @ 0x18055A738 (-s_LoadPIDLFromPath@CFileSource@@CAJHPEAUICachedPrivateProfile@@PEBG1_NPEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?GetSyncStatusAsync@CSyncIntegrationManager@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18055B3D0 (-GetSyncStatusAsync@CSyncIntegrationManager@@UEAAJPEAUIShellItem@@AEBU_tagpropertykey@@PEAUtagPR.c)
 *     ?DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z @ 0x18056A570 (-DeletePinnedItem@UserPinnedTileManager@@UEAAJPEAUITileInfo@@@Z.c)
 * Callees:
 *     ?_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18003E7A0 (-_GetItemFromObjectWorker@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18004539C (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?GetIDList@CDefView@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800B1E40 (-GetIDList@CDefView@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800B99D0 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurFolder@CControlPanelCategoryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FE730 (-GetCurFolder@CControlPanelCategoryFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800FEE00 (-QueryInterface@CControlPanelCategoryFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180102CF0 (-GetCurFolder@CControlPanelFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?GetCurFolder@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180171AB0 (-GetCurFolder@CFSFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHGetIDListFromObject(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  HRESULT ItemFromObjectWorker; // ebx
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT Interface; // eax
  __int64 (__fastcall *v7)(const struct _ITEMIDLIST_RELATIVE **, struct _ITEMIDLIST_ABSOLUTE **); // rax
  HRESULT IDList; // eax
  void *v9; // rcx
  HRESULT (__stdcall *v11)(IUnknown *, const IID *const, void **); // rax
  int v12; // eax
  __int64 (__fastcall *v13)(CControlPanelCategoryFolder *__hidden, struct _ITEMIDLIST_ABSOLUTE **); // rax
  int CurFolder; // eax
  struct IDataObject *v15; // [rsp+20h] [rbp-20h] BYREF
  CDefView *v16; // [rsp+28h] [rbp-18h] BYREF
  CControlPanelFolder *v17; // [rsp+30h] [rbp-10h] BYREF

  *ppidl = 0LL;
  ItemFromObjectWorker = -2147467262;
  if ( !punk )
    return ItemFromObjectWorker;
  *ppidl = 0LL;
  QueryInterface = punk->lpVtbl->QueryInterface;
  if ( (char *)QueryInterface == (char *)CDefView::QueryInterface )
  {
    Interface = CDefView::QueryInterface((CDefView *)punk, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v16);
  }
  else if ( (char *)QueryInterface == (char *)CControlPanelCategoryFolder::QueryInterface )
  {
    Interface = CControlPanelCategoryFolder::QueryInterface(
                  (CControlPanelCategoryFolder *)punk,
                  &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                  (void **)&v16);
  }
  else
  {
    Interface = ((__int64 (__fastcall *)(IUnknown *, GUID *, CDefView **))QueryInterface)(
                  punk,
                  &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5,
                  &v16);
  }
  if ( Interface < 0 )
  {
    v11 = punk->lpVtbl->QueryInterface;
    if ( (char *)v11 == (char *)CControlPanelCategoryFolder::QueryInterface )
      v12 = CControlPanelCategoryFolder::QueryInterface(
              (CControlPanelCategoryFolder *)punk,
              &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
              (void **)&v17);
    else
      v12 = ((__int64 (__fastcall *)(IUnknown *, GUID *, CControlPanelFolder **))v11)(
              punk,
              &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
              &v17);
    if ( v12 >= 0 )
    {
      v13 = *(__int64 (__fastcall **)(CControlPanelCategoryFolder *__hidden, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v17 + 40LL);
      if ( v13 == CControlPanelFolder::GetCurFolder )
      {
        CurFolder = CControlPanelFolder::GetCurFolder(v17, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
      }
      else if ( v13 == CFSFolder::GetCurFolder )
      {
        CurFolder = CFSFolder::GetCurFolder(v17, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
      }
      else if ( v13 == CControlPanelCategoryFolder::GetCurFolder )
      {
        CurFolder = CControlPanelCategoryFolder::GetCurFolder(v17, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
      }
      else
      {
        CurFolder = v13(v17, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
      }
      ItemFromObjectWorker = CurFolder;
      if ( CurFolder >= 0 && !*ppidl )
        ItemFromObjectWorker = -2147024894;
      v9 = v17;
      goto LABEL_10;
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDataObject **))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v15) < 0 )
      goto LABEL_11;
    IDList = DataObj_GetIDList(v15, DOGIF_ONLY_IF_ONE|DOGIF_NO_URL|DOGIF_NO_HDROP, ppidl);
    v9 = v15;
  }
  else
  {
    v7 = *(__int64 (__fastcall **)(const struct _ITEMIDLIST_RELATIVE **, struct _ITEMIDLIST_ABSOLUTE **))(*(_QWORD *)v16 + 40LL);
    if ( v7 == CDefView::GetIDList )
      IDList = CDefView::GetIDList((const struct _ITEMIDLIST_RELATIVE **)v16, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
    else
      IDList = v7((const struct _ITEMIDLIST_RELATIVE **)v16, (struct _ITEMIDLIST_ABSOLUTE **)ppidl);
    v9 = v16;
  }
  ItemFromObjectWorker = IDList;
LABEL_10:
  (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
LABEL_11:
  if ( ItemFromObjectWorker < 0 )
  {
    ItemFromObjectWorker = _GetItemFromObjectWorker(punk, &GUID_1079acfc_29bd_11d3_8e0d_00c04f6837d5, (void **)&v15);
    if ( ItemFromObjectWorker >= 0 )
    {
      ItemFromObjectWorker = ((__int64 (__fastcall *)(struct IDataObject *, LPITEMIDLIST *))v15->lpVtbl->QueryGetData)(
                               v15,
                               ppidl);
      ((void (__fastcall *)(struct IDataObject *))v15->lpVtbl->Release)(v15);
    }
  }
  return ItemFromObjectWorker;
}
