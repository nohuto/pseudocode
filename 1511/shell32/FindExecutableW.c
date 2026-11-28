/*
 * XREFs of FindExecutableW @ 0x18027AD90
 * Callers:
 *     ExtractAssociatedIconExW @ 0x180222900 (ExtractAssociatedIconExW.c)
 *     FindExecutableA @ 0x18027ACC0 (FindExecutableA.c)
 *     ?ConstructIconPath@@YAXPEAGPEBG1@Z @ 0x1804AD37C (-ConstructIconPath@@YAXPEAGPEBG1@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     PathResolve @ 0x1800D01D0 (PathResolve.c)
 *     SHGetCurrentDirectory @ 0x1800D6650 (SHGetCurrentDirectory.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

HINSTANCE __stdcall FindExecutableW(LPCWSTR lpFile, LPCWSTR lpDirectory, LPWSTR lpResult)
{
  __int64 v6; // rdi
  int v7; // esi
  DWORD pcchOut; // [rsp+30h] [rbp-D0h] BYREF
  PCWSTR dirs[3]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR szShortPath; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[526]; // [rsp+52h] [rbp-AEh] BYREF
  WCHAR PathName; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v14[526]; // [rsp+262h] [rbp+162h] BYREF

  *lpResult = 0;
  PathName = 0;
  v6 = 2LL;
  memset_0(v14, 0, 0x206uLL);
  v7 = SHGetCurrentDirectory(&PathName);
  if ( v7 >= 0 )
  {
    if ( lpDirectory && *lpDirectory )
      SetCurrentDirectoryW(lpDirectory);
    else
      lpDirectory = &PathName;
    szShortPath = 0;
    memset_0(v12, 0, 0x206uLL);
    if ( !GetShortPathNameW(lpFile, &szShortPath, 0x104u) )
      v7 = StringCchCopyW((char *)&szShortPath, 260LL, (char *)lpFile);
    if ( v7 >= 0 )
    {
      dirs[0] = lpDirectory;
      dirs[1] = 0LL;
      if ( PathResolve(&szShortPath, dirs, 7u) )
      {
        pcchOut = 260;
        v6 = 42LL;
        if ( PathIsExe(&szShortPath)
          || AssocQueryStringW(0x400u, ASSOCSTR_EXECUTABLE, &szShortPath, 0LL, &szShortPath, &pcchOut) >= 0 )
        {
          StringCchCopyW((char *)lpResult, 260LL, (char *)&szShortPath);
        }
        else
        {
          v6 = 31LL;
        }
      }
    }
    if ( lpDirectory != &PathName )
      SetCurrentDirectoryW(&PathName);
  }
  return (HINSTANCE)v6;
}
