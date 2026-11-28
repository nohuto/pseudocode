/*
 * XREFs of SHGetSetSettings @ 0x180030920
 * Callers:
 *     ?GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDecorator@@@Z @ 0x180003AD0 (-GetThumbnailAdorner@CThumbnailAdornerFactory@@UEAAJPEAUIShellItem2@@HPEAPEAUIImageListImageDeco.c)
 *     ?GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180017A00 (-GetState@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?_CreateDesktopView@CDesktopBrowser@@IEAAJXZ @ 0x180050358 (-_CreateDesktopView@CDesktopBrowser@@IEAAJXZ.c)
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18005226C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 *     ?_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItemCollectionFactory@@@Z @ 0x180052468 (-_CreateCollectionFactory@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@PEAPEAUIItem.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180054B7C (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005AED4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?RefreshSettings@CListViewHost@@UEAAJXZ @ 0x18005BA50 (-RefreshSettings@CListViewHost@@UEAAJXZ.c)
 *     ?_UpdateSelectionMode@CListViewHost@@AEAAXXZ @ 0x18005EADC (-_UpdateSelectionMode@CListViewHost@@AEAAXXZ.c)
 *     ?_GetEnumFlags@CProperTreeHost@@AEAAKXZ @ 0x18006D278 (-_GetEnumFlags@CProperTreeHost@@AEAAKXZ.c)
 *     ReadCabinetState @ 0x1800D23D0 (ReadCabinetState.c)
 *     PathMakePretty @ 0x1800D5830 (PathMakePretty.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800D8200 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     ?_InitTree@CScopeDialog@@AEAAJXZ @ 0x1801DC7E4 (-_InitTree@CScopeDialog@@AEAAJXZ.c)
 *     ShowSuperHidden @ 0x1801EDF64 (ShowSuperHidden.c)
 *     ?s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z @ 0x18021AC78 (-s_DetermineThumbnailFlags@CDragDropHelper@@CAXPEAUIShellItemArray@@PEAW4ITSIF@@@Z.c)
 *     DllInstall @ 0x18021E9F0 (DllInstall.c)
 *     ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180222CD0 (-Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z @ 0x180238944 (-_NotifyAboutWebView@CFolderCustomize@@AEAAHPEAUHWND__@@@Z.c)
 *     SHBrowseForFolderA @ 0x1802490E0 (SHBrowseForFolderA.c)
 *     SHBrowseForFolderW @ 0x1802492E0 (SHBrowseForFolderW.c)
 *     SHGetSettings @ 0x180266CB0 (SHGetSettings.c)
 *     ?SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18028CC70 (-SetItems@CItemThumbnail@@UEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18029D000 (-GetState@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18029D670 (-Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x18029D9C0 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 *     ?GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z @ 0x1802D0170 (-GetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJPEAH@Z.c)
 *     ?SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z @ 0x1802D03A0 (-SetCheckState@CThumbnailsOrIconRegTreeItem@@UEAAJH@Z.c)
 *     ?_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z @ 0x1803B6CA0 (-_OnGetInfoTip@CListViewHost@@AEAAXPEAUtagNMLVGETINFOTIPW@@@Z.c)
 *     ?_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1803B7F34 (-_Create_BackgrndHMENU@CDefView@@AEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z @ 0x1803F2C80 (-OnInitDialog@CLocalRecycleBinPropDlg@@EEAA_J_K_J@Z.c)
 *     ?_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ @ 0x1803F34BC (-_OnApply@CLocalRecycleBinPropDlg@@AEAAXXZ.c)
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x1804282A0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z @ 0x180431BD0 (-Write@CActiveDesktop@@UEAAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z @ 0x1804450C0 (-OnSettingChange@CDesktopIconPropSheetPage@@QEAAXPEAUHWND__@@_J@Z.c)
 *     ?_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z @ 0x1804456D8 (-_OnInitDesktopOptionsUI@CDesktopIconPropSheetPage@@IEAAJPEAUHWND__@@@Z.c)
 *     ?_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z @ 0x18045A9C4 (-_CreateUsersLibraryFolderSet@@YAJPEAUIUpdatableItemSetCallback@@PEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetViewOptionsForDispatch@@YAKXZ @ 0x1804893AC (-GetViewOptionsForDispatch@@YAKXZ.c)
 *     ?GetSetting@CShellDispatch@@UEAAJJPEAF@Z @ 0x18048D4B0 (-GetSetting@CShellDispatch@@UEAAJJPEAF@Z.c)
 * Callees:
 *     ?GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z @ 0x180030A18 (-GetSetSettings@CachedShellState@@QEAAXPEAUSHELLSTATEW@@KHH@Z.c)
 *     ?Get@CachedShellState@@SAPEAV1@PEAH@Z @ 0x180031294 (-Get@CachedShellState@@SAPEAV1@PEAH@Z.c)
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
