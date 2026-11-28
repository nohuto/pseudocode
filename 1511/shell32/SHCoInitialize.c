/*
 * XREFs of SHCoInitialize @ 0x180108178
 * Callers:
 *     CompareIDsImpl @ 0x18000648C (CompareIDsImpl.c)
 *     ?ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z @ 0x180012E5C (-ExtractIconFromPidl@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAUHICON__@@HH@Z.c)
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180078978 (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z @ 0x1800C87EC (-_CreateDesktopLocalServer@@YAXAEBU_GUID@@H@Z.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     SHGetNameAndFlagsW @ 0x180113AD4 (SHGetNameAndFlagsW.c)
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x180120EC0 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     sub_180136330 @ 0x180136330 (sub_180136330.c)
 *     ??0CAutoComplete@@QEAA@XZ @ 0x1801393E0 (--0CAutoComplete@@QEAA@XZ.c)
 *     RunFileDlg @ 0x18014B500 (RunFileDlg.c)
 *     ?OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z @ 0x1802294B0 (-OpenAs_RunDLLW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBGH@Z.c)
 *     ?_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z @ 0x18022A28C (-_OpenWithDialogImmersive@@YAJPEAUHWND__@@PEBU_openasinfo@@@Z.c)
 *     ?PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z @ 0x18022D0C0 (-PrepareDiscForBurnRunDllW@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEAGH@Z.c)
 *     ?TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18023C2C8 (-TryShellExecuteHooks@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     SHObjectProperties @ 0x18023CE00 (SHObjectProperties.c)
 *     SHFormatDrive @ 0x18024DDE0 (SHFormatDrive.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180256FDC (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z @ 0x18026A590 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CAKPEAX@Z.c)
 *     ?CheckRunInSeparateThreadProc@@YAKPEAX@Z @ 0x18027B6F0 (-CheckRunInSeparateThreadProc@@YAKPEAX@Z.c)
 *     SHGetLocalizedName @ 0x180282660 (SHGetLocalizedName.c)
 *     SHRemoveLocalizedName @ 0x180282AF0 (SHRemoveLocalizedName.c)
 *     SHSetLocalizedName @ 0x180282B90 (SHSetLocalizedName.c)
 *     SHBrowseForFolderA @ 0x180292960 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180292B50 (SHBrowseForFolderW.c)
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x1802A70F0 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 *     SHEmptyRecycleBinW @ 0x1802C2620 (SHEmptyRecycleBinW.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D97B0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802EE7D0 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 *     ?s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z @ 0x18036FE90 (-s_UpdateLibraries@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z @ 0x180370030 (-s_UpdatePublishedItems@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z @ 0x180370240 (-s_UpdatePublishedUserInfo@CPublishedItemsService@@CAKPEAX@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180373900 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180391D50 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 *     ?_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z @ 0x1804187F0 (-_s_CheckWakeStatus@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x180418850 (-_s_RemoveComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z @ 0x1804188A0 (-_s_WakeComputer@COfflineMachinePage@@CAKPEAX@Z.c)
 *     ?s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z @ 0x18041A870 (-s_UpdateLocationSupportStatus@CGetSupportStatusTask@@SAKPEAX@Z.c)
 *     ?HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z @ 0x1804567D0 (-HandleMountPointLocalEventThreadProc@CMountPoint@@SAKPEAX@Z.c)
 *     ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18045A6AC (-ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z.c)
 *     ?FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z @ 0x18046BDC0 (-FolderSize@CFolderContentsInfo@@QEAAJPEBG@Z.c)
 *     ?s_WorkThreadProc@CMCJob@@CAKPEAX@Z @ 0x1804840B0 (-s_WorkThreadProc@CMCJob@@CAKPEAX@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x18049AE2C (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     SHSetUserPictureBytes @ 0x1804EE5B8 (SHSetUserPictureBytes.c)
 *     SHUserGetPasswordHint @ 0x1804EE730 (SHUserGetPasswordHint.c)
 *     SHUserSetPasswordHint @ 0x1804EE7E0 (SHUserSetPasswordHint.c)
 *     ?s_RenavigateToParent@CReNavigateToParentTask@@SAKPEAX@Z @ 0x180517020 (-s_RenavigateToParent@CReNavigateToParentTask@@SAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT SHCoInitialize()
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
