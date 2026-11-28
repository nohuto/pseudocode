/*
 * XREFs of PathCanonicalizeW @ 0x18006E370
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     PathCchCanonicalizeEx @ 0x180029540 (PathCchCanonicalizeEx.c)
 */

BOOL __stdcall PathCanonicalizeW(LPWSTR pszBuf, LPCWSTR pszPath)
{
  HRESULT v2; // eax
  DWORD v4; // ecx

  if ( pszBuf && (*pszBuf = 0, pszPath) )
  {
    v2 = PathCchCanonicalizeEx(pszBuf, 0x104uLL, pszPath, 0);
    if ( v2 >= 0 )
      return 1;
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)v2;
    v4 = v2;
  }
  else
  {
    v4 = 87;
  }
  SetLastError_0(v4);
  return 0;
}
