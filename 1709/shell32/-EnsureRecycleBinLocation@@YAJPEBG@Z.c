/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800AAF34
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800A89A8 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x18040CF64 (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x18001AAF0 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800A6F80 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800A90BC (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x1800AAFD8 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800AB204 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall EnsureRecycleBinLocation(WCHAR *pszPath)
{
  int RecycleBinPath; // ebx
  int v3; // esi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  RecycleBinPath = GetRecycleBinPath(pszPath, pszPathIn);
  if ( RecycleBinPath >= 0 )
  {
    v3 = IsRecycleBinSecure((char *)pszPath);
    RecycleBinPath = _ValidateRecycleBinDirectory(pszPath, pszPathIn, v3);
    if ( (unsigned int)(RecycleBinPath + 2147024894) <= 1 )
      RecycleBinPath = _CreateRecycleBinDirectory(pszPathIn, v3);
    if ( RecycleBinPath >= 0 )
      _EnsureRecycleBinDesktopIni(pszPathIn);
  }
  return (unsigned int)RecycleBinPath;
}
