/*
 * XREFs of SystemTimeToFileTime @ 0x180019AF0
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x1800016E0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     AddTimeZoneRules @ 0x180001974 (AddTimeZoneRules.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800033C0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x180007330 (InternetTimeFromSystemTimeA.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x1800199A0 (SystemTimeToTzSpecificLocalTime.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180019F80 (TzSpecificLocalTimeToSystemTime.c)
 *     CalcClientTimeZoneIdAndBias @ 0x180078620 (CalcClientTimeZoneIdAndBias.c)
 *     SetLocalTime @ 0x1800C61C0 (SetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800C6560 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

BOOL __stdcall SystemTimeToFileTime(const SYSTEMTIME *lpSystemTime, LPFILETIME lpFileTime)
{
  LARGE_INTEGER Time; // [rsp+20h] [rbp-28h] BYREF
  _TIME_FIELDS TimeFields; // [rsp+28h] [rbp-20h] BYREF

  TimeFields.Year = lpSystemTime->wYear;
  TimeFields.Month = lpSystemTime->wMonth;
  TimeFields.Day = lpSystemTime->wDay;
  TimeFields.Hour = lpSystemTime->wHour;
  TimeFields.Minute = lpSystemTime->wMinute;
  TimeFields.Second = lpSystemTime->wSecond;
  TimeFields.Milliseconds = lpSystemTime->wMilliseconds;
  if ( RtlTimeFieldsToTime(&TimeFields, &Time) )
  {
    *lpFileTime = (struct _FILETIME)Time;
    return 1;
  }
  else
  {
    BaseSetLastNTError(3221225485LL);
    return 0;
  }
}
