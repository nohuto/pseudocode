/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800B3BB0
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800B0894 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18047C6C4 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800AEB00 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800AED44 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x1800B3C50 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800B3EA8 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x1802C1DB4 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 */

__int64 __fastcall EnsureRecycleBinLocation(const unsigned __int16 *a1)
{
  int RecycleBinPath; // ebx
  int v3; // esi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  RecycleBinPath = GetRecycleBinPath(a1, pszPathIn);
  if ( RecycleBinPath >= 0 )
  {
    v3 = IsRecycleBinSecure(a1);
    RecycleBinPath = _ValidateRecycleBinDirectory(a1, pszPathIn, v3);
    if ( (unsigned int)(RecycleBinPath + 2147024894) <= 1 )
      RecycleBinPath = _CreateRecycleBinDirectory(pszPathIn, v3);
    if ( RecycleBinPath >= 0 )
      _EnsureRecycleBinDesktopIni(pszPathIn);
  }
  return (unsigned int)RecycleBinPath;
}
