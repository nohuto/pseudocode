/*
 * XREFs of ?ShutdownServices@CQuietHoursManager@@UEAAJPEAUIProfferService@@@Z @ 0x1803C9650
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1800402D4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x1803C977C (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::ShutdownServices(CQuietHoursManager *this, IProfferService *pProfferService)
{
  _TP_TIMER **p_tmrQuietHoursEnter; // rsi

  p_tmrQuietHoursEnter = &this->_tmrQuietHoursEnter;
  AcquireSRWLockExclusive((PSRWLOCK)&this->_tmrQuietHoursEnter);
  CQuietHoursManager::_CancelTimers((CQuietHoursManager *)((char *)this - 32));
  *(&this->gap8 + 5) = 0;
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)((char *)this - 32));
  ReleaseSRWLockExclusive((PSRWLOCK)p_tmrQuietHoursEnter);
  return 0LL;
}
