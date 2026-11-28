/*
 * XREFs of ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180040574
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800401E0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 *     ?EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z @ 0x1803C93F0 (-EnterExitQuietHoursTimeWindow@CQuietHoursManager@@UEAAJW4QuietHoursTimerId@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UpdateQuietHoursWindow(CQuietHoursManager *this)
{
  unsigned __int16 usMinutesAfterMidnightQuietHoursBegins; // r8
  unsigned __int16 usMinutesAfterMidnightQuietHoursEnds; // dx
  unsigned __int16 v4; // r9
  int v5; // r11d
  bool v6; // cc
  int usMinutesBeforeExitCompleteToResumeTasks; // r10d
  __int16 v8; // r9
  __int16 v9; // dx
  __int16 v10; // cx
  __int16 v11; // ax
  QuietHoursState v12; // edx
  _SYSTEMTIME stCurrentTime; // [rsp+20h] [rbp-28h] BYREF

  GetLocalTime(&stCurrentTime);
  usMinutesAfterMidnightQuietHoursBegins = this->_usMinutesAfterMidnightQuietHoursBegins;
  usMinutesAfterMidnightQuietHoursEnds = this->_usMinutesAfterMidnightQuietHoursEnds;
  v4 = stCurrentTime.wMinute + 60 * stCurrentTime.wHour;
  if ( usMinutesAfterMidnightQuietHoursBegins == usMinutesAfterMidnightQuietHoursEnds )
  {
    this->_eQuietHoursTimeWindow = QuietHoursEntered;
    return;
  }
  if ( usMinutesAfterMidnightQuietHoursBegins >= usMinutesAfterMidnightQuietHoursEnds )
  {
    if ( v4 >= usMinutesAfterMidnightQuietHoursBegins || v4 < usMinutesAfterMidnightQuietHoursEnds )
    {
      usMinutesBeforeExitCompleteToResumeTasks = this->_usMinutesBeforeExitCompleteToResumeTasks;
      if ( usMinutesBeforeExitCompleteToResumeTasks >= usMinutesAfterMidnightQuietHoursEnds
                                                     - usMinutesAfterMidnightQuietHoursBegins
                                                     + 1440 )
        LOWORD(usMinutesBeforeExitCompleteToResumeTasks) = usMinutesAfterMidnightQuietHoursEnds
                                                         - usMinutesAfterMidnightQuietHoursBegins
                                                         + 1440;
      v8 = v4 - usMinutesAfterMidnightQuietHoursBegins;
      v9 = usMinutesAfterMidnightQuietHoursEnds
         - usMinutesAfterMidnightQuietHoursBegins
         - usMinutesBeforeExitCompleteToResumeTasks;
      v10 = v8 + 1440;
      if ( v8 >= 0 )
        v10 = v8;
      v11 = v9 + 1440;
      if ( v9 >= 0 )
        v11 = v9;
      v6 = v10 < v11;
      goto LABEL_19;
    }
LABEL_4:
    this->_eQuietHoursTimeWindow = QuietHoursExited;
    return;
  }
  if ( v4 >= usMinutesAfterMidnightQuietHoursEnds || v4 < usMinutesAfterMidnightQuietHoursBegins )
    goto LABEL_4;
  v5 = this->_usMinutesBeforeExitCompleteToResumeTasks;
  if ( v5 >= usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins )
    LOWORD(v5) = usMinutesAfterMidnightQuietHoursEnds - usMinutesAfterMidnightQuietHoursBegins;
  v6 = v4 < usMinutesAfterMidnightQuietHoursEnds - (unsigned __int16)v5;
LABEL_19:
  v12 = QuietHoursExitPending;
  if ( v6 )
    v12 = QuietHoursEntered;
  this->_eQuietHoursTimeWindow = v12;
}
