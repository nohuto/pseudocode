/*
 * XREFs of ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x18022836C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180185CD8 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801AE198 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B5828 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B6A9C (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     Printer_LoadIconsW @ 0x1801BA730 (Printer_LoadIconsW.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1803AACAC (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803CB8A0 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1803D21BC (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1803D2350 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x1800E7400 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

HRESULT __fastcall GetStockIcon(SHSTOCKICONID siid, UINT uFlags, HICON *a3)
{
  HRESULT result; // eax
  SHSTOCKICONINFO psii; // [rsp+20h] [rbp-248h] BYREF

  *a3 = 0LL;
  memset_0(&psii.hIcon, 0, 0x218uLL);
  psii.cbSize = 544;
  result = SHGetStockIconInfo(siid, uFlags, &psii);
  if ( result >= 0 )
    *a3 = psii.hIcon;
  return result;
}
