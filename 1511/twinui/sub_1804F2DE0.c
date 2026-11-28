/*
 * XREFs of sub_1804F2DE0 @ 0x1804F2DE0
 * Callers:
 *     sub_1804F7C34 @ 0x1804F7C34 (sub_1804F7C34.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_180571EA0 @ 0x180571EA0 (sub_180571EA0.c)
 */

__int64 __fastcall sub_1804F2DE0(__int64 a1)
{
  _FILETIME FileTime; // [rsp+20h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+28h] [rbp-20h] BYREF

  *(_QWORD *)&SystemTime.wYear = 0LL;
  *(_QWORD *)&SystemTime.wHour = 0LL;
  GetSystemTime(&SystemTime);
  FileTime = 0LL;
  SystemTimeToFileTime(&SystemTime, &FileTime);
  return sub_180571EA0(
           -2147483647LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SoftLanding",
           a1,
           &FileTime);
}
