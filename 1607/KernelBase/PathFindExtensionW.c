/*
 * XREFs of PathFindExtensionW @ 0x180057B10
 * Callers:
 *     PathAddExtensionW @ 0x1800B0A30 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800B0B60 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     PathCchFindExtension @ 0x180057B50 (PathCchFindExtension.c)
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
