/*
 * XREFs of ?InternalGetWindowText@RudeWindowWin32Functions@@UEAAHPEAUHWND__@@PEAGH@Z @ 0x1800D1470
 * Callers:
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x1800D093C (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 *     ?FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@PEAUHWND__@@@Z @ 0x1800D0B90 (-FullscreenWindow@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Function.c)
 * Callees:
 *     <none>
 */

int __fastcall RudeWindowWin32Functions::InternalGetWindowText(
        RudeWindowWin32Functions *this,
        HWND hwnd,
        wchar_t *pString,
        int cchMaxCount)
{
  return InternalGetWindowText(hwnd, pString, cchMaxCount);
}
