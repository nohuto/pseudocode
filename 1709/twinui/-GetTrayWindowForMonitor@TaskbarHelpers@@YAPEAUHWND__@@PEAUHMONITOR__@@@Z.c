/*
 * XREFs of ?GetTrayWindowForMonitor@TaskbarHelpers@@YAPEAUHWND__@@PEAUHMONITOR__@@@Z @ 0x180236510
 * Callers:
 *     ?_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ @ 0x1800D48FC (-_EnsureDesktopZOrder@CMultitaskingViewFrame@@AEAAXXZ.c)
 *     ?NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z @ 0x18025A604 (-NotifyTrayFlyoutIsVisible@CBaseTrayFlyoutExperienceManager@@AEAAX_N@Z.c)
 *     ?UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ @ 0x18025C06C (-UpdateFocusOnDismiss@CBaseTrayFlyoutExperienceManager@@AEAAJXZ.c)
 *     ?Initialize@VirtualDesktopGestureWindow@@QEAAJXZ @ 0x18044EC74 (-Initialize@VirtualDesktopGestureWindow@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

HWND__ *__fastcall TaskbarHelpers::GetTrayWindowForMonitor(HMONITOR__ *hmonTarget)
{
  _QWORD v2[3]; // [rsp+20h] [rbp-18h] BYREF
  HWND__ *hwndTray; // [rsp+40h] [rbp+8h] BYREF

  hwndTray = 0LL;
  v2[1] = hmonTarget;
  v2[0] = &hwndTray;
  EnumWindows(
    (WNDENUMPROC)EnumWindowsHelpers::LambdaEnumWindowsProc<_lambda_afd9dab7360131ccbda0c4f57e8ea426_>,
    (LPARAM)v2);
  return hwndTray;
}
