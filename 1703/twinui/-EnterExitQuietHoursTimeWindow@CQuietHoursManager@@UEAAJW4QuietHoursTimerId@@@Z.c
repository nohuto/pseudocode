/*
 * XREFs of ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1803C93F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1800402D4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18004036C (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180040574 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 */

__int64 __fastcall CQuietHoursManager::EnterExitQuietHoursTimeWindow(
        CQuietHoursManager *this,
        QuietHoursTimerId idTimer)
{
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap78);
  if ( (unsigned int)idTimer <= QuietHoursTimerExitComplete )
  {
    CQuietHoursManager::_UpdateQuietHoursWindow((CQuietHoursManager *)((char *)this - 80));
LABEL_3:
    CQuietHoursManager::_UpdateTimers((CQuietHoursManager *)((char *)this - 80), idTimer);
    goto LABEL_4;
  }
  if ( idTimer != QuietHoursTimerAbsenceAcknowledged )
    goto LABEL_3;
  if ( HIDWORD(this->_rgPublish._parrayT) == 2 )
    HIDWORD(this->_rgPublish._parrayT) = 1;
LABEL_4:
  CQuietHoursManager::_EvaluatePolicy((CQuietHoursManager *)((char *)this - 80));
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap78);
  return 0LL;
}
