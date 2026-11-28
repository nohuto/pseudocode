/*
 * XREFs of ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800A9688
 * Callers:
 *     ?_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1800AF804 (-_ValidateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 *     ?IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z @ 0x1800AFA50 (-IsRecycled@CRecycleBinBase@@UEAAJPEBGPEAH@Z.c)
 *     ?_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ @ 0x1804990CC (-_CreateRecycleBin@CRecycleBinBase@@IEAAJXZ.c)
 * Callees:
 *     ?_CreateRecycleBinDirectory@@YAJPEBGH@Z @ 0x180019B54 (-_CreateRecycleBinDirectory@@YAJPEBGH@Z.c)
 *     ?_EnsureRecycleBinDesktopIni@@YAJPEBG@Z @ 0x1800A9734 (-_EnsureRecycleBinDesktopIni@@YAJPEBG@Z.c)
 *     ?_ValidateRecycleBinDirectory@@YAJPEBG0H@Z @ 0x1800A9974 (-_ValidateRecycleBinDirectory@@YAJPEBG0H@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800AB0DC (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800ADE58 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall EnsureRecycleBinLocation(LPCWSTR pszPath, __int64 a2, unsigned __int64 a3)
{
  int RecycleBinPath; // ebx
  int v5; // esi
  WCHAR pszPathIn[264]; // [rsp+20h] [rbp-228h] BYREF

  RecycleBinPath = GetRecycleBinPath(pszPath, pszPathIn, a3);
  if ( RecycleBinPath >= 0 )
  {
    v5 = IsRecycleBinSecure(pszPath);
    RecycleBinPath = _ValidateRecycleBinDirectory(pszPath, pszPathIn, v5);
    if ( (unsigned int)(RecycleBinPath + 2147024894) <= 1 )
      RecycleBinPath = _CreateRecycleBinDirectory(pszPathIn, v5);
    if ( RecycleBinPath >= 0 )
      _EnsureRecycleBinDesktopIni(pszPathIn);
  }
  return (unsigned int)RecycleBinPath;
}
