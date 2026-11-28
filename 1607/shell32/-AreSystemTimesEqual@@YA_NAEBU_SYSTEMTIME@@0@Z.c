/*
 * XREFs of ?AreSystemTimesEqual@@YA_NAEBU_SYSTEMTIME@@0@Z @ 0x1802EF498
 * Callers:
 *     ?SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z @ 0x1802F1C38 (-SetProgIdAndHash@@YAJPEAUHKEY__@@PEBG111_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall AreSystemTimesEqual(const struct _SYSTEMTIME *a1, const struct _SYSTEMTIME *a2)
{
  _FILETIME v4; // [rsp+20h] [rbp-28h] BYREF
  _FILETIME FileTime; // [rsp+28h] [rbp-20h] BYREF

  SystemTimeToFileTime(a1, &FileTime);
  SystemTimeToFileTime(a2, &v4);
  return FileTime == v4;
}
