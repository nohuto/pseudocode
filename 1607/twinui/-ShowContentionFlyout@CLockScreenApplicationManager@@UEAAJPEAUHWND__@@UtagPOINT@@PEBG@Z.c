/*
 * XREFs of ?ShowContentionFlyout@CLockScreenApplicationManager@@UEAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x1803F1630
 * Callers:
 *     ?ShowContentionFlyout@CLockScreenApplicationManager@@WDA@EAAJPEAUHWND__@@UtagPOINT@@PEBG@Z @ 0x1801E4650 (-ShowContentionFlyout@CLockScreenApplicationManager@@WDA@EAAJPEAUHWND__@@UtagPOINT@@PEBG@Z.c)
 * Callees:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1803F1860 (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 */

__int64 __fastcall CLockScreenApplicationManager::ShowContentionFlyout(
        CLockScreenApplicationManager *this,
        HWND a2,
        struct tagPOINT a3,
        const unsigned __int16 *a4)
{
  int v5; // [rsp+40h] [rbp-28h] BYREF
  struct tagPOINT v6[4]; // [rsp+48h] [rbp-20h] BYREF

  v5 = 0;
  v6[0] = a3;
  v6[1] = a3;
  return CLockScreenApplicationManager::_ShowContentionFlyoutForOrder(this, a2, v6, &v5, a4, 2, -1);
}
