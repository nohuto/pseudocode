/*
 * XREFs of ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180040318
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800401E0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1800402D4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18004036C (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_HandleUserPresenceChange(CQuietHoursManager *this, bool fUserIsPresent)
{
  QuietHoursUserPresence eUserPresence; // ebx
  unsigned __int16 v4; // dx
  unsigned __int16 usMinutesAfterMidnightQuietHoursBegins; // r8
  _SYSTEMTIME stCurrentTime; // [rsp+20h] [rbp-28h] BYREF

  if ( !fUserIsPresent )
  {
    GetLocalTime(&stCurrentTime);
    v4 = stCurrentTime.wMinute + 60 * stCurrentTime.wHour;
    if ( this->_eQuietHoursTimeWindow == QuietHoursExited )
    {
      usMinutesAfterMidnightQuietHoursBegins = this->_usMinutesAfterMidnightQuietHoursBegins;
      if ( v4 >= usMinutesAfterMidnightQuietHoursBegins )
        goto LABEL_10;
      if ( (unsigned int)v4 + 2 < usMinutesAfterMidnightQuietHoursBegins )
      {
LABEL_11:
        this->_eUserPresence = QuietHoursUserPresenceFalse;
        return;
      }
      if ( v4 >= usMinutesAfterMidnightQuietHoursBegins )
      {
LABEL_10:
        if ( (unsigned int)v4 + 2 < (unsigned int)usMinutesAfterMidnightQuietHoursBegins + 1440 )
          goto LABEL_11;
      }
    }
    this->_eUserPresence = QuietHoursUserPresenceAbsencePending;
    CQuietHoursManager::_UpdateTimers(this, QuietHoursTimerAbsenceAcknowledged);
    return;
  }
  eUserPresence = this->_eUserPresence;
  if ( eUserPresence )
  {
    this->_eUserPresence = QuietHoursUserPresenceTrue;
    CQuietHoursManager::_EvaluatePolicy(this);
  }
  if ( eUserPresence == QuietHoursUserPresenceAbsencePending )
  {
    ReleaseSRWLockExclusive(&this->_srwLock.m_SRWLock);
    SetThreadpoolTimer(this->_tmrQuietHoursAcknowledgeUserAbsence, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(this->_tmrQuietHoursAcknowledgeUserAbsence, 1);
    AcquireSRWLockExclusive(&this->_srwLock.m_SRWLock);
  }
}
