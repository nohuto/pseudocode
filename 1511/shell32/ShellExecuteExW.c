/*
 * XREFs of ShellExecuteExW @ 0x180117A40
 * Callers:
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x18002B620 (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x1801177A0 (-ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1801214C0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x18012C650 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ShellExecCmdLineWithSite @ 0x18014CAEC (ShellExecCmdLineWithSite.c)
 *     ShellExecuteW @ 0x1801537E0 (ShellExecuteW.c)
 *     RunAsNewUser_RunDLLW @ 0x1802284D0 (RunAsNewUser_RunDLLW.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x18023A7FC (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     ShellExec_RunDLLW @ 0x18023C870 (ShellExec_RunDLLW.c)
 *     ShellExecuteExA @ 0x18023CA30 (ShellExecuteExA.c)
 *     SHObjectProperties @ 0x18023CE00 (SHObjectProperties.c)
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802432A4 (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     InvokeFolderPidl @ 0x180245574 (InvokeFolderPidl.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x180245C64 (OpenFolderIfNotAlreadyOpen.c)
 *     SHRunDLLProcess @ 0x18024782C (SHRunDLLProcess.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802545D8 (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x180255934 (LaunchDiskCleanup.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z @ 0x180257EB8 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x180257FB8 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x180263B10 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180263C80 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180270C70 (-Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180274BF0 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180275340 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180276C80 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ShellExecPidl @ 0x18027B390 (ShellExecPidl.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18027E100 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1802B8458 (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802C6660 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x1802D26F0 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802EE394 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1802EEBE0 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x1802FE61C (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x18032DFE0 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x180338420 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x18033B690 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1803725C4 (-_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x18037D288 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x1803B57B4 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803BD950 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     OpenStoreQueryByExtension @ 0x1803BE8F4 (OpenStoreQueryByExtension.c)
 *     ?Execute@LaunchSettingsPageHandler@@UEAAJXZ @ 0x1803EFC20 (-Execute@LaunchSettingsPageHandler@@UEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18040C3FC (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180418D00 (-OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18046BC20 (-_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x1804703D4 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x1804A6BC0 (-Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHl.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804A8588 (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x1804AE1D4 (-DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z.c)
 *     OpenGroup @ 0x1804B0B74 (OpenGroup.c)
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x1804B4A58 (-_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x1804DD0B0 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x1804E15F0 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x1804FABE4 (SHOpenOrGetWebBrowserApp.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x18050944C (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18050D5A4 (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x18050D6C8 (-_InvokeDefaultBrowserSearch@@YAJPEBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18050D7C4 (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x180532210 (-ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z.c)
 *     ?Synchronize@CFolder@@UEAAJXZ @ 0x1805388D0 (-Synchronize@CFolder@@UEAAJXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180546D10 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x1805734D4 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x180574584 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180117AC0 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?InRunDllProcess@@YAHXZ @ 0x180117B40 (-InRunDllProcess@@YAHXZ.c)
 */

BOOL __stdcall ShellExecuteExW(SHELLEXECUTEINFOW *pExecInfo)
{
  BOOL v1; // esi
  ULONG fMask; // ebp
  DWORD v4; // edi

  v1 = 0;
  if ( pExecInfo->cbSize == 112 )
  {
    fMask = pExecInfo->fMask;
    if ( (fMask & 0x100100) == 0 && (unsigned int)InRunDllProcess() )
      pExecInfo->fMask |= 0x2000100u;
    v4 = ShellExecuteNormal(pExecInfo);
    pExecInfo->fMask = fMask;
  }
  else
  {
    v4 = 5;
    pExecInfo->hInstApp = (HINSTANCE)5;
  }
  SetLastError(v4);
  if ( !v4 || v4 == -2147483638 )
    return 1;
  return v1;
}
