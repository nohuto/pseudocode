/*
 * XREFs of PathMatchSpecExA @ 0x1800C7620
 * Callers:
 *     <none>
 * Callees:
 *     PathMatchSingleSpec_0 @ 0x1800C6F00 (PathMatchSingleSpec_0.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800C708C (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 */

HRESULT __stdcall PathMatchSpecExA(LPCSTR pszFile, LPCSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper((CHAR *)pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = PathMatchSingleSpec_0((CHAR *)pszFile, (BYTE *)pszSpec, (unsigned __int8)dwFlags);
  return matched == 0;
}
