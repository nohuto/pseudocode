/*
 * XREFs of PathRemoveBackslashW @ 0x180047B90
 * Callers:
 *     <none>
 * Callees:
 *     PathCchRemoveBackslashEx @ 0x180047CD0 (PathCchRemoveBackslashEx.c)
 *     CharPrevW @ 0x180047E20 (CharPrevW.c)
 */

LPWSTR __stdcall PathRemoveBackslashW(LPWSTR pszPath)
{
  LPWSTR result; // rax
  bool v3; // zf
  PWSTR ppszEnd; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  ppszEnd = 0LL;
  if ( pszPath )
  {
    v3 = PathCchRemoveBackslashEx(pszPath, 0x8000uLL, &ppszEnd, 0LL) == 1;
    result = ppszEnd;
    if ( v3 && ppszEnd > pszPath && !*ppszEnd )
      return CharPrevW(pszPath, ppszEnd);
  }
  return result;
}
