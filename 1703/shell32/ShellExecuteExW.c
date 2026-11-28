/*
 * XREFs of ShellExecuteExW @ 0x180023500
 * Callers:
 *     ?ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z @ 0x180023270 (-ShellExecuteW@CShellDispatch@@UEAAJPEAGUtagVARIANT@@111@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800DCEF0 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ShellExecuteW @ 0x1800FAC90 (ShellExecuteW.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180100B20 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     ?_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@AEBU_GUID@@@Z @ 0x180187BEC (-_ExecuteSettingActivationContext@CExecuteAppIDAndActivationContext@@AEAAJPEBGPEAUIShellItem2@@A.c)
 *     RunAsNewUser_RunDLLW @ 0x1801A20C0 (RunAsNewUser_RunDLLW.c)
 *     ?ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z @ 0x1801B9924 (-ExecuteVerbOnPrinterPidl@@YAJPEAUHWND__@@PEAU_ITEMIDLIST_ABSOLUTE@@PEBG2H@Z.c)
 *     ShellExec_RunDLLW @ 0x1801BD450 (ShellExec_RunDLLW.c)
 *     ShellExecuteExA @ 0x1801BD610 (ShellExecuteExA.c)
 *     ?_InvokeCustomization@CDefView@@AEAAHXZ @ 0x1801D117C (-_InvokeCustomization@CDefView@@AEAAHXZ.c)
 *     SHObjectProperties @ 0x1801DCBE0 (SHObjectProperties.c)
 *     ?_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E72DC (-_LaunchSearch@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     InvokeFolderPidl @ 0x1801EA4B0 (InvokeFolderPidl.c)
 *     SHRunDLLProcess @ 0x1801EC578 (SHRunDLLProcess.c)
 *     ?_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ @ 0x1802019BC (-_DoNotificationUI@CLowDiskSpaceUI@@AEAAXXZ.c)
 *     LaunchDiskCleanup @ 0x18020342C (LaunchDiskCleanup.c)
 *     ?_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z @ 0x180205894 (-_ShellExecCplApplet@@YAHPEAUHWND__@@PEBG1H@Z.c)
 *     ?_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z @ 0x180205988 (-_VerifyAndLaunchControlPanelAppletIfLegacy@@YAHPEAUHWND__@@PEAUCPLEXECINFO@@HPEAH@Z.c)
 *     ?OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z @ 0x180212EE0 (-OnInvoke@CTryHarderItemInternet@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z @ 0x180213040 (-OnInvoke@CTryHarderItemPinnedLibrary@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180220BA0 (-Invoke@CHistoryCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180225150 (-_OnChooseProgram@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802257E0 (-_OnOpenSearchViewSite@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802270E0 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ShellExecCmdLineWithSite @ 0x18022AB58 (ShellExecCmdLineWithSite.c)
 *     ShellExecPidl @ 0x18022AD60 (ShellExecPidl.c)
 *     ?CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180230130 (-CallBack@CPCSettingsFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     ?CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1802660A0 (-CallBack@CDrivesBackgroundMenuCB@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18026CDA0 (SHOpenOrGetWebBrowserApp.c)
 *     ?s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z @ 0x180273750 (-s_RestoreLibraries@CRestoreLibrariesExecute@@CAKPEAX@Z.c)
 *     ?NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x1802B86A0 (-NavigateToURL@CBandProxy@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z @ 0x1802D62F8 (-_PidlShellExec@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAUIUnknown@@@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x1802D6DD0 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z @ 0x1802E6A94 (-_TryClassicEject@CMtPtLocal@@AEAAJPEAXPEAUHWND__@@PEBG@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1802EA0A4 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 *     ?ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z @ 0x1802EDA40 (-ShowProperties@CRecycleBinCleaner@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x180315898 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z @ 0x180329728 (-MountDiscImages@@YAJPEAUIShellItemArray@@HPEAKPEAUHWND__@@@Z.c)
 *     ?_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z @ 0x180332B38 (-_LaunchDSQuery@CShellSearchExt@@AEAAJPEAUHWND__@@AEBU_GUID@@@Z.c)
 *     ?InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180339DC0 (-InvokeCommand@COpenWithMenu@@EEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     OpenStoreQueryByExtension @ 0x18033AE94 (OpenStoreQueryByExtension.c)
 *     ?Execute@LaunchSettingsPageHandler@@UEAAJXZ @ 0x1803825B0 (-Execute@LaunchSettingsPageHandler@@UEAAJXZ.c)
 *     ?_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18039AB00 (-_ExecuteApplet@CControlPanelCategoryModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803A6E90 (-OnEvent@COtherUsersBarrierPage@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     OpenFolderIfNotAlreadyOpen @ 0x1803AA514 (OpenFolderIfNotAlreadyOpen.c)
 *     ?_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z @ 0x1803E02A0 (-_IShellItem_ExecuteAsync@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18040C5D0 (-_OnSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@.c)
 *     ?Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHlink@@@Z @ 0x18041C650 (-Navigate@CRichPreviewBackgroundThreadData@@UEAAJKPEAUIBindCtx@@PEAUIBindStatusCallback@@PEAUIHl.c)
 *     ?OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18041DF6C (-OpenFolder@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z @ 0x18042EE1C (-DoDDE_ViewFolder@@YAHPEAUHWND__@@PEBGPEBIHKPEAUHMONITOR__@@@Z.c)
 *     OpenGroup @ 0x180431884 (OpenGroup.c)
 *     ?_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z @ 0x18043C0CC (-_RunCommand@CNewMenu@@AEAAJPEAUHWND__@@PEBG1@Z.c)
 *     ?s_OpenLocation@COpenLocationTask@@SAKPEAX@Z @ 0x18045A1C0 (-s_OpenLocation@COpenLocationTask@@SAKPEAX@Z.c)
 *     ?_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z @ 0x180465104 (-_ExpandInNavigationPane@CLibraryAddLocationTask@@QEAAXPEAUIShellItem@@@Z.c)
 *     ?WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z @ 0x18047412C (-WWMenuCommand@@YAJPEBGKPEAUHWND__@@@Z.c)
 *     ?_InvokeDefaultBrowserSearch@@YAJPEBG@Z @ 0x180474248 (-_InvokeDefaultBrowserSearch@@YAJPEBG@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18047433C (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z @ 0x18047ABF8 (-IShellItem_Execute@@YAJPEAUIShellItem@@PEBG@Z.c)
 *     ?ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z @ 0x18048A6FC (-ExecuteFolder@CShellDispatch@@IEAAJUtagVARIANT@@PEBG@Z.c)
 *     ?Synchronize@CFolder@@UEAAJXZ @ 0x18048C750 (-Synchronize@CFolder@@UEAAJXZ.c)
 *     ?InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180499540 (-InvokeCommand@CSFToolbar@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_Execute@CNavigateButton@@AEAAXXZ @ 0x1804B7084 (-_Execute@CNavigateButton@@AEAAXXZ.c)
 *     ?Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1804B80F0 (-Invoke@CControlPanelNavLinkCommand@@QEAAJPEAUHWND__@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z @ 0x180023574 (-ShellExecuteNormal@@YAKPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     ?InRunDllProcess@@YAHXZ @ 0x1800235F4 (-InRunDllProcess@@YAHXZ.c)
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
