/*
 * XREFs of QueryCancelAutoPlayMsg @ 0x1801EC36C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18036F840 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z @ 0x1803C33A4 (-AppAllowsAutoRun@CMountPoint@@QEAAHPEAUHWND__@@K@Z.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180084160 (IsDesktopExplorerProcess.c)
 */

__int64 __fastcall QueryCancelAutoPlayMsg(HWND hwnd)
{
  if ( !dword_1805F3894 )
  {
    dword_1805F3894 = RegisterWindowMessageW(L"QueryCancelAutoPlay");
    if ( !IsDesktopExplorerProcess() )
      ChangeWindowMessageFilterEx(hwnd, dword_1805F3894, 1u, 0LL);
  }
  return dword_1805F3894;
}
