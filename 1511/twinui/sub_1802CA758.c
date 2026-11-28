/*
 * XREFs of sub_1802CA758 @ 0x1802CA758
 * Callers:
 *     sub_1803013D0 @ 0x1803013D0 (sub_1803013D0.c)
 * Callees:
 *     sub_18004A51C @ 0x18004A51C (sub_18004A51C.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

_FILETIME *__fastcall sub_1802CA758(__int64 a1, _FILETIME *a2, __int64 a3, _FILETIME *a4)
{
  _FILETIME FileTime; // [rsp+40h] [rbp-C0h] BYREF
  SYSTEMTIME SystemTime; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t Buffer[264]; // [rsp+60h] [rbp-A0h] BYREF

  *a2 = *a4;
  if ( byte_18075D5C8 )
  {
    if ( sub_18004A51C(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Grid",
           (const WCHAR *)L"GridInstallSort_CurrentTimeOverride",
           2u,
           Buffer,
           0x104u) >= 0 )
    {
      *(_QWORD *)&SystemTime.wYear = 0LL;
      *(_QWORD *)&SystemTime.wHour = 0LL;
      if ( swscanf_s(
             Buffer,
             L"%hd/%hd/%hd:%hd:%hd:%hd",
             &SystemTime,
             &SystemTime.wMonth,
             &SystemTime.wDay,
             &SystemTime.wHour,
             &SystemTime.wMinute,
             &SystemTime.wSecond) == 6 )
      {
        if ( SystemTimeToFileTime(&SystemTime, &FileTime) )
          *a2 = FileTime;
      }
    }
  }
  return a2;
}
