/*
 * XREFs of GetDayOfWeek @ 0x180220864
 * Callers:
 *     CalcAbsoluteTime @ 0x18022002C (CalcAbsoluteTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 */

__int64 __fastcall GetDayOfWeek(const FILETIME *a1, WORD *a2)
{
  unsigned int v3; // ebx
  _SYSTEMTIME SystemTime; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( FileTimeToSystemTime(a1, &SystemTime) )
  {
    v3 = 1;
    *a2 = SystemTime.wDayOfWeek;
  }
  return v3;
}
