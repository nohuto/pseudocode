/*
 * XREFs of PathAddExtensionW @ 0x1800B0A30
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 *     PathFindExtensionW @ 0x180057B10 (PathFindExtensionW.c)
 */

BOOL __stdcall PathAddExtensionW(LPWSTR pszPath, LPCWSTR pszExt)
{
  WCHAR *v3; // rsi
  LPWSTR ExtensionW; // rax
  unsigned __int16 *v5; // rbp
  __int64 v6; // rbx

  if ( !pszPath )
    return 0;
  v3 = L".exe";
  if ( pszExt )
    v3 = (WCHAR *)pszExt;
  ExtensionW = PathFindExtensionW(pszPath);
  v5 = ExtensionW;
  if ( *ExtensionW )
    return 0;
  v6 = ExtensionW - pszPath;
  if ( v6 + lstrlenW(v3) >= 260 )
    return 0;
  StringCchCopyW(v5, 260 - v6, (size_t *)v3);
  return 1;
}
