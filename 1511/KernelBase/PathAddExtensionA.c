/*
 * XREFs of PathAddExtensionA @ 0x1800B3290
 * Callers:
 *     <none>
 * Callees:
 *     lstrlenA @ 0x18000DFA0 (lstrlenA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18005BF58 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     PathFindExtensionA @ 0x180071660 (PathFindExtensionA.c)
 */

BOOL __stdcall PathAddExtensionA(LPSTR pszPath, LPCSTR pszExt)
{
  const CHAR *v3; // rdi
  LPSTR ExtensionA; // rsi

  if ( !pszPath )
    return 0;
  v3 = ".exe";
  if ( pszExt )
    v3 = pszExt;
  ExtensionA = PathFindExtensionA(pszPath);
  if ( *ExtensionA || ExtensionA - pszPath + lstrlenA(v3) >= 260 )
    return 0;
  StringCchCopyA(ExtensionA, pszPath - ExtensionA + 260, v3);
  return 1;
}
