/*
 * XREFs of ?s_GetProfilePath@@YAJPEAG@Z @ 0x1800B6BF4
 * Callers:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800B6B20 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetProfilePath(LPWSTR pszDest)
{
  HRESULT Error; // ebx
  int v3; // eax
  __int64 v4; // rcx
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  Error = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    Error = StringCchCopyW(pszPath, 0x104uLL, ppszPath);
    if ( Error >= 0 )
    {
      if ( !PathAddBackslashW(pszPath)
        || !PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\")
        || ((v3 = SHCreateDirectoryExW(0LL, pszPath, 0LL)) != 0 && v3 != 183
          ? (Error = ResultFromKnownLastError(v4))
          : (Error = 0),
            Error >= 0 && !PathCombineW(pszDest, pszPath, L"slideshow.ini")) )
      {
        Error = -2147024774;
      }
    }
    CoTaskMemFree(ppszPath);
  }
  return (unsigned int)Error;
}
