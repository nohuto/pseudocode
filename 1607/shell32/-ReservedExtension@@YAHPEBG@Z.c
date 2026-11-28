/*
 * XREFs of ?ReservedExtension@@YAHPEBG@Z @ 0x18029CC54
 * Callers:
 *     CheckWinIniForAssocs @ 0x1800195E0 (CheckWinIniForAssocs.c)
 * Callees:
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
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
