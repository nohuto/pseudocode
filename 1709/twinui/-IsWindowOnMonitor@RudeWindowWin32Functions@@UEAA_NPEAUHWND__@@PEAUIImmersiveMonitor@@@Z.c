/*
 * XREFs of ?IsWindowOnMonitor@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUIImmersiveMonitor@@@Z @ 0x180396460
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RudeWindowWin32Functions::IsWindowOnMonitor(
        RudeWindowWin32Functions *this,
        HWND__ *hwnd,
        IImmersiveMonitor *pMonitor)
{
  return DesktopFullscreenHelpers::IsWindowOnMonitor(hwnd, pMonitor);
}
