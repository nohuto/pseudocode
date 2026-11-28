/*
 * XREFs of SHGetFileInfoA @ 0x180013C60
 * Callers:
 *     <none>
 * Callees:
 *     SHGetFileInfoW_0 @ 0x1801142F4 (SHGetFileInfoW_0.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

DWORD_PTR __stdcall SHGetFileInfoA(
        LPCSTR pszPath,
        DWORD dwFileAttributes,
        SHFILEINFOA *psfi,
        UINT cbFileInfo,
        UINT uFlags)
{
  DWORD_PTR v7; // rdi
  SHFILEINFOW psfia; // [rsp+30h] [rbp-4F8h] BYREF
  WCHAR pwszDst[264]; // [rsp+2F0h] [rbp-238h] BYREF

  if ( (uFlags & 8) == 0 )
  {
    SHAnsiToUnicode(pszPath, pwszDst, 260);
    pszPath = (LPCSTR)pwszDst;
  }
  if ( !psfi )
    return SHGetFileInfoW_0((LPCWSTR)pszPath, dwFileAttributes, 0LL, cbFileInfo, uFlags);
  psfia.iIcon = psfi->iIcon;
  psfia.dwAttributes = psfi->dwAttributes;
  v7 = SHGetFileInfoW_0((LPCWSTR)pszPath, dwFileAttributes, &psfia, cbFileInfo, uFlags);
  if ( v7 )
  {
    psfi->hIcon = psfia.hIcon;
    psfi->iIcon = psfia.iIcon;
    psfi->dwAttributes = psfia.dwAttributes;
    SHUnicodeToAnsi(psfia.szDisplayName, psfi->szDisplayName, 260);
    SHUnicodeToAnsi(psfia.szTypeName, psfi->szTypeName, 80);
  }
  return v7;
}
