/*
 * XREFs of QueryCancelAutoPlayMsg @ 0x180246204
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x1803DB7D0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x180433224 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x1800BB660 (IsDesktopExplorerProcess.c)
 */

__int64 __fastcall QueryCancelAutoPlayMsg(HWND hwnd)
{
  if ( !dword_18070E00C )
  {
    dword_18070E00C = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_18070E00C, 1u, 0LL);
  }
  return dword_18070E00C;
}
