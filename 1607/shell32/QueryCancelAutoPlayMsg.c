/*
 * XREFs of QueryCancelAutoPlayMsg @ 0x1802A294C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804007D0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x180451C08 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800AAD40 (IsDesktopExplorerProcess.c)
 */

__int64 __fastcall QueryCancelAutoPlayMsg(HWND hwnd)
{
  if ( !dword_1806BFC58 )
  {
    dword_1806BFC58 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_1806BFC58, 1u, 0LL);
  }
  return dword_1806BFC58;
}
