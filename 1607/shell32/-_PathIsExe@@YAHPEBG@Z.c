/*
 * XREFs of ?_PathIsExe@@YAHPEBG@Z @ 0x18029FAA0
 * Callers:
 *     CheckWinIniForAssocs @ 0x1800195E0 (CheckWinIniForAssocs.c)
 * Callees:
 *     PathIsExe @ 0x180046340 (PathIsExe.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

BOOL __fastcall _PathIsExe(char *a1)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0 )
    return 0;
  PathRemoveBlanksW(pszPath);
  return PathIsExe(pszPath);
}
