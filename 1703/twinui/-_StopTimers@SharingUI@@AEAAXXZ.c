/*
 * XREFs of ?_StopTimers@SharingUI@@AEAAXXZ @ 0x180412308
 * Callers:
 *     ??1SharingUI@@EEAA@XZ @ 0x18040E110 (--1SharingUI@@EEAA@XZ.c)
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18040F310 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z @ 0x180411B08 (-_ReportError@SharingUI@@AEAAXW4ERROR_DISPLAY_FLAGS@@IPEBG@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180193CBC (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 */

void __fastcall SharingUI::_StopTimers(SharingUI *this)
{
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgress);
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgressMinimum);
  DirectUI::SimpleTimer::Stop(&this->_timerShowProgressMaximum);
}
