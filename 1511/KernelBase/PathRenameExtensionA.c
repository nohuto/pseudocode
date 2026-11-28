/*
 * XREFs of PathRenameExtensionA @ 0x1800B3B30
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005BF58 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     PathFindExtensionA @ 0x180071660 (PathFindExtensionA.c)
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
