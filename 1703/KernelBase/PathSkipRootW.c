/*
 * XREFs of PathSkipRootW @ 0x18005F7D0
 * Callers:
 *     PathIsSameRootW @ 0x18005F540 (PathIsSameRootW.c)
 * Callees:
 *     PathCchSkipRoot @ 0x180033B90 (PathCchSkipRoot.c)
 */

LPWSTR __stdcall PathSkipRootW(LPCWSTR pszPath)
{
  HRESULT v2; // eax
  WCHAR *v3; // rdx
  PCWSTR ppszRootEnd; // [rsp+38h] [rbp+10h] BYREF

  ppszRootEnd = 0LL;
  v2 = PathCchSkipRoot(pszPath, &ppszRootEnd);
  v3 = (WCHAR *)ppszRootEnd;
  if ( v2 >= 0 && ppszRootEnd == pszPath + 2 && pszPath[1] == 58 )
    return 0LL;
  return v3;
}
