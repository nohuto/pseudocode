/*
 * XREFs of ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x1803C9924
 * Callers:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x1800402D4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UploadWakeInfoToSQM(CQuietHoursManager *this, bool fWokeDueToTime)
{
  int v3; // ebx
  _SQM_STREAM_ENTRY_EX Entry; // [rsp+30h] [rbp-48h] BYREF
  _SYSTEMTIME stCurrentTime; // [rsp+40h] [rbp-38h] BYREF
  _SYSTEM_POWER_STATUS PowerStatus; // [rsp+50h] [rbp-28h] BYREF

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    if ( GetSystemPowerStatus(&PowerStatus) && PowerStatus.ACLineStatus == 1 )
      v3 = fWokeDueToTime | 2;
    else
      v3 = fWokeDueToTime & 0xFD;
    GetLocalTime(&stCurrentTime);
    Entry.cbStruct = 16;
    Entry.dwType = 1;
    Entry.val.dwVal = v3 ^ ((unsigned __int16)v3 ^ (unsigned __int16)(4
                                                                    * (stCurrentTime.wMinute + 60 * stCurrentTime.wHour))) & 0x1FFC;
    WinSqmAddToStreamEx(0LL, 12481LL, 1LL, &Entry, 0);
  }
}
