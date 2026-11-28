/*
 * XREFs of FileTimeToSystemTime @ 0x1800241F0
 * Callers:
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x180004BBC (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x180006F70 (InternetTimeFromSystemTimeA.c)
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180022BA0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180023610 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180023880 (SystemTimeToTzSpecificLocalTime.c)
 *     GetLocalTime @ 0x180024120 (GetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18007ED60 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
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
