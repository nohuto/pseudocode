/*
 * XREFs of PathFindExtensionW @ 0x180052080
 * Callers:
 *     PathAddExtensionW @ 0x1800B1B40 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800B1C70 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x1800260B0 (lstrlenW.c)
 *     PathCchFindExtension @ 0x1800520C0 (PathCchFindExtension.c)
 */

LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  LPWSTR result; // rax
  PCWSTR ppszExt; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  ppszExt = 0LL;
  if ( pszPath )
  {
    PathCchFindExtension(pszPath, 0x8000uLL, &ppszExt);
    result = (LPWSTR)ppszExt;
    if ( !ppszExt )
      return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  }
  return result;
}
