/*
 * XREFs of ?ApplicationChanged@CSwitcherNotificationService@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180043750
 * Callers:
 *     ?ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180042E90 (-ApplicationChanged@CBackstackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHW.c)
 * Callees:
 *     ?s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA?AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApplication@@W42@@Z @ 0x180042788 (-s_RemoveSwitcherFlags@CSwitcherNotificationService@@CA-AW4APP_SWITCHER_FLAGS@@PEAUIImmersiveApp.c)
 */

__int64 __fastcall CSwitcherNotificationService::ApplicationChanged(
        CSwitcherNotificationService *this,
        IImmersiveApplication *pChangedApplication,
        IMM_APP_CHANGED changes,
        HWND__ *__formal)
{
  if ( changes == IAC_FORGOTTEN || changes == IAC_FORGOTTEN_FOR_TERMINATION )
    CSwitcherNotificationService::s_RemoveSwitcherFlags(pChangedApplication, ASF_TASKBAR|ASF_SWITCHLIST);
  return 0LL;
}
