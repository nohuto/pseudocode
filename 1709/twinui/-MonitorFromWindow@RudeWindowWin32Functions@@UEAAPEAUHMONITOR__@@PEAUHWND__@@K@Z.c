/*
 * XREFs of ?MonitorFromWindow@RudeWindowWin32Functions@@UEAAPEAUHMONITOR__@@PEAUHWND__@@K@Z @ 0x1800DEFA0
 * Callers:
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800DEE68 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
 * Callees:
 *     <none>
 */

HMONITOR __fastcall RudeWindowWin32Functions::MonitorFromWindow(
        RudeWindowWin32Functions *this,
        HWND hwnd,
        DWORD dwFlags)
{
  return MonitorFromWindow(hwnd, dwFlags);
}
