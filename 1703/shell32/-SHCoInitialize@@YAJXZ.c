/*
 * XREFs of ?SHCoInitialize@@YAJXZ @ 0x1800534B4
 * Callers:
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x180027C14 (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SHChangeNotify @ 0x1800534F0 (SHChangeNotify.c)
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z @ 0x1800A5C94 (-SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x1800D445C (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     RunFileDlg @ 0x1800EEC80 (RunFileDlg.c)
 *     _GenerateCompletionList @ 0x1800EFD40 (_GenerateCompletionList.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1800F3B14 (--0CAutoComplete@@QEAA@XZ.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1801A7D90 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x1801A8A94 (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x1801AC2B0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x1801BC404 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SHObjectProperties @ 0x1801DCBE0 (SHObjectProperties.c)
 *     SHFormatDrive @ 0x1801F2F50 (SHFormatDrive.c)
 *     SHGetLocalizedName @ 0x1801FB830 (SHGetLocalizedName.c)
 *     SHRemoveLocalizedName @ 0x1801FBB60 (SHRemoveLocalizedName.c)
 *     SHSetLocalizedName @ 0x1801FBC00 (SHSetLocalizedName.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x18020498C (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x1802190D0 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x18022B410 (-CheckRunInSeparateThreadProc@@YAKPEAX@Z.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x18022E104 (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     SHBrowseForFolderA @ 0x180248A90 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180248C90 (SHBrowseForFolderW.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18025BF20 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     SHEmptyRecycleBinW @ 0x180261190 (SHEmptyRecycleBinW.c)
 *     ?CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z @ 0x180297984 (-CompareIDsImpl@@YAJPEAUIShellFolder2@@_JPEFBU_ITEMIDLIST_RELATIVE@@2@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802D6710 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D68C0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x1803241E0 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x18032D6D0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x180338790 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180338940 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180338B20 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1803A69D0 (-_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803A6A30 (-_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1803A6A70 (-_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x1803A87C0 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1803D1170 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z @ 0x1803F3930 (-s_WorkThreadProc@CMCJob@@CAKPEAX@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x1803F3C38 (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x1803FF388 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180413040 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     SHSetUserPictureBytes @ 0x180470000 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x180470150 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804701F0 (SHUserSetPasswordHint.c)
 *     ?s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z @ 0x18047D860 (-s_RenavigateToParent@CheckAndReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT SHCoInitialize(void)
{
  HRESULT result; // eax

  result = CoInitializeEx(0LL, 6u);
  if ( result == 1 )
    return 0;
  if ( result == -2147417850 )
  {
    result = CoInitializeEx(0LL, 4u);
    if ( result == 1 )
      return 0;
    if ( result == -2147417850 )
      return 1;
  }
  return result;
}
