/*
 * XREFs of PathMatchSpecExW @ 0x1800B1A80
 * Callers:
 *     <none>
 * Callees:
 *     ?PathMatchSpecHelper@@YAHPEBG0K@Z @ 0x18000E628 (-PathMatchSpecHelper@@YAHPEBG0K@Z.c)
 *     sub_18000FA94 @ 0x18000FA94 (sub_18000FA94.c)
 */

HRESULT __stdcall PathMatchSpecExW(LPCWSTR pszFile, LPCWSTR pszSpec, DWORD dwFlags)
{
  int matched; // eax

  if ( (dwFlags & 1) != 0 )
    matched = PathMatchSpecHelper(pszFile, pszSpec, (unsigned __int8)dwFlags);
  else
    matched = sub_18000FA94((unsigned __int16 *)pszFile, (unsigned __int16 *)pszSpec, (unsigned __int8)dwFlags);
  return matched == 0;
}
