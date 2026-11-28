/*
 * XREFs of SHGetNewLinkInfoA @ 0x180282710
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ConvertStrings @ 0x180226D9C (ConvertStrings.c)
 *     SHGetNewLinkInfoW @ 0x180282820 (SHGetNewLinkInfoW.c)
 */

BOOL __stdcall SHGetNewLinkInfoA(LPCSTR pszLinkTo, LPCSTR pszDir, LPSTR pszName, BOOL *pfMustCopy, UINT uFlags)
{
  BOOL v5; // edi
  LPCWSTR *v9; // rax
  LPCWSTR *v10; // rbx
  WCHAR pszNamea[264]; // [rsp+40h] [rbp-258h] BYREF

  v5 = 0;
  *pszName = 0;
  *pfMustCopy = 0;
  if ( (uFlags & 1) != 0 )
  {
    v9 = (LPCWSTR *)ConvertStrings(2u);
    v10 = v9;
    if ( !v9 )
      return v5;
    *v9 = (LPCWSTR)pszLinkTo;
  }
  else
  {
    v10 = (LPCWSTR *)ConvertStrings(2u);
  }
  if ( v10 )
  {
    v5 = SHGetNewLinkInfoW(*v10, v10[1], pszNamea, pfMustCopy, uFlags);
    LocalFree(v10);
    if ( v5 )
    {
      if ( !WideCharToMultiByte(0, 0x400u, pszNamea, -1, pszName, 260, 0LL, 0LL) )
      {
        SetLastError(0x80004005);
        return 0;
      }
    }
  }
  return v5;
}
