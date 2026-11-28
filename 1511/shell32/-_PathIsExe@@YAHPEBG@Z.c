/*
 * XREFs of ?_PathIsExe@@YAHPEBG@Z @ 0x180243638
 * Callers:
 *     CheckWinIniForAssocs @ 0x18001AB40 (CheckWinIniForAssocs.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathIsExe @ 0x1800B7C30 (PathIsExe.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

BOOL __fastcall _PathIsExe(char *a1)
{
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  if ( (int)StringCchCopyW((char *)pszPath, 260LL, a1) < 0 )
    return 0;
  PathRemoveBlanksW(pszPath);
  return PathIsExe(pszPath);
}
