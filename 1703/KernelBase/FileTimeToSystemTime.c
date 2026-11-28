/*
 * XREFs of FileTimeToSystemTime @ 0x180041F70
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180003760 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x18000407C (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x180006350 (InternetTimeFromSystemTimeA.c)
 *     GetLocalTime @ 0x180041EA0 (GetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180059F30 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18005A220 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800DC130 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 */

BOOL __stdcall FileTimeToSystemTime(const FILETIME *lpFileTime, LPSYSTEMTIME lpSystemTime)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-20h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-18h] BYREF

  Time = (LARGE_INTEGER)*lpFileTime;
  if ( Time.QuadPart < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  else
  {
    RtlTimeToTimeFields(&Time, &TimeFields);
    lpSystemTime->wYear = TimeFields.Year;
    lpSystemTime->wMonth = TimeFields.Month;
    lpSystemTime->wDay = TimeFields.Day;
    lpSystemTime->wDayOfWeek = TimeFields.Weekday;
    lpSystemTime->wHour = TimeFields.Hour;
    lpSystemTime->wMinute = TimeFields.Minute;
    lpSystemTime->wSecond = TimeFields.Second;
    lpSystemTime->wMilliseconds = TimeFields.Milliseconds;
    return 1;
  }
}
