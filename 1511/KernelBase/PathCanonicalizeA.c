/*
 * XREFs of PathCanonicalizeA @ 0x1800B3390
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     ?PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z @ 0x1800B1DF8 (-PathCchCanonicalizeA@@YAJPEAD_KPEBD@Z.c)
 */

BOOL __stdcall PathCanonicalizeA(LPSTR pszBuf, LPCSTR pszPath)
{
  int v2; // eax
  DWORD v3; // ecx

  if ( pszBuf && (*pszBuf = 0, pszPath) )
  {
    v2 = PathCchCanonicalizeA(pszBuf, (char *)pszPath, (char *)pszPath);
    if ( v2 >= 0 )
      return 1;
    if ( (v2 & 0x1FFF0000) == 0x70000 )
      v2 = (unsigned __int16)v2;
    v3 = v2;
  }
  else
  {
    v3 = 87;
  }
  SetLastError_0(v3);
  return 0;
}
