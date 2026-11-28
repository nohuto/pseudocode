/*
 * XREFs of ?_UploadWakeInfoToSQM@CQuietHoursManager@@AEAAX_N@Z @ 0x1804AFFA8
 * Callers:
 *     ?_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ @ 0x180107FD4 (-_EvaluatePolicy@CQuietHoursManager@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

void __fastcall CQuietHoursManager::_UploadWakeInfoToSQM(CQuietHoursManager *this, char a2)
{
  int v3; // ebx
  unsigned int v4; // ebx
  _DWORD v5[4]; // [rsp+30h] [rbp-48h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+40h] [rbp-38h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+50h] [rbp-28h] BYREF

  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    v3 = a2 & 1;
    if ( GetSystemPowerStatus(&SystemPowerStatus) && SystemPowerStatus.ACLineStatus == 1 )
      v4 = v3 | 2;
    else
      v4 = v3 & 0xFFFFFFFD;
    GetLocalTime(&SystemTime);
    v5[0] = 16;
    v5[1] = 1;
    v5[2] = v4 ^ ((unsigned __int16)v4 ^ (unsigned __int16)(4 * (SystemTime.wMinute + 60 * SystemTime.wHour))) & 0x1FFC;
    WinSqmAddToStreamEx(0LL, 12481LL, 1LL, v5, 0);
  }
}
