/*
 * XREFs of PathIsSameRootW @ 0x180060680
 * Callers:
 *     <none>
 * Callees:
 *     PathCommonPrefixW @ 0x180060760 (PathCommonPrefixW.c)
 *     PathSkipRootW @ 0x180060910 (PathSkipRootW.c)
 */

BOOL __stdcall PathIsSameRootW(LPCWSTR pszPath1, LPCWSTR pszPath2)
{
  BOOL v2; // ebx
  LPWSTR v5; // rdi
  int v6; // eax

  v2 = 0;
  if ( !pszPath1 || !pszPath2 )
    return 0;
  v5 = PathSkipRootW(pszPath1);
  v6 = PathCommonPrefixW(pszPath1, pszPath2, 0LL);
  if ( v5 )
    return v5 - pszPath1 <= v6 + 1;
  return v2;
}
