/*
 * XREFs of FindExecutableW @ 0x1802D9AC0
 * Callers:
 *     ExtractAssociatedIconExW @ 0x18025DF10 (ExtractAssociatedIconExW.c)
 *     FindExecutableA @ 0x1802D99F0 (FindExecutableA.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1804B4080 (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 * Callees:
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?SHGetCurrentDirectory@@YAJPEAGK@Z @ 0x18008C0F8 (-SHGetCurrentDirectory@@YAJPEAGK@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathResolve @ 0x180142C20 (PathResolve.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  __int64 v6; // rdi
  int v7; // esi
  DWORD pcchOut; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR dirs[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szShortPath[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR PathName[264]; // [rsp+260h] [rbp+160h] BYREF

  *lpResult = 0;
  v6 = 2LL;
  memset_0(PathName, 0, 0x208uLL);
  v7 = SHGetCurrentDirectory(PathName);
  if ( v7 >= 0 )
  {
    if ( lpDirectory && *lpDirectory )
      SetCurrentDirectoryW(lpDirectory);
    else
      lpDirectory = PathName;
    memset_0(szShortPath, 0, 0x208uLL);
    if ( !GetShortPathNameW(lpFile, szShortPath, 0x104u) )
      v7 = StringCchCopyW((char *)szShortPath, 260LL, (char *)lpFile);
    if ( v7 >= 0 )
    {
      dirs[0] = lpDirectory;
      dirs[1] = 0LL;
      if ( PathResolve(szShortPath, dirs, 7u) )
      {
        pcchOut = 260;
        v6 = 42LL;
        if ( PathIsExe(szShortPath)
          || AssocQueryStringW(0x400u, ASSOCSTR_EXECUTABLE, szShortPath, 0LL, szShortPath, &pcchOut) >= 0 )
        {
          StringCchCopyW((char *)lpResult, 260LL, (char *)szShortPath);
        }
        else
        {
          v6 = 31LL;
        }
      }
    }
    if ( lpDirectory != PathName )
      SetCurrentDirectoryW(PathName);
  }
  return (HINSTANCE)v6;
}
