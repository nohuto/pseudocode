/*
 * XREFs of SHChangeNotify @ 0x1801081C0
 * Callers:
 *     ?SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z @ 0x180003CE0 (-SendChangeNotify@AppsFolderManager@@UEAAJPEBG@Z.c)
 *     CheckWinIniForAssocs @ 0x18001AB40 (CheckWinIniForAssocs.c)
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x180022A90 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x180070874 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x1800B0AE0 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     IconCacheFlush @ 0x1800DCAD0 (IconCacheFlush.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1800DEA20 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     UpdateRecycleBinIcon @ 0x180120F84 (UpdateRecycleBinIcon.c)
 *     ?_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z @ 0x1801270F8 (-_SendNotifications@CSkyDriveNetworkStatesSSO@@AEAAXW4SKYDRIVE_NETWORK_STATES@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x180148AE8 (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x18014A460 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     CreateWriteCloseFile @ 0x180224B30 (CreateWriteCloseFile.c)
 *     SHDeleteFile @ 0x180224C7C (SHDeleteFile.c)
 *     SHDeleteFilePidl @ 0x180224D38 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x180224F80 (SHMoveFile.c)
 *     Win32RemoveDirectory @ 0x1802250B0 (Win32RemoveDirectory.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x180231F30 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x180237D4C (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x18023CCCC (SHHelpShortcuts_RunDLL_Common.c)
 *     DeleteItemsInDataObject @ 0x180243EEC (DeleteItemsInDataObject.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802492E0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     CreateLinkToPidl @ 0x180281B5C (CreateLinkToPidl.c)
 *     SHCreateLinksEx @ 0x1802822B0 (SHCreateLinksEx.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x180283020 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802852F4 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180286CEC (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHUpdateImageW @ 0x180287D90 (SHUpdateImageW.c)
 *     GenerateUserAssocChangeNotification @ 0x18028E73C (GenerateUserAssocChangeNotification.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x180293DE0 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1802B5228 (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BD580 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x1802BD640 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x1802BDA90 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x1802BE760 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x1802BE800 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x1802C4CF0 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1802C9828 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802D26F0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x1802D44A0 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802E9748 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802EA270 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x18030CD4C (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x18030CFF4 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033B9E4 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x18033BB8C (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180347B34 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x180372E60 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x1803737E0 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180373900 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x180373C40 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180379D40 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x18037BB60 (-Rename@CMountPointRename@@UEAAJPEBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BC70 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BDE0 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?Run@?$CTaskWrapper@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18037EBF0 (-Run@-$CTaskWrapper@V_lambda_6c470511894c5a25ab7593e9015e42b7_@@@ComTaskPool@Internal@Windows@@U.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18037F848 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1803890A0 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x180389360 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180391D50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803958F0 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180396EA0 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x1803A2790 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1803A7C14 (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803B0AE0 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803B1F60 (-v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1803C1A80 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803C20D0 (-v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x1803FBE20 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x1804069E8 (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1804111E0 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x180411840 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z @ 0x18041EDE0 (-CreateStream@CFSFolder@@UEAAJPEBGKKKPEAPEAUIStream@@@Z.c)
 *     ?SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z @ 0x180423460 (-SetNameOf@CFSFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKKPEAPEAU3@@Z.c)
 *     ?_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z @ 0x18042C0D0 (-_SetLocalizedDisplayName@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@_NPEBG@Z.c)
 *     DataObj_SaveToFile @ 0x18042E928 (DataObj_SaveToFile.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x180436FA0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180437F20 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1804390B0 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x18043ED14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x180448720 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x180449334 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x180449CE0 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x18044B82C (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x18044BF50 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x180456B40 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x180456D48 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x180457098 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x18045715C (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x18045733C (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x180463E70 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x180464430 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x180464520 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x180464E34 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18047CE50 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180486F2C (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x1804A283C (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804AD790 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x1804B26C0 (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x1804B4BB8 (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804CBA20 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804CDB28 (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x1804DD680 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x1804DE314 (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x1804E20F4 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     SHSendChangeMenuNotify @ 0x1804F3AA4 (SHSendChangeMenuNotify.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x1805169C4 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x1805480EC (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1805842D0 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x180591060 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?UnpinInternetExplorerFromStart@@YAJXZ @ 0x180591130 (-UnpinInternetExplorerFromStart@@YAJXZ.c)
 *     ?s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z @ 0x180599668 (-s_DoPinUnpin@CPinToStartScreen@@CAJPEBGI@Z.c)
 *     ?FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z @ 0x18059E618 (-FireChangeNotifyOnItem@AppResolverCacheHelpers@@YAXPEBG0J@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805D3FD0 (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805D4378 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805D44A4 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     Printjob_GetPidl @ 0x180011454 (Printjob_GetPidl.c)
 *     sub_18001171C @ 0x18001171C (sub_18001171C.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x18001FF3C (-_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     SHSimpleIDListFromFindDataAndFlags @ 0x1801070EC (SHSimpleIDListFromFindDataAndFlags.c)
 *     SHCoInitialize @ 0x180108178 (SHCoInitialize.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     _SCNGetWindow @ 0x180108574 (_SCNGetWindow.c)
 *     ?SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z @ 0x180109B9C (-SHChangeNotification_Create@@YAPEAXKJIPEBU_ITEMIDLIST_ABSOLUTE@@0KK@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x180286CEC (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 */

void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  __int64 v7; // r8
  const struct _ITEMIDLIST_ABSOLUTE *v8; // rax
  HWND v9; // rax
  HWND v10; // rsi
  DWORD TickCount; // eax
  void *v12; // rbx
  LPARAM v13; // rdi
  __int64 v14; // r8
  __int64 v15; // r8
  int DataAndFlags; // eax
  int DriveNumberW; // eax
  int v18; // eax
  struct _WIN32_FIND_DATAW *v19; // rax
  UINT v20; // edx
  bool v21; // cf
  int v22; // [rsp+40h] [rbp-C0h]
  DWORD v23; // [rsp+40h] [rbp-C0h]
  const struct _ITEMIDLIST_ABSOLUTE *dwItem1a; // [rsp+48h] [rbp-B8h]
  WCHAR *dwItem1b; // [rsp+48h] [rbp-B8h]
  HRESULT v27; // [rsp+54h] [rbp-ACh]
  DWORD dwProcessId; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID v30; // [rsp+68h] [rbp-98h] BYREF
  _BYTE dwResult[10]; // [rsp+70h] [rbp-90h] BYREF
  __int16 v32; // [rsp+7Ah] [rbp-86h]
  struct _WIN32_FIND_DATAW v33; // [rsp+80h] [rbp-80h] BYREF
  WCHAR pwszDst[264]; // [rsp+2D0h] [rbp+1D0h] BYREF

  if ( !SCNGetWindow(0LL) )
    return;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(0LL, &Shell32_SHChangeNotify_Notify_Client_Start, (unsigned int)wEventId);
  *(_QWORD *)dwResult = 0LL;
  dwItem1a = 0LL;
  pv = 0LL;
  v30 = 0LL;
  dwProcessId = 0;
  v22 = 0;
  v27 = SHCoInitialize();
  if ( !(_BYTE)uFlags )
  {
    if ( wEventId == 0x40000 )
    {
      FreeSpacePidlToPath((const struct _ITEMIDLIST_ABSOLUTE *)dwItem1, (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2);
      goto LABEL_17;
    }
    v8 = (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2;
    goto LABEL_7;
  }
  switch ( (unsigned __int8)uFlags )
  {
    case 1u:
LABEL_73:
      dwItem1b = 0LL;
      *(_QWORD *)dwResult = 0LL;
      if ( dwItem1 )
      {
        SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
        dwItem1b = pwszDst;
      }
      if ( dwItem2 )
      {
        if ( v22 )
        {
          v19 = (struct _WIN32_FIND_DATAW *)dwItem2;
        }
        else
        {
          SHAnsiToUnicode((PCSTR)dwItem2, (PWSTR)&v33, 260);
          v19 = &v33;
        }
      }
      else
      {
        v19 = *(struct _WIN32_FIND_DATAW **)dwResult;
      }
      if ( v22 )
      {
        v20 = 7;
      }
      else
      {
        v21 = dwProcessId != 0;
        dwProcessId = -dwProcessId;
        v20 = v21 + 5;
      }
      SHChangeNotify(wEventId, v20, dwItem1b, v19);
      goto LABEL_17;
    case 2u:
LABEL_72:
      dwProcessId = 1;
      goto LABEL_73;
    case 3u:
LABEL_38:
      *(_DWORD *)&dwResult[2] = (_DWORD)dwItem1;
      strcpy(dwResult, "\n");
      dwItem1 = dwResult;
      v8 = 0LL;
      *(_DWORD *)&dwResult[6] = (_DWORD)dwItem2;
      v32 = 0;
LABEL_7:
      dwItem1a = v8;
      goto LABEL_8;
    case 4u:
      v22 = 1;
      goto LABEL_72;
  }
  if ( (unsigned __int8)uFlags != 5 )
  {
    if ( (unsigned __int8)uFlags == 6 )
    {
      if ( !dwItem1 )
        goto LABEL_70;
      if ( (int)sub_18001171C((__int64)dwItem1, (struct _ITEMIDLIST_ABSOLUTE **)&pv, 0LL) < 0 )
        goto LABEL_17;
      dwItem1 = pv;
      if ( dwItem2 )
      {
        DataAndFlags = sub_18001171C((__int64)dwItem2, (struct _ITEMIDLIST_ABSOLUTE **)&v30, 0LL);
        goto LABEL_47;
      }
    }
    else
    {
      if ( (unsigned __int8)uFlags != 7 )
        goto LABEL_17;
      if ( !dwItem1 )
        goto LABEL_17;
      pv = Printjob_GetPidl((__int64)dwItem1, (__int64)dwItem2, v7);
      dwItem1 = pv;
      if ( !pv )
        goto LABEL_17;
    }
LABEL_37:
    v8 = 0LL;
    goto LABEL_8;
  }
  if ( wEventId == 0x40000 )
  {
    dwProcessId = 0;
    DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
    if ( DriveNumberW == -1 )
      dwItem1 = (LPCVOID)dwProcessId;
    else
      dwItem1 = (LPCVOID)(unsigned int)(1 << DriveNumberW);
    if ( dwItem2 )
    {
      v18 = PathGetDriveNumberW((LPCWSTR)dwItem2);
      if ( v18 != -1 )
        dwItem1 = (LPCVOID)((1 << v18) | (unsigned int)dwItem1);
    }
    if ( !dwItem1 )
      goto LABEL_17;
    goto LABEL_38;
  }
  if ( dwItem1 )
  {
    v23 = 0;
    if ( wEventId > 256 )
    {
      if ( wEventId != 0x20000 && wEventId != 512 && wEventId != 1024 && wEventId != 4096 )
        goto LABEL_35;
    }
    else if ( wEventId != 256 && wEventId != 8 && wEventId != 16 && wEventId != 32 && wEventId != 64 && wEventId != 128 )
    {
      goto LABEL_35;
    }
    v23 = 16;
LABEL_35:
    memset_0(&v33, 0, sizeof(v33));
    v33.dwFileAttributes = v23;
    if ( (int)SHSimpleIDListFromFindDataAndFlags((LPCWSTR)dwItem1, &v33, v14, &pv) < 0 )
      goto LABEL_17;
    dwItem1 = pv;
    if ( !dwItem2 )
      goto LABEL_37;
    memset_0(&v33, 0, sizeof(v33));
    v33.dwFileAttributes = v23;
    DataAndFlags = SHSimpleIDListFromFindDataAndFlags((LPCWSTR)dwItem2, &v33, v15, &v30);
LABEL_47:
    if ( DataAndFlags < 0 )
      goto LABEL_17;
    v8 = (const struct _ITEMIDLIST_ABSOLUTE *)v30;
    goto LABEL_7;
  }
LABEL_70:
  dwItem1 = *(LPCVOID *)dwResult;
  v8 = *(const struct _ITEMIDLIST_ABSOLUTE **)dwResult;
LABEL_8:
  if ( wEventId && ((wEventId & 0x8000000) == 0 && !dwItem1 || (wEventId & 0x20001) != 0 && !v8) )
    goto LABEL_17;
  if ( (wEventId & 0x8000000) != 0 && (int)_IncrementGlobalAssocChangedCounter(HKEY_LOCAL_MACHINE) < 0 )
    _IncrementGlobalAssocChangedCounter(HKEY_CURRENT_USER);
  v9 = (HWND)SCNGetWindow(0LL);
  v10 = v9;
  if ( !v9 )
    goto LABEL_17;
  GetWindowThreadProcessId(v9, &dwProcessId);
  TickCount = GetTickCount();
  v12 = SHChangeNotification_Create(
          0,
          wEventId,
          uFlags,
          (const struct _ITEMIDLIST_ABSOLUTE *)dwItem1,
          dwItem1a,
          dwProcessId,
          TickCount);
  if ( !v12 )
    goto LABEL_17;
  v13 = dwProcessId;
  if ( (uFlags & 0x3000) == 4096 )
  {
    if ( (unsigned int)SendMessageTimeoutW(v10, 0x403u, (WPARAM)v12, dwProcessId, 0x32u, 0x1388u, (PDWORD_PTR)dwResult) )
      goto LABEL_17;
    if ( GetLastError() == 1400 )
      goto LABEL_86;
  }
  if ( !SendNotifyMessageW(v10, 0x403u, (WPARAM)v12, v13) )
LABEL_86:
    SHFreeShared(v12, dwProcessId);
LABEL_17:
  if ( !v27 )
    CoUninitialize();
  CoTaskMemFree(pv);
  CoTaskMemFree(v30);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_SHChangeNotify_Notify_Client_Stop);
}
