/*
 * XREFs of SHParseDisplayName @ 0x180032590
 * Callers:
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18002A874 (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180030770 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180030884 (-SHSimpleIDListFromFindDataAndFlags@@YAJPEBGPEBU_WIN32_FIND_DATAW@@W4SIMPLE_IDLIST_FLAGS@@PEAPEA.c)
 *     ?_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z @ 0x18004C65C (-_InitCommandExec@CShellExecute@@AEAAJPEAUIExecuteCommand@@PEAUIAssociationArray@@@Z.c)
 *     ?ParseOrValidateTargetIdList@CShellExecute@@AEAA?AW4TRYRESULT@@H@Z @ 0x18004C840 (-ParseOrValidateTargetIdList@CShellExecute@@AEAA-AW4TRYRESULT@@H@Z.c)
 *     _GetAppropriateLog @ 0x180075C60 (_GetAppropriateLog.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180080A38 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ILCreateFromPathEx @ 0x180087B68 (ILCreateFromPathEx.c)
 *     GenerateUserAssocChangeNotification @ 0x180090E58 (GenerateUserAssocChangeNotification.c)
 *     SHGetFileInfoW_0 @ 0x1800919D8 (SHGetFileInfoW_0.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x1800C5070 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ @ 0x1800E5E80 (-EnsureLoaded@CControlPanelCategoryList@@UEAAJXZ.c)
 *     ?_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z @ 0x1800FE1E4 (-_GetCommandFolder@@YAJPEAPEAUIShellFolder@@@Z.c)
 *     ?CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180110B34 (-CreateTombstoneLnk@CBackupLocationManager@@QEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     _lambda_3201439853b150a9d9d3506568a2567c_::operator() @ 0x1801BB218 (_lambda_3201439853b150a9d9d3506568a2567c_--operator().c)
 *     PropVariantToIDList @ 0x1801D7430 (PropVariantToIDList.c)
 *     ?_InitExplorerBrowser@CScopeDialog@@AEAAJXZ @ 0x1801DC4E4 (-_InitExplorerBrowser@CScopeDialog@@AEAAJXZ.c)
 *     SHBindToObjectByName @ 0x1801EC610 (SHBindToObjectByName.c)
 *     ?_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180226F40 (-_OnCompatibilityFiles@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z @ 0x18023B650 (-_BrowseToResultsFolder@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@@Z.c)
 *     ?_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z @ 0x180247208 (-_BrowseOnCommand@@YAXPEAUBFSF@@HPEAUHWND__@@I@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x180247918 (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z @ 0x1802545BC (-GetShellFolder@@YAJPEBGPEAPEAUIShellFolder@@@Z.c)
 *     ?AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x1802703C0 (-AdjustIDListToAllItemsView@COpenControlPanel@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z @ 0x18027055C (-CPL_AddTaskToRecentDocs@@YAXPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x180270630 (-CPL_AddToRecentDocsByPath@@YAXPEBG@Z.c)
 *     ?CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180271390 (-CreateFullPidlForApplet@@YAJPEAUIShellFolder2@@W4tagCPCAT@@PEBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIS.c)
 *     ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x180271E84 (-_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z.c)
 *     ?_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802C1BAC (-_Navigate@CControlPanelNavModuleInner@@AEAAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D376C (-_GeneratePidl@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z @ 0x1802D3AB8 (-_ParseQuickParse@CShellUrl@@AEAAJPEBGK@Z.c)
 *     ?_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z @ 0x1802D3BD4 (-_ParseURLFromOutsideSource@CShellUrl@@AEAAJKW4PURLFOSFLAGS@@PEBGPEAGPEAKPEAH@Z.c)
 *     ?InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z @ 0x1802DD290 (-InvokeVerb@CAutoplayHandler@@UEAAJPEBGKH@Z.c)
 *     ?SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1802E1940 (-SetDirectory@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802E1BF0 (-CreateSimpleIDListWithSFGAOFlags@@YAJPEBGKPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1802EE394 (-_ShowOverflowMenu@CCommandModuleInner@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x1803027EC (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180314F50 (-DeleteUrlEntry@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z @ 0x180315120 (-FindTravelEntryWithUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAGPEAPEAUITravelEntry@@@Z.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x1803160D0 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z @ 0x1803161A8 (-UpdateExternal@CTravelEntry@@QEAAJPEAUIUnknown@@0@Z.c)
 *     ?_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z @ 0x18039CB18 (-_OnClickedViewByButton@CControlPanelCategoryModuleInner@@AEAAXPEAUtagPOINT@@@Z.c)
 *     ?_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803CAE24 (-_CreateSearchFolderItemOverPath@CFSTransfer@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ @ 0x1803D065C (-_CacheItemIDFromSelection@CSharePointView@@AEAAJXZ.c)
 *     ?_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F0F0C (-_CreateKnownFolderPidl@CBackupLocationManager@@AEBAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F1388 (-_DuplicateShortcut@CBackupLocationManager@@AEBAJPEBG0PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803F1B98 (-_PersistLnk@CBackupLocationManager@@AEBAJPEAUIShellLinkW@@PEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z @ 0x18042D8D4 (-_DDE_EvaluateCommandLine@@YAJPEAU_DDECONV@@PEBG11PEAPEAG@Z.c)
 *     ?_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x18044832C (-_WriteImages@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 *     ?_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804632D8 (-_SetUpExplorerBrowser@CManageLibraryLocationBase@@IEAAJXZ.c)
 *     ?_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z @ 0x1804982F0 (-_GetIEnumIDList@CQuickLinks@@EEAAJKPEAPEAUIEnumIDList@@@Z.c)
 *     ?_InternalInit@CQuickLinks@@AEAAJXZ @ 0x1804984A0 (-_InternalInit@CQuickLinks@@AEAAJXZ.c)
 *     ?Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z @ 0x1804B9010 (-Navigate@CNavigateButton@@SAXPEBG0PEAUIUnknown@@_N@Z.c)
 *     ?Notify@CControlPanelPage@@UEAAJPEBG@Z @ 0x1804BA840 (-Notify@CControlPanelPage@@UEAAJPEBG@Z.c)
 *     _ShellExecuteRunApp @ 0x1804BCCB8 (_ShellExecuteRunApp.c)
 *     ?Shuffle@CWallpaperCollection@@QEAAXPEBG@Z @ 0x1804C2EA0 (-Shuffle@CWallpaperCollection@@QEAAXPEBG@Z.c)
 * Callees:
 *     BindCtx_AddObjectParam_0 @ 0x1800321F0 (BindCtx_AddObjectParam_0.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall SHParseDisplayName(
        PCWSTR pszName,
        IBindCtx *pbc,
        LPITEMIDLIST *ppidl,
        SFGAOF sfgaoIn,
        SFGAOF *psfgaoOut)
{
  HRESULT v8; // edi
  IBindCtx *v9; // rbx
  __int64 v10; // r12
  LPBC ppbc; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-30h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-28h] BYREF
  LPWSTR ppwsz; // [rsp+58h] [rbp-20h] BYREF
  __int64 v16; // [rsp+60h] [rbp-18h] BYREF

  *ppidl = 0LL;
  if ( psfgaoOut )
    *psfgaoOut = 0;
  v8 = SHStrDupW(pszName, &ppwsz);
  if ( v8 >= 0 )
  {
    v16 = 0LL;
    v8 = STORAGE_SHGetDesktopFolderWorker(&v16);
    if ( v8 >= 0 )
    {
      v9 = 0LL;
      if ( !pbc )
      {
        v8 = CreateBindCtx(0, &ppbc);
        if ( v8 >= 0 )
        {
          v8 = BindCtx_AddObjectParam_0((__int64)ppbc);
          if ( v8 >= 0 )
          {
            v9 = ppbc;
            ((void (__fastcall *)(LPBC))ppbc->lpVtbl->AddRef)(ppbc);
          }
          ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
        }
        pbc = v9;
      }
      if ( v8 >= 0 )
      {
        v10 = v16;
        LODWORD(ppbc) = sfgaoIn;
        phwnd = 0LL;
        if ( pbc
          && ((int (__fastcall *)(IBindCtx *, const wchar_t *, IUnknown **))pbc->lpVtbl->GetObjectParam)(
               pbc,
               L"UI During Binding",
               &punk) >= 0 )
        {
          IUnknown_GetWindow(punk, &phwnd);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        v8 = (*(__int64 (__fastcall **)(__int64, HWND, IBindCtx *, LPWSTR, _QWORD, LPITEMIDLIST *, unsigned __int64))(*(_QWORD *)v10 + 24LL))(
               v10,
               phwnd,
               pbc,
               ppwsz,
               0LL,
               ppidl,
               (unsigned __int64)&ppbc & -(__int64)(psfgaoOut != 0LL));
        if ( v8 >= 0 && psfgaoOut )
          *psfgaoOut = (unsigned int)ppbc & sfgaoIn;
      }
      if ( v9 )
        ((void (__fastcall *)(IBindCtx *))v9->lpVtbl->Release)(v9);
    }
    CoTaskMemFree(ppwsz);
    if ( v16 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v8;
}
