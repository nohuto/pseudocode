/*
 * XREFs of DPA_Create @ 0x1800A9750
 * Callers:
 *     SHGetCorrectOwnerSid @ 0x180015890 (SHGetCorrectOwnerSid.c)
 *     CreateCopyHooks @ 0x180019D88 (CreateCopyHooks.c)
 *     ?CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x18001C958 (-CreateInstance@CPreviewHost@@SAJPEAUHINSTANCE__@@PEAUHWND__@@PEAUIPreviewHostCallback@@AEBU_GUI.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x180026350 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1800283A8 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x1800291D8 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180032290 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005958C (-InitCollapsingClient@CCollapsingClient@@QEAAJPEAVCChangeNotify@@PEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18005B690 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ?_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18005C680 (-_RegisterClient@CChangeNotify@@AEAAHPEAUHWND__@@IKHJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18005CBB8 (-ReleaseInterruptSource@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z @ 0x18005F104 (-AddAlias@CChangeNotify@@QEAAXPEBU_ITEMIDLIST_ABSOLUTE@@0W4ALIASFLAGS@@@Z.c)
 *     ?_InitLayoutStore@CDesktopBrowser@@IEAAJXZ @ 0x180079610 (-_InitLayoutStore@CDesktopBrowser@@IEAAJXZ.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x1800934BC (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 *     ?Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z @ 0x1800A8BC8 (-Initialize@CIDLTreeTraversor@@QEAAJPEAVCIDLNode@@@Z.c)
 *     ?GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C6CA0 (-GetItems@CListViewHost@@UEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@AEBU_GUID@@PEAPEAX@.c)
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z @ 0x1800D7D48 (-_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z.c)
 *     ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x1800D7F94 (-_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800D8920 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ @ 0x1800D9C80 (-EnsureLoaded@CControlPanelItemListBase@@MEAAJXZ.c)
 *     ?Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z @ 0x1800DDFE0 (-Advise@CExplorerBrowser@@UEAAJPEAUIExplorerBrowserEvents@@PEAK@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E0C70 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectUI@@H@Z @ 0x1800E8050 (-_AddTrackedElement@CCommandModuleInner@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAVElement@DirectU.c)
 *     ?_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z @ 0x1800E811C (-_GetCommandElementParser@CCommandModuleInner@@AEAAJIPEAPEAVDUIXmlParser@DirectUI@@@Z.c)
 *     ?_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z @ 0x1800F011C (-_Search@CACBackgroundJob@@IEAAXPEBGPEBU_ITEMIDLIST_ABSOLUTE@@KK@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F2C1C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800F2EFC (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800FEC20 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800FF2C4 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 *     ?_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800FFA7C (-_InitializeCPLModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_AddModule@@YAHPEAUCPLMODULE@@@Z @ 0x1800FFCD8 (-_AddModule@@YAHPEAUCPLMODULE@@@Z.c)
 *     ?_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z @ 0x1801B1630 (-_FillExtensionDPA@CCDBurn@@AEAAJPEAPEAU_PSP@@IPEAI@Z.c)
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x1801CE870 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z @ 0x180215C40 (-_Initialize@CEnumUICommand@@AEAAJPEAUIUnknown@@PEBUtagWVTASKITEM@@KPEAPEAU2@I@Z.c)
 *     ?EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z @ 0x18021F2B0 (-EnumSubCommands@CSingleItemSplitDefaultCommand@@UEAAJPEAPEAUIEnumUICommand@@@Z.c)
 *     EnumCommonTasks @ 0x180227CD0 (EnumCommonTasks.c)
 *     ?Create@?$CDPA_Base@U_tagpropertykey@@V?$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@Z @ 0x18023D3D0 (-Create@-$CDPA_Base@U_tagpropertykey@@V-$CTContainer_PolicyUnOwned@U_tagpropertykey@@@@@@QEAAHH@.c)
 *     ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180240D7C (-Init@CEnumHandlers@@QEAAHPEBG@Z.c)
 *     ?_CategorizeItems@CCategoryEnum@@AEAAJXZ @ 0x18024D710 (-_CategorizeItems@CCategoryEnum@@AEAAJXZ.c)
 *     ?HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z @ 0x180256F10 (-HandleEvent@CDeviceEventHandler@@UEAAJPEBG00@Z.c)
 *     ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z @ 0x18025EAC0 (-_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV?$CDPA@U_SID@@V?$CTContainer_PolicyUnOwned@U_SID@@@@@@@Z @ 0x180263C78 (-_ConvertSidStringToPsidDpa@@YAJPEAGPEAPEAGPEAV-$CDPA@U_SID@@V-$CTContainer_PolicyUnOwned@U_SID@.c)
 *     ??0CTaskConditionCombiner@@QEAA@XZ @ 0x1802789A4 (--0CTaskConditionCombiner@@QEAA@XZ.c)
 *     ?_EnsureChildren@CLayoutFolder@@AEAAJXZ @ 0x18029C2FC (-_EnsureChildren@CLayoutFolder@@AEAAJXZ.c)
 *     ?Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@AEBU_tagpropertykey@@PEAUISuggestFilterCallback@@@Z @ 0x1802D2FC0 (-Init@CSuggestFilterWorker@@UEAAJKIW4FILTERWORKERFLAGS@@PEAUIShellItem@@PEAUIPropertyKeyStore@@A.c)
 *     ?Clone@CShellUrl@@QEAAJPEAV1@@Z @ 0x1802D4E70 (-Clone@CShellUrl@@QEAAJPEAV1@@Z.c)
 *     ?InitURLSearchHooks@@YAXXZ @ 0x1802D5570 (-InitURLSearchHooks@@YAXXZ.c)
 *     ?GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802D8340 (-GetRealLocations@CPublishedItemsFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QEAAJXZ @ 0x1802DE114 (-Initialize@CAutoplayHandlerList@@QEAAJXZ.c)
 *     ?GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z @ 0x1802F1E10 (-GetRealLocations@CMergedFolder@@UEAAJPEAPEAUIShellItemArray@@@Z.c)
 *     ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1802F3DF4 (-_AcquireObjects@CMergedFolder@@AEAAHXZ.c)
 *     ?_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z @ 0x1802F6488 (-_SimpleAddNamespace@CMergedFolder@@AEAAJPEAVCMergedFldrNamespace@@@Z.c)
 *     ?AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z @ 0x18032721C (-AddPathLookupEntry@CDriveLetterCache@@QEAAJPEBG0PEAVCMountPoint@@@Z.c)
 *     ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18032730C (-Create@-$CDPA_Base@VCVolume@@V-$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z.c)
 *     ?_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z @ 0x1803274E8 (-_AddMountPointForFolder@CMountPoint@@KAJPEAVCMtPtLocal@@@Z.c)
 *     CDynamicStorage_CreateInstance @ 0x180333FD0 (CDynamicStorage_CreateInstance.c)
 *     ?Init@CUserEventTimer@@QEAAJXZ @ 0x180334238 (-Init@CUserEventTimer@@QEAAJXZ.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803398C0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 *     ?PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV?$CDPA@UIAssocHandler@@V?$CTContainer_PolicyUnOwned@UIAssocHandler@@@@@@@Z @ 0x18033A12C (-PopulateSortedListFromIEnumAssocHandlers@@YAJPEAUIEnumAssocHandlers@@AEAV-$CDPA@UIAssocHandler@.c)
 *     ?Create@?$CDPA_Base@UFOLDERMENUITEMDATA@@V?$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@QEAAHH@Z @ 0x180350A20 (-Create@-$CDPA_Base@UFOLDERMENUITEMDATA@@V-$CTContainer_PolicyUnOwned@UFOLDERMENUITEMDATA@@@@@@Q.c)
 *     ?Create@?$CDPA_Base@UIInfoBarMessage@@V?$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@Z @ 0x180358F10 (-Create@-$CDPA_Base@UIInfoBarMessage@@V-$CTContainer_PolicyUnOwned@UIInfoBarMessage@@@@@@QEAAHH@.c)
 *     ?_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z @ 0x18035EE10 (-_Setup@CProgressDialogUI@@AEAAJPEAUHWND__@@@Z.c)
 *     ?CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z @ 0x1803BBC24 (-CPLD_AddControlToReg@@YAHPEAUControlData@@PEBUMINST@@PEBGHPEAPEAUCPLMODULE@@@Z.c)
 *     ?_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z @ 0x1803D1D10 (-_CreateEventForVolumeArrival@CMountPoint@@CAXPEAUtagVOLUMEINFO2@@PEAGK@Z.c)
 *     ?_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ @ 0x1803F03A4 (-_EnumerateBitBuckets@CLocalRecycleBinPropDlg@@AEAAJXZ.c)
 *     ?_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@@Z @ 0x1803FA8E0 (-_GetThumbnailsFromEnumeration@CFolderThumbnail@@AEAAJEAEAV-$CDPA@UIShellItem@@V-$CTContainer_Po.c)
 *     ?Create@?$CDPA_Base@UORDERITEM@@V?$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z @ 0x1803FBAC0 (-Create@-$CDPA_Base@UORDERITEM@@V-$CTContainer_PolicyUnOwned@UORDERITEM@@@@@@QEAAHH@Z.c)
 *     ?AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z @ 0x180401758 (-AddChild@CXmlElement@@QEAAJPEAVCXmlEntity@@@Z.c)
 *     ?Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z @ 0x180401C38 (-Attach@CXmlPropMapCleaner@@QEAAXPEAUXMLPROP_ITEM@@@Z.c)
 *     ?Create@?$CDPA_Base@UIUnknown@@V?$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z @ 0x180401CD4 (-Create@-$CDPA_Base@UIUnknown@@V-$CTContainer_PolicyRelease@UIUnknown@@@@@@QEAAHH@Z.c)
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x1804034C0 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x1804043EC (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x180406CC0 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z @ 0x180413C80 (-_LoadPositionBlob@CViewState@@AEAAXKPEAUIStream@@@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x18043B648 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z @ 0x180443DC0 (-AddMonitorEntry@CModifiedState@@QEAAJPEBGPEBUtagRECT@@@Z.c)
 *     ?_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z @ 0x180445140 (-_AppendEntryForMonitor@CModifiedState@@AEAAJPEBG0@Z.c)
 *     ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x180454564 (-_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z.c)
 *     ?_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ @ 0x180455DA0 (-_EnsureCommandDPA@CEnumLibrariesCommand@@AEAAJXZ.c)
 *     ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x18045B504 (-_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18047F7CC (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 *     ?_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ @ 0x180489F78 (-_GetHDPA@CFolderItemsMultiLevel@@IEAAPEAU_DPA@@XZ.c)
 *     ?_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ @ 0x18048DC44 (-_GetHDPA@CFolderItems@@IEAAPEAU_DPA@@XZ.c)
 *     ?OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z @ 0x180499F4C (-OrderList_Clone@@YAPEAU_DPA@@PEAU1@@Z.c)
 *     ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z @ 0x18049B0F0 (-_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z.c)
 *     ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x18049B4B0 (-_FillDPA@CSFToolbar@@MEAAXK@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18049B6C0 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?Init@CMNLock@@QEAAJPEAVCSFToolbar@@@Z @ 0x1804AD468 (-Init@CMNLock@@QEAAJPEAVCSFToolbar@@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_Create(int cItemGrow)
{
  int v2; // ebx
  HANDLE ProcessHeap; // rsi
  HDPA result; // rax

  v2 = 8;
  ProcessHeap = GetProcessHeap();
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cItemGrow >= 8 )
      v2 = cItemGrow;
    *((_DWORD *)result + 7) = v2;
  }
  return result;
}
