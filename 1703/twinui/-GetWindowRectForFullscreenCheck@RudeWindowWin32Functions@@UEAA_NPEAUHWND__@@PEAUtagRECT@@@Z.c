/*
 * XREFs of ?GetWindowRectForFullscreenCheck@RudeWindowWin32Functions@@UEAA_NPEAUHWND__@@PEAUtagRECT@@@Z @ 0x180052D90
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x180052B2C (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800D0B90 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 *     CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d7288b___ @ 0x1800D1384 (CGlobalRudeWindowManager--ForEachMonitorFullscreenWindowIsOn__lambda_e1e6774f879ede5ffad7318a49d.c)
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
  if ( GetClientRect(window, windowRect) && (MapWindowPoints(window, 0LL, (LPPOINT)windowRect, 2u) || !GetLastError()) )
    return 1;
  return v6;
}
