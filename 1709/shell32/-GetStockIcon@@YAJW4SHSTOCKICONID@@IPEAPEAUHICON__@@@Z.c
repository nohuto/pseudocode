/*
 * XREFs of ?GetStockIcon@@YAJW4SHSTOCKICONID@@IPEAPEAUHICON__@@@Z @ 0x180229F6C
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180183618 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 *     ?_Balloon@CCDBurn@@CAJXZ @ 0x1801AE7E8 (-_Balloon@CCDBurn@@CAJXZ.c)
 *     ?_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x1801B5F54 (-_RecordingPrshtInit@CCDBurn@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1801B71C8 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     Printer_LoadIconsW @ 0x1801BAD00 (Printer_LoadIconsW.c)
 *     ?_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z @ 0x1803AE80C (-_Show@CInsertDiscDialog@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z @ 0x1803CEE50 (-_CreateNotifyIcon@CCloseSession@@AEAAHPEAUHWND__@@@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1803D598C (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1803D5B20 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 * Callees:
 *     SHGetStockIconInfo @ 0x1800E96D0 (SHGetStockIconInfo.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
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
