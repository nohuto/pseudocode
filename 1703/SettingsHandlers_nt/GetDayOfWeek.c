/*
 * XREFs of GetDayOfWeek @ 0x180237338
 * Callers:
 *     CalcAbsoluteTime @ 0x180236B44 (CalcAbsoluteTime.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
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
