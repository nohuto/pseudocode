/*
 * XREFs of _RealGetStartTime @ 0x180043704
 * Callers:
 *     ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800F89D0 (--0CAppResolverCacheManager@@QEAA@XZ.c)
 *     ?_GetStartTime@@YAXPEAU_FILETIME@@@Z @ 0x1805695F4 (-_GetStartTime@@YAXPEAU_FILETIME@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int RealGetStartTime()
{
  int result; // eax
  unsigned __int64 v1; // rdx
  LONG v2; // eax
  FILETIME v3; // rcx
  HANDLE CurrentProcess; // rax
  _FILETIME v5; // rcx
  FILETIME FileTime1; // [rsp+30h] [rbp-30h] BYREF
  DWORD pcbData; // [rsp+38h] [rbp-28h] BYREF
  int pvData; // [rsp+3Ch] [rbp-24h] BYREF
  DWORD dwFlags; // [rsp+40h] [rbp-20h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-18h] BYREF
  _FILETIME CreationTime; // [rsp+50h] [rbp-10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  pcbData = 8;
  if ( SHRegGetValueFromHKCUHKLM(
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
         L"StartMenu_Start_Time",
         0xFFFF,
         0LL,
         &::FileTime1,
         &pcbData) )
  {
    ::FileTime1 = SystemTimeAsFileTime;
    pcbData = 8;
    SHSetValueW(
      HKEY_CURRENT_USER,
      L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\StartPage",
      L"StartMenu_Start_Time",
      3u,
      &::FileTime1,
      8u);
  }
  pcbData = 4;
  if ( !SHGetValueW(
          HKEY_LOCAL_MACHINE,
          L"Software\\Microsoft\\Windows NT\\CurrentVersion",
          L"InstallDate",
          0LL,
          &pvData,
          &pcbData) )
  {
    FileTime1 = (FILETIME)(10000000 * (pvData + 0x2B6109100LL));
    if ( CompareFileTime(&FileTime1, &::FileTime1) > 0 )
    {
      v1 = FileTime1.dwLowDateTime + ((unsigned __int64)FileTime1.dwHighDateTime << 32) + 180000000000LL;
      FileTime1.dwLowDateTime -= 388626432;
      FileTime1.dwHighDateTime = HIDWORD(v1);
      v2 = CompareFileTime(&FileTime1, &SystemTimeAsFileTime);
      v3 = FileTime1;
      if ( v2 > 0 )
        v3 = SystemTimeAsFileTime;
      ::FileTime1 = v3;
    }
  }
  result = GetProfileType(&dwFlags);
  if ( result )
  {
    if ( (dwFlags & 3) != 0 )
    {
      CurrentProcess = GetCurrentProcess();
      result = GetProcessTimes(CurrentProcess, &CreationTime, &FileTime1, &FileTime1, &FileTime1);
      if ( result )
      {
        result = CompareFileTime(&::FileTime1, &CreationTime);
        v5 = ::FileTime1;
        if ( result < 0 )
          v5 = CreationTime;
        ::FileTime1 = v5;
      }
    }
  }
  return result;
}
