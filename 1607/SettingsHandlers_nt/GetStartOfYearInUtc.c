/*
 * XREFs of GetStartOfYearInUtc @ 0x1802941FC
 * Callers:
 *     FindObservanceInfoAtUtcTime @ 0x1802932B4 (FindObservanceInfoAtUtcTime.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 */

__int64 __fastcall GetStartOfYearInUtc(WORD a1, int a2, __int64 *a3)
{
  __int64 result; // rax
  _FILETIME v6; // [rsp+20h] [rbp-28h] BYREF
  SYSTEMTIME v7; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&v7.wMonth = 0x100000001LL;
  *(_DWORD *)&v7.wMinute = 0;
  v7.wMilliseconds = 0;
  v7.wYear = a1;
  SystemTimeToFileTime(&v7, &v6);
  result = *(_QWORD *)&v6 + 600000000LL * a2;
  *a3 = result;
  return result;
}
