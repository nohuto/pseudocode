/*
 * XREFs of SHDeactivateContext @ 0x1800BC180
 * Callers:
 *     SHFusionCreateWindow @ 0x180019170 (SHFusionCreateWindow.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800306E4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     SHFusionCreateDialogParam @ 0x180032F3C (SHFusionCreateDialogParam.c)
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180040D10 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     SHFusionLoadLibrary @ 0x1800BBFF0 (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x1800BC03C (SHFusionCreateWindowEx.c)
 *     LinkWindow_RegisterClass @ 0x1800DCED0 (LinkWindow_RegisterClass.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18013DFC4 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x18014000C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x18014B470 (SHFusionDialogBoxParam.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x180279B5C (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D97B0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1803657D4 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x18040DBB0 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x18049AE2C (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804D530C (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804D53F0 (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18053F8AC (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreatePropertySheetPageW @ 0x180564658 (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x180564818 (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x180565088 (SHFusionTaskDialogIndirect.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall SHDeactivateContext(ULONG_PTR ulCookie)
{
  BOOL result; // eax

  if ( ulCookie )
    return DeactivateActCtx(0, ulCookie);
  return result;
}
