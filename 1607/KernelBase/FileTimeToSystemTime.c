/*
 * XREFs of FileTimeToSystemTime @ 0x180015AD0
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800016E0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800033C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x180007330 (InternetTimeFromSystemTimeA.c)
 *     GetLocalTime @ 0x180015A00 (GetLocalTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x1800199A0 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180019F80 (TzSpecificLocalTimeToSystemTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800C6560 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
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
