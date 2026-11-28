/*
 * XREFs of ?_RefreshView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800559C0
 * Callers:
 *     ?_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180052B00 (-_Exec@CDefView@@AEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1800565B8 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x18005669C (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?Refresh@CDefView@@UEAAJXZ @ 0x1801C7080 (-Refresh@CDefView@@UEAAJXZ.c)
 *     ?SetMaxItemCount@CDefView@@UEAAJI@Z @ 0x1801C8CA0 (-SetMaxItemCount@CDefView@@UEAAJI@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D379C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOCATION_LOCATION@@W4RIBBON_VISIBILITY@@W4EXPLORER_COMMAND_SQM_SELECTED_STATE@@PEAUIShellItem@@PEAUIUnknown@@K@Z @ 0x180082E58 (-_Fire_CommandHandlerInvokeTelemetry@@YAXW4EXPLORER_COMMAND_SQM_ID@@W4EXPLORER_COMMAND_SQM_INVOC.c)
 */

__int64 __fastcall CDefView::_RefreshView(__int64 a1, int a2, __int64 a3)
{
  _Fire_CommandHandlerInvokeTelemetry(12448LL, 0LL, a3, 2LL, 0LL, a1, 0);
  if ( (*(_DWORD *)(a1 + 800) & 0x8000) != 0 )
  {
    KillTimer(*(HWND *)(a1 + 632), 1uLL);
    *(_DWORD *)(a1 + 800) &= ~0x8000u;
  }
  return CDefView::_ReloadView(a1, a2 | 0x17u);
}
