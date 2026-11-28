/*
 * XREFs of ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x1800529C0
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x18005283C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800DE53C (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800DEE68 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
 * Callees:
 *     <none>
 */

char __fastcall RudeWindowWin32Functions::GetWindowRectForFullscreenCheck(
        RudeWindowWin32Functions *this,
        HWND window,
        tagRECT *windowRect)
{
  char v6; // bl

  if ( (GetWindowLongW(window, -16) & 0xC40000) == 0 )
    return GetWindowRect(window, windowRect);
  v6 = 0;
  if ( !GetClientRect(window, windowRect) )
    return 0;
  SetLastError(0);
  if ( MapWindowPoints(window, 0LL, (LPPOINT)windowRect, 2u) || !GetLastError() )
    return 1;
  return v6;
}
