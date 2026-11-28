/*
 * XREFs of PathRenameExtensionA @ 0x1800B2A30
 * Callers:
 *     <none>
 * Callees:
 *     PathFindExtensionA @ 0x1800556D0 (PathFindExtensionA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180055974 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180055EC0 (lstrlenA.c)
 */

BOOL __stdcall PathRenameExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  char *ExtensionA; // rsi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( ExtensionA - pszPath + lstrlenA(pszExt) >= 260 )
    return 0;
  StringCchCopyA(ExtensionA, pszPath - ExtensionA + 260, pszExt);
  return 1;
}
