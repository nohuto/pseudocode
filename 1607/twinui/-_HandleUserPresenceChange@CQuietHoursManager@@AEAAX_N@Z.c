/*
 * XREFs of ?_HandleUserPresenceChange@CQuietHoursManager@@AEAAX_N@Z @ 0x180107F78
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x180107CC0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x180107DB8 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180107FD4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_HandleUserPresenceChange(CQuietHoursManager *this, char a2)
{
  int v3; // ebx
  unsigned __int16 v4; // dx
  unsigned __int16 v5; // r8
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  if ( !a2 )
  {
    GetLocalTime(&SystemTime);
    v4 = SystemTime.wMinute + 60 * SystemTime.wHour;
    if ( *((_DWORD *)this + 38) == 1 )
    {
      v5 = *((_WORD *)this + 80);
      if ( v4 >= v5 )
        goto LABEL_10;
      if ( v4 + 2 < v5 )
      {
LABEL_11:
        *((_DWORD *)this + 37) = 1;
        return;
      }
      if ( v4 >= v5 )
      {
LABEL_10:
        if ( v4 + 2 < v5 + 1440 )
          goto LABEL_11;
      }
    }
    *((_DWORD *)this + 37) = 2;
    CQuietHoursManager::_UpdateTimers((__int64)this, 3);
    return;
  }
  v3 = *((_DWORD *)this + 37);
  if ( v3 )
  {
    *((_DWORD *)this + 37) = 0;
    CQuietHoursManager::_EvaluatePolicy(this);
  }
  if ( v3 == 2 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)this + 25);
    SetThreadpoolTimer(*((PTP_TIMER *)this + 24), 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(*((PTP_TIMER *)this + 24), 1);
    AcquireSRWLockExclusive((PSRWLOCK)this + 25);
  }
}
