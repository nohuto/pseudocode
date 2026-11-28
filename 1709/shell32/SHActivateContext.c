/*
 * XREFs of SHActivateContext @ 0x180063158
 * Callers:
 *     SHFusionCreateWindow @ 0x18001A948 (SHFusionCreateWindow.c)
 *     SHFusionLoadLibrary @ 0x180062FE4 (SHFusionLoadLibrary.c)
 *     SHFusionCreateWindowEx @ 0x180063034 (SHFusionCreateWindowEx.c)
 *     ?OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1800E87E0 (-OnHosted@CControlPanelCategoryModuleInner@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?_CreateControls@CSaveControlsModuleInner@@AEAAJXZ @ 0x1800F6B54 (-_CreateControls@CSaveControlsModuleInner@@AEAAJXZ.c)
 *     ?_CreateControls@CAppControlsModuleInner@@AEAAJXZ @ 0x1800F7B20 (-_CreateControls@CAppControlsModuleInner@@AEAAJXZ.c)
 *     SHFusionDialogBoxParam @ 0x1800F91D8 (SHFusionDialogBoxParam.c)
 *     LinkWindow_RegisterClass @ 0x1800FEB50 (LinkWindow_RegisterClass.c)
 *     ?ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z @ 0x18022AD9C (-ShowAdminInfoTaskDialog@@YAJPEAUHWND__@@PEBG1@Z.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x1802A9B98 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z @ 0x1802D4490 (-Show@CCDBurnGlobalSettingsDialog@@UEAAJPEAUHWND__@@H@Z.c)
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x18035DAC4 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 *     ?ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z @ 0x18039E8C0 (-ActivateTooltip@CHWNDView@@UEAAXPEAVElement@DirectUI@@K@Z.c)
 *     ?Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z @ 0x180415930 (-Show@CPrepareDiscDialog@@QEAAHPEAUHWND__@@PEAPEAU2@@Z.c)
 *     ?_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z @ 0x18045C354 (-_ShowErrorDialog@CExecuteOpenSearchDescription@@AEAAJJ@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18045C43C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180497C08 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     SHFusionCreateDialogParam @ 0x1804B54E8 (SHFusionCreateDialogParam.c)
 *     CreatePropertySheetPageW @ 0x1804B56C0 (CreatePropertySheetPageW.c)
 *     FilterSpecFromMultiSz @ 0x1804B5838 (FilterSpecFromMultiSz.c)
 *     SHFusionTaskDialogIndirect @ 0x1804B5F0C (SHFusionTaskDialogIndirect.c)
 * Callees:
 *     SHFusionInitializeFromModuleID @ 0x1800631BC (SHFusionInitializeFromModuleID.c)
 */

BOOL __fastcall SHActivateContext(ULONG_PTR *a1)
{
  HANDLE v2; // rcx

  *a1 = 0LL;
  v2 = g_hActCtx;
  if ( g_hActCtx != (HANDLE)-1LL )
    goto LABEL_2;
  if ( !hModule )
    return 1;
  if ( hModule != (HMODULE)-1LL )
  {
    SHFusionInitializeFromModuleID();
    v2 = g_hActCtx;
    if ( g_hActCtx != (HANDLE)-1LL )
    {
LABEL_2:
      *a1 = 0LL;
      return ActivateActCtx(v2, a1);
    }
    return 1;
  }
  return 0;
}
