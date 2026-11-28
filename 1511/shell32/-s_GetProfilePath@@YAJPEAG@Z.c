/*
 * XREFs of ?s_GetProfilePath@@YAJPEAG@Z @ 0x1800B73BC
 * Callers:
 *     ?s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z @ 0x1800B72C8 (-s_GetProfile@@YAJ_NPEAPEAUICachedPrivateProfile@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall s_GetProfilePath(LPWSTR pszDest)
{
  int Error; // ebx
  int v3; // eax
  PWSTR ppszPath; // [rsp+20h] [rbp-238h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-228h] BYREF

  Error = SHGetKnownFolderPath(&FOLDERID_RoamingAppData, 0x8000u, 0LL, &ppszPath);
  if ( Error >= 0 )
  {
    Error = StringCchCopyW((char *)pszPath, 260LL, (char *)ppszPath);
    if ( Error >= 0 )
    {
      if ( !PathAddBackslashW(pszPath)
        || !PathCombineW(pszPath, ppszPath, L"Microsoft\\Windows\\Themes\\")
        || ((v3 = SHCreateDirectoryExW(0LL, pszPath, 0LL)) != 0 && v3 != 183
          ? (Error = ResultFromKnownLastError())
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
