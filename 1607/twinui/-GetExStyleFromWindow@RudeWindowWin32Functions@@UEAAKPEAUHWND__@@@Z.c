/*
 * XREFs of ?GetExStyleFromWindow@RudeWindowWin32Functions@@UEAAKPEAUHWND__@@@Z @ 0x1801A7E80
 * Callers:
 *     ?MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions@@AEBUtagRECT@@_NPEAUHWND__@@3@Z @ 0x18010E388 (-MonitorRudeness@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUIRudeWindowWin32Functions.c)
 * Callees:
 *     <none>
 */

LONG __fastcall RudeWindowWin32Functions::GetExStyleFromWindow(RudeWindowWin32Functions *this, HWND a2)
{
  return GetWindowLongW(a2, -20);
}
