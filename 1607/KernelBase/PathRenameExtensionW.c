/*
 * XREFs of PathRenameExtensionW @ 0x1800B0B60
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     PathFindExtensionW @ 0x180057B10 (PathFindExtensionW.c)
 */

BOOL __stdcall PathRenameExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  unsigned __int16 *ExtensionW; // rbp
  __int64 v5; // rdi

  if ( !pszPath )
    return 0;
  if ( !pszExt )
    return 0;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = ExtensionW - pszPath;
  if ( v5 + lstrlenW(pszExt) >= 260 )
    return 0;
  StringCchCopyW(ExtensionW, 260 - v5, (size_t *)pszExt);
  return 1;
}
