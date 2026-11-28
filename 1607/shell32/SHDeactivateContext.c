/*
 * XREFs of SHDeactivateContext @ 0x180057DF4
 * Callers:
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180007BF0 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x180014F08 (SHFusionCreateDialogParam.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800226E0 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     SHFusionLoadLibrary @ 0x180057C78 (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x180057CC8 (SHFusionCreateWindowEx.c)
 *     SHFusionCreateWindow @ 0x180058E44 (SHFusionCreateWindow.c)
 *     LinkWindow_RegisterClass @ 0x1800590F0 (LinkWindow_RegisterClass.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x18012EE30 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x180130F9C (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x18013995C (SHFusionDialogBoxParam.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x18016241C (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x180193AD0 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x1802D8DF0 (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x18036B8B0 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x1804A36D8 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x1804D82D8 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x1804D83BC (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18051222C (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     CreatePropertySheetPageW @ 0x180530810 (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x180530994 (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x180530FB8 (SHFusionTaskDialogIndirect.c)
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
