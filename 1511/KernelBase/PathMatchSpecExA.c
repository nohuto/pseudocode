/*
 * XREFs of PathMatchSpecExA @ 0x1800B2F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27F8 @ 0x1800B27F8 (sub_1800B27F8.c)
 *     ?PathMatchSpecHelper@@YAHPEBD0K@Z @ 0x1800B2988 (-PathMatchSpecHelper@@YAHPEBD0K@Z.c)
 */

HRESULT __stdcall PathMatchSpecExA(LPCSTR pszFile, LPCSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper((CHAR *)pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = sub_1800B27F8((CHAR *)pszFile, (BYTE *)pszSpec, (unsigned __int8)dwFlags);
  return matched == 0;
}
