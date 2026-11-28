/*
 * XREFs of SHPropertyBag_ReadBOOLDef @ 0x18008BD6C
 * Callers:
 *     ?NavigateAway@CReadingPaneModuleHost@@QEAAXXZ @ 0x18005117C (-NavigateAway@CReadingPaneModuleHost@@QEAAXXZ.c)
 *     ?_CanShowView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1800973C0 (-_CanShowView@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ @ 0x180110B44 (-_IsAppLocationsExpanded@CProperTreeHost@@AEAA_NXZ.c)
 *     ?LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ @ 0x180112BB0 (-LayoutInitialized@CProperTreeModuleInner@@UEAAJXZ.c)
 *     ?_UpdateButton@CProperTreeModuleInner@@AEAAXXZ @ 0x180113114 (-_UpdateButton@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z @ 0x180118390 (-Notify@CReadingPaneModuleInner@@UEAAJPEBG@Z.c)
 *     ?Notify@CReadingPaneModule@@UEAAJPEBG@Z @ 0x180119500 (-Notify@CReadingPaneModule@@UEAAJPEBG@Z.c)
 *     ?_ShowingView@CDefView@@AEAAHXZ @ 0x180159EAC (-_ShowingView@CDefView@@AEAAHXZ.c)
 *     ?Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ @ 0x180178180 (-Dispatch@CReadingPaneHostUpdateWorkItem@@UEAAJXZ.c)
 *     ?_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180271A04 (-_DoneDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z @ 0x180274830 (-_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z.c)
 *     ?_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1802758FC (-_InitAutoCloseSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z @ 0x180276C9C (-_PostOperation@CCDBurn@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180276FF4 (-_ProgressDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802787F4 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x18027A118 (-_WizardThreadProc@CCDBurn@@AEAAJXZ.c)
 *     ?_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802D5A9C (-_QueryConnectionAndDisplayState@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAW4tagOFFLINEFILES_CON.c)
 *     ?_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z @ 0x180385E18 (-_TogglePane@CCommandModuleInner@@AEAAXPEBG@Z.c)
 *     ?Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x1803E0A60 (-Load@CResultsFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 *     ?IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z @ 0x1804C32D0 (-IsDirty@CDesktopIconPropSheetPage@@QEAAJPEAUIPropertyBag@@PEAH1@Z.c)
 *     ?_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z @ 0x1804C3B4C (-_LoadDeskIconState@CDesktopIconPropSheetPage@@IEAAJPEAUIPropertyBag@@@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x1804F2578 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 *     IsFolderTreeVisible @ 0x1804F8B9C (IsFolderTreeVisible.c)
 *     IsNavPaneVisible @ 0x1804F8C1C (IsNavPaneVisible.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall SHPropertyBag_ReadBOOLDef(IPropertyBag *a1, const WCHAR *a2, BOOL *a3, BOOL a4)
{
  HRESULT result; // eax

  result = PSPropertyBag_ReadBOOL(a1, a2, a3);
  if ( result < 0 )
    *a3 = a4;
  return result;
}
