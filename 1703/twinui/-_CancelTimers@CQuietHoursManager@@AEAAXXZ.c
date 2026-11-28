/*
 * XREFs of ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x1803C977C
 * Callers:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1803C9650 (-ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CQuietHoursManager::_CancelTimers(CQuietHoursManager *this)
{
  SetThreadpoolTimer(this->_tmrQuietHoursEnter, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this->_tmrQuietHoursEnter, 1);
  SetThreadpoolTimer(this->_tmrQuietHoursExitStart, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this->_tmrQuietHoursExitStart, 1);
  SetThreadpoolTimer(this->_tmrQuietHoursExitComplete, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this->_tmrQuietHoursExitComplete, 1);
  SetThreadpoolTimer(this->_tmrQuietHoursAcknowledgeUserAbsence, 0LL, 0, 0);
  WaitForThreadpoolTimerCallbacks(this->_tmrQuietHoursAcknowledgeUserAbsence, 1);
}
