/*
 * XREFs of SHGetSetSettings @ 0x1800CE880
 * Callers:
 *     ?GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18001B280 (-GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x18003B79C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x180040DC4 (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180040FE8 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180079BE8 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18008D37C (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x18008E980 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800C83A4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x1800C9140 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x1800CC1EC (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ReadCabinetState @ 0x1800CF3C0 (ReadCabinetState.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800F1040 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     PathMakePretty @ 0x1800FB0BC (PathMakePretty.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801DAEF0 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ShowSuperHidden @ 0x1801ECEA4 (ShowSuperHidden.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x180218F1C (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     DllInstall @ 0x18021CCA0 (DllInstall.c)
 *     ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180221130 (-Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180236F54 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     SHBrowseForFolderA @ 0x180248A90 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x180248C90 (SHBrowseForFolderW.c)
 *     SHGetSettings @ 0x18026A100 (SHGetSettings.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1802907A0 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802A0900 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A0F70 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x1802A12A0 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 *     ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z @ 0x1802D2640 (-GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z.c)
 *     ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x1802D2870 (-SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803B27A4 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803B39A4 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803F01B0 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803F09EC (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18042B4B0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180434DA0 (-Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804432D4 (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804438F8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x180457EEC (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetViewOptionsForDispatch@@YAKXZ @ 0x1804868DC (-GetViewOptionsForDispatch@@YAKXZ.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18048AA00 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x1800CE978 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x1800CF1F4 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
 */

void __stdcall SHGetSetSettings(LPSHELLSTATEA lpss, DWORD dwMask, BOOL bSet)
{
  CachedShellState *v6; // rax
  int v7; // [rsp+40h] [rbp+8h] BYREF

  v7 = 0;
  if ( lpss || dwMask || !bSet )
  {
    AcquireSRWLockShared(&g_srwCachedShellState);
    v6 = CachedShellState::Get(&v7);
    CachedShellState::GetSetSettings(v6, lpss, dwMask, bSet, v7);
    ReleaseSRWLockShared(&g_srwCachedShellState);
  }
  else
  {
    SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  }
}
