/*
 * XREFs of PathCombineW @ 0x18006D0B0
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCombineEx @ 0x1800292B0 (PathCchCombineEx.c)
 */

LPWSTR __stdcall PathCombineW(LPWSTR pszDest, LPCWSTR pszDir, LPCWSTR pszFile)
{
  if ( pszDest && PathCchCombineEx(pszDest, 0x104uLL, pszDir, pszFile, 0) >= 0 )
    return pszDest;
  else
    return 0LL;
}
