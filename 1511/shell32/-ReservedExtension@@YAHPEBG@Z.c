/*
 * XREFs of ?ReservedExtension@@YAHPEBG@Z @ 0x180242470
 * Callers:
 *     CheckWinIniForAssocs @ 0x18001AB40 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall ReservedExtension(char *a1)
{
  _BOOL8 result; // rax
  WCHAR pszPath[8]; // [rsp+20h] [rbp-28h] BYREF

  result = 0;
  if ( (int)StringCchCopyW((char *)pszPath, 5LL, a1) >= 0 )
  {
    PathRemoveBlanksW(pszPath);
    if ( PathIsExe(pszPath) || !StrCmpICW(pszPath, L".lnk") )
      return 1;
  }
  return result;
}
