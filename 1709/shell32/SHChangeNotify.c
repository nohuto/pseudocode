/*
 * XREFs of SHChangeNotify @ 0x18002FB50
 * Callers:
 *     CheckWinIniForAssocs @ 0x18001A740 (CheckWinIniForAssocs.c)
 *     ?_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z @ 0x18001AE50 (-_UpdateRecycleBin@CRecycleBinManager@@AEAAJH@Z.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180030770 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     UpdateRecycleBinIcon @ 0x180074998 (UpdateRecycleBinIcon.c)
 *     IconCacheFlush @ 0x18008CE84 (IconCacheFlush.c)
 *     GenerateUserAssocChangeNotification @ 0x180090E58 (GenerateUserAssocChangeNotification.c)
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800933F4 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 *     ?SuspendUpdating@CRecycleBinBase@@UEAAJH@Z @ 0x1800A8D90 (-SuspendUpdating@CRecycleBinBase@@UEAAJH@Z.c)
 *     ?FinishOperations@CHomeOperationSink@@UEAAJJ@Z @ 0x1800AA060 (-FinishOperations@CHomeOperationSink@@UEAAJJ@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1800EDFB4 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z @ 0x1800EE9BC (-OnMediaRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x18010ED10 (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 *     CreateWriteCloseFile @ 0x180199C20 (CreateWriteCloseFile.c)
 *     SHDeleteFile @ 0x180199D5C (SHDeleteFile.c)
 *     SHDeleteFilePidl @ 0x180199E10 (SHDeleteFilePidl.c)
 *     SHMoveFile @ 0x18019A03C (SHMoveFile.c)
 *     Win32RemoveDirectory @ 0x18019A160 (Win32RemoveDirectory.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A3610 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     ?_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z @ 0x1801B1950 (-_FetchRewritableFreeBlocksWorkitem@CCDBurn@@CAKPEAX@Z.c)
 *     ?_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z @ 0x1801B74E8 (-_StoreDiscInfo@CCDBurn@@CAJPEBG0HH@Z.c)
 *     ?_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z @ 0x1801CEF2C (-_ExecuteRename@CDefView@@AEAAJPEAUIItem@@PEBGKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     SHHelpShortcuts_RunDLL_Common @ 0x1801DE3A8 (SHHelpShortcuts_RunDLL_Common.c)
 *     DeleteItemsInDataObject @ 0x1801EA238 (DeleteItemsInDataObject.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1801EF150 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     CreateLinkToPidl @ 0x1801FBD58 (CreateLinkToPidl.c)
 *     SHCreateLinksEx @ 0x1801FC560 (SHCreateLinksEx.c)
 *     ?_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180238320 (-_DirTouch@CFolderCustomize@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18023D42C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHUpdateImageW @ 0x18023E430 (SHUpdateImageW.c)
 *     ?AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18025A770 (-AddRedo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z @ 0x18025A810 (-AddUndo@CUndoManager@@UEAAJPEAUIOleUndoUnit@@H@Z.c)
 *     ?DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z @ 0x18025AC10 (-DiscardFrom@CUndoManager@@UEAAJPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18025B670 (-PrepareRedo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z @ 0x18025B700 (-PrepareUndo@CUndoManager@@UEAAJPEAPEAUIOleUndoUnit@@@Z.c)
 *     ?NetSetUserPicture@@YAJPEBG00@Z @ 0x180261304 (-NetSetUserPicture@@YAJPEBG00@Z.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x180266074 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     ?_NetConnectDisconnectThreadProc@@YAKPEAX@Z @ 0x18026AA00 (-_NetConnectDisconnectThreadProc@@YAKPEAX@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x18026FDB0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?_MakeTempFile@CImageData@@AEAAJPEAG@Z @ 0x180273EFC (-_MakeTempFile@CImageData@@AEAAJPEAG@Z.c)
 *     ?_ReplaceFile@CImageData@@AEAAJPEBG@Z @ 0x180274194 (-_ReplaceFile@CImageData@@AEAAJPEBG@Z.c)
 *     ?_UndoThread@@YAKPEAX@Z @ 0x180274610 (-_UndoThread@@YAKPEAX@Z.c)
 *     ?Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180294600 (-Drop@CPFDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z @ 0x180295B70 (-_DeleteQueryResults@CCommonPlaceFolder@@CAJPEAUIItemCollection@@II@Z.c)
 *     ?RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z @ 0x1802B5AF0 (-RemoveFromList@CStartMenuPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1802B6290 (-v_NotifyPinListChange@CStartMenuPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z @ 0x1802BB538 (-_DropThreadInit@CBitBucket@@CAKPEAUBBTHREADDATA@@@Z.c)
 *     ?_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1802BBFF4 (-_HandleFSNotify@CBitBucketViewCB@@AEAAJJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?_Save@CSummaryPage@@AEAAJXZ @ 0x1802CF8EC (-_Save@CSummaryPage@@AEAAJXZ.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x1802E1CD0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Rename@CMountPointRename@@UEAAJPEBG0@Z @ 0x1802E3C20 (-Rename@CMountPointRename@@UEAAJPEBG0@Z.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802E3CE0 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1802E3E30 (-SetLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F7890 (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1802F7A28 (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?_ApplyRename@CFilePropSheetPage@@AEAAHH@Z @ 0x180303C14 (-_ApplyRename@CFilePropSheetPage@@AEAAHH@Z.c)
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x180319874 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x180319B00 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180321C50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z @ 0x18032A540 (-FinishOperations@CRecycleBinFinishOperation@@UEAAJJ@Z.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x18032ADE0 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18032AEE0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z @ 0x180332D80 (-RemoveFromList@CTaskbandPin@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803342D0 (-v_NotifyPinListChange@CTaskbandPin@@UEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___::Run @ 0x18034A090 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_41dc05d0b29c8075fd87de33bfd78e93___--Run.c)
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18034AB74 (-_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z @ 0x18038F5A0 (-ResumeNotificationsAndFireUpdateDir@CCachedFolderPath@@UEAAJH@Z.c)
 *     ?_PersistCore@CPreviewMetadataInner@@IEAAJXZ @ 0x18039765C (-_PersistCore@CPreviewMetadataInner@@IEAAJXZ.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x1803A1B00 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1803A2150 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     DataObj_SaveToFile @ 0x1803B86D8 (DataObj_SaveToFile.c)
 *     ?PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z @ 0x1803B9C64 (-PositionItemFromName@@YAXPEAUIFolderView2@@PEBGPEAUIDataObject@@PEBUtagPOINT@@@Z.c)
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x1803BA804 (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_Drop@CFSDropTargetHelper@@AEAAJXZ @ 0x1803BB0E4 (-_Drop@CFSDropTargetHelper@@AEAAJXZ.c)
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1803BC290 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z @ 0x1803BC944 (-_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPE.c)
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x1803C5D10 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1803C61B0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x1803C7CE0 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z @ 0x1803C8F50 (-ResolveShortNameCollisions@@YAHPEBG0PEBU_WIN32_FIND_DATAW@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1803CDF14 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4CA0 (-OnMediaArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D4E34 (-OnMountPointArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnMountPointRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D5104 (-OnMountPointRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareArrival@CMountPoint@@SAXPEBG@Z @ 0x1803D51A4 (-OnNetShareArrival@CMountPoint@@SAXPEBG@Z.c)
 *     ?OnNetShareRemoval@CMountPoint@@SAXPEBG@Z @ 0x1803D5370 (-OnNetShareRemoval@CMountPoint@@SAXPEBG@Z.c)
 *     ?_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x1803F1300 (-_DoNotifyPinListChange@CPinnedList@@IEAAXPEBU_ITEMIDLIST_ABSOLUTE@@H@Z.c)
 *     ?GetIcon@CMtPtRemote@@UEAAIPEAGK@Z @ 0x18040A810 (-GetIcon@CMtPtRemote@@UEAAIPEAGK@Z.c)
 *     ?IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ @ 0x18040ACC0 (-IsUnavailableNetDrive@CMtPtRemote@@UEAAHXZ.c)
 *     ?SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18040ADD0 (-SetLabel@CMtPtRemote@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x18040B680 (-_ReadDesktopIni@CMtPtRemote@@AEAAXXZ.c)
 *     ?_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z @ 0x18040D608 (-_MakeRecycleItem@CRecycleBinBase@@IEAAJPEBGK_K_NPEAPEAUIShellItem@@@Z.c)
 *     ?PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z @ 0x180417D3C (-PositionFileFromDrop@CCopyThread@@AEAAXPEAUIFolderView2@@PEBG@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x18042B1B0 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z @ 0x180436BFC (-_CreateFromStorage@CNewMenu@@AEAAJPEAUHWND__@@PEBGPEAUNEWFILEINFO@@PEAUNEWOBJECTINFO@@@Z.c)
 *     ?_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandler@@@Z @ 0x18043900C (-_SelectAndPostProcess@CNewMenu@@AEAAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAUINewObjectHandl.c)
 *     ?BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180452600 (-BackgroundDlgProc@CBackPropSheetPage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z @ 0x1804544EC (-_SaveIconState@CBackPropSheetPage@@IEAAJW4tagPropPageOnApply@@@Z.c)
 *     ?ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180464CBC (-ExpandLibraryInNavigationPane@@YAXPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 *     ?_ApplyChanges@CSaveLocationsTask@@IEAAJXZ @ 0x180468320 (-_ApplyChanges@CSaveLocationsTask@@IEAAJXZ.c)
 *     ?s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z @ 0x180469220 (-s_RemoveLocation@CRemoveLocationTask@@SAKPEAX@Z.c)
 *     SHSendChangeMenuNotify @ 0x18047B7B8 (SHSendChangeMenuNotify.c)
 *     ?_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z @ 0x18047F8B0 (-_FlushNotifyMessages@CNotifySubclassWndProc@@IEAAXPEAUHWND__@@@Z.c)
 *     ?_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z @ 0x18049D758 (-_DlgProc@CRenameDialog@@AEAA_JI_K_J@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x1804C5590 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1804DB88C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z @ 0x1804DBC98 (-NotifyAppResolverOfDestListChange@LauncherNotifyHelper@@YAJPEBG@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBDCC (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1804DBF00 (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     Printjob_GetPidl @ 0x180015CCC (Printjob_GetPidl.c)
 *     _ParsePrinterName @ 0x180015F54 (_ParsePrinterName.c)
 *     ?SHChangeNotifyTransmit@@YAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18002F778 (-SHChangeNotifyTransmit@@YAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     SHChangeNotify @ 0x18002FB50 (SHChangeNotify.c)
 *     _SCNGetWindow @ 0x18002FF3C (_SCNGetWindow.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x18002FFCC (-SHCoInitialize@@YAJXZ.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030884 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z @ 0x180072944 (-_IncrementGlobalAssocChangedCounter@@YAJPEAUHKEY__@@@Z.c)
 *     McTemplateU0 @ 0x180073A64 (McTemplateU0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x18023D42C (-FreeSpacePidlToPath@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     McTemplateU0d @ 0x180374EC0 (McTemplateU0d.c)
 */

void __stdcall SHChangeNotify(LONG wEventId, UINT uFlags, LPCVOID dwItem1, LPCVOID dwItem2)
{
  __int64 v7; // r8
  __int64 v8; // rcx
  int DataAndFlags; // eax
  int DriveNumberW; // eax
  int v11; // eax
  __int64 v12; // r8
  __int64 v13; // r8
  WCHAR *v14; // rax
  UINT v15; // edx
  int v16; // [rsp+20h] [rbp-E0h]
  int v17; // [rsp+20h] [rbp-E0h]
  int v18; // [rsp+24h] [rbp-DCh]
  WCHAR *pszPath; // [rsp+28h] [rbp-D8h]
  _BYTE v21[12]; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID v22; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v23[10]; // [rsp+48h] [rbp-B8h] BYREF
  __int16 v24; // [rsp+52h] [rbp-AEh]
  WCHAR v25[296]; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR pwszDst[264]; // [rsp+2B0h] [rbp+1B0h] BYREF

  if ( !SCNGetWindow(0LL) )
    return;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0d(0LL, &Shell32_SHChangeNotify_Notify_Client_Start, (unsigned int)wEventId);
  *(_QWORD *)v23 = 0LL;
  *(_DWORD *)&v21[8] = 0;
  v22 = 0LL;
  v18 = 0;
  v16 = 0;
  *(_QWORD *)v21 = (unsigned int)SHCoInitialize();
  if ( !(_BYTE)uFlags )
  {
    if ( wEventId != 0x40000 )
      goto LABEL_15;
    FreeSpacePidlToPath((const struct _ITEMIDLIST_ABSOLUTE *)dwItem1, (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2);
    goto LABEL_24;
  }
  switch ( (unsigned __int8)uFlags )
  {
    case 1u:
LABEL_64:
      pszPath = 0LL;
      *(_QWORD *)v23 = 0LL;
      if ( dwItem1 )
      {
        SHAnsiToUnicode((PCSTR)dwItem1, pwszDst, 260);
        pszPath = pwszDst;
      }
      if ( dwItem2 )
      {
        if ( v16 )
        {
          v14 = (WCHAR *)dwItem2;
        }
        else
        {
          SHAnsiToUnicode((PCSTR)dwItem2, v25, 260);
          v14 = v25;
        }
      }
      else
      {
        v14 = *(WCHAR **)v23;
      }
      if ( v16 )
        v15 = 7;
      else
        v15 = (v18 != 0) + 5;
      SHChangeNotify(wEventId, v15, pszPath, v14);
      break;
    case 2u:
LABEL_63:
      v18 = 1;
      goto LABEL_64;
    case 3u:
LABEL_43:
      *(_DWORD *)&v23[2] = (_DWORD)dwItem1;
      strcpy(v23, "\n");
      dwItem1 = v23;
      *(_DWORD *)&v23[6] = (_DWORD)dwItem2;
      v24 = 0;
      dwItem2 = 0LL;
      goto LABEL_15;
    case 4u:
      v16 = 1;
      goto LABEL_63;
    case 5u:
      if ( wEventId == 0x40000 )
      {
        DriveNumberW = PathGetDriveNumberW((LPCWSTR)dwItem1);
        if ( DriveNumberW == -1 )
          dwItem1 = 0LL;
        else
          dwItem1 = (LPCVOID)(unsigned int)(1 << DriveNumberW);
        if ( dwItem2 )
        {
          v11 = PathGetDriveNumberW((LPCWSTR)dwItem2);
          if ( v11 != -1 )
            dwItem1 = (LPCVOID)((1 << v11) | (unsigned int)dwItem1);
        }
        if ( !dwItem1 )
          break;
        goto LABEL_43;
      }
      if ( !dwItem1 )
        goto LABEL_61;
      v17 = 0;
      if ( wEventId > 256 )
      {
        if ( wEventId != 512 && wEventId != 1024 && wEventId != 4096 && wEventId != 0x20000 )
        {
LABEL_58:
          memset_0(v25, 0, sizeof(v25));
          *(_DWORD *)v25 = v17;
          if ( (int)SHSimpleIDListFromFindDataAndFlags(dwItem1, v25, v12, &v21[4]) < 0 )
            break;
          dwItem1 = *(LPCVOID *)&v21[4];
          if ( dwItem2 )
          {
            memset_0(v25, 0, sizeof(v25));
            *(_DWORD *)v25 = v17;
            DataAndFlags = SHSimpleIDListFromFindDataAndFlags(dwItem2, v25, v13, &v22);
LABEL_33:
            if ( DataAndFlags >= 0 )
            {
              dwItem2 = v22;
              goto LABEL_15;
            }
            break;
          }
LABEL_14:
          dwItem2 = 0LL;
LABEL_15:
          if ( !wEventId || ((wEventId & 0x8000000) != 0 || dwItem1) && ((wEventId & 0x20001) == 0 || dwItem2) )
          {
            if ( (wEventId & 0x8000000) != 0 && (int)_IncrementGlobalAssocChangedCounter(HKEY_LOCAL_MACHINE) < 0 )
              _IncrementGlobalAssocChangedCounter(HKEY_CURRENT_USER);
            SHChangeNotifyTransmit(
              wEventId,
              uFlags,
              (const struct _ITEMIDLIST_ABSOLUTE *)dwItem1,
              (const struct _ITEMIDLIST_ABSOLUTE *)dwItem2);
          }
          break;
        }
      }
      else if ( wEventId != 256
             && wEventId != 8
             && wEventId != 16
             && wEventId != 32
             && wEventId != 64
             && wEventId != 128 )
      {
        goto LABEL_58;
      }
      v17 = 16;
      goto LABEL_58;
    case 6u:
      if ( dwItem1 )
      {
        if ( (int)ParsePrinterName((__int64)dwItem1, (struct _ITEMIDLIST_ABSOLUTE **)&v21[4], 0LL) < 0 )
          break;
        dwItem1 = *(LPCVOID *)&v21[4];
        if ( dwItem2 )
        {
          DataAndFlags = ParsePrinterName((__int64)dwItem2, (struct _ITEMIDLIST_ABSOLUTE **)&v22, 0LL);
          goto LABEL_33;
        }
        goto LABEL_14;
      }
LABEL_61:
      dwItem1 = *(LPCVOID *)v23;
      dwItem2 = *(LPCVOID *)v23;
      goto LABEL_15;
    case 7u:
      if ( dwItem1 )
      {
        *(_QWORD *)&v21[4] = Printjob_GetPidl((__int64)dwItem1, (__int64)dwItem2, v7);
        dwItem1 = *(LPCVOID *)&v21[4];
        if ( *(_QWORD *)&v21[4] )
          goto LABEL_14;
      }
      break;
  }
LABEL_24:
  if ( !*(_DWORD *)v21 )
    CoUninitialize();
  CoTaskMemFree(*(LPVOID *)&v21[4]);
  CoTaskMemFree(v22);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, &Shell32_SHChangeNotify_Notify_Client_Stop);
}
