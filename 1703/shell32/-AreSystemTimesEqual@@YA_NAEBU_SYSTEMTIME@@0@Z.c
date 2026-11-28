/*
 * XREFs of ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x180020698
 * Callers:
 *     SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___ @ 0x1800200E4 (SetProgIdAndHash__lambda_7e94ece591cc42d807cd7fcd3ebe5470___.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

_BOOL8 __fastcall AreSystemTimesEqual(const struct _SYSTEMTIME *a1, const struct _SYSTEMTIME *a2)
{
  _FILETIME v4; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME FileTime; // [rsp+28h] [rbp-20h] BYREF

  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v4);
  return FileTime == v4;
}
