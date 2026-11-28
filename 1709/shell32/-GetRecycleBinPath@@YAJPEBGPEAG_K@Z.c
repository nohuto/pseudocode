/*
 * XREFs of ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x1800A90BC
 * Callers:
 *     ?Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z @ 0x1800A8B10 (-Initialize@CRecycleBinBase@@UEAAJW4tagRECYCLEBIN_TYPE@@PEBG@Z.c)
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x1800AAF34 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 * Callees:
 *     ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x1800A6F80 (-IsRecycleBinSecure@@YAHPEBG@Z.c)
 *     SHGetUserSid @ 0x1800A915C (SHGetUserSid.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRecycleBinPath(WCHAR *pszPath, WCHAR *pszPathIn)
{
  HRESULT v4; // ebx
  __int64 v5; // rcx
  PCWSTR pszMore; // [rsp+20h] [rbp-18h] BYREF

  v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPath, L"$RECYCLE.BIN");
  if ( v4 >= 0 )
  {
    if ( (unsigned int)IsRecycleBinSecure((char *)pszPath) )
    {
      v4 = SHGetUserSid(v5, &pszMore);
      if ( v4 >= 0 )
      {
        v4 = PathCchCombine(pszPathIn, 0x104uLL, pszPathIn, pszMore);
        LocalFree((HLOCAL)pszMore);
      }
    }
  }
  return (unsigned int)v4;
}
