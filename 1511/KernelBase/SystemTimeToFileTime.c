/*
 * XREFs of SystemTimeToFileTime @ 0x18000A1E0
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001320 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     AddTimeZoneRules @ 0x1800015B4 (AddTimeZoneRules.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x1800094E0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180009610 (SystemTimeToTzSpecificLocalTime.c)
 *     CalcClientTimeZoneIdAndBias @ 0x180073E9C (CalcClientTimeZoneIdAndBias.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800A3920 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x1800A3FE0 (InternetTimeFromSystemTimeA.c)
 *     SetLocalTime @ 0x1800C4D30 (SetLocalTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x1800C50F0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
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
