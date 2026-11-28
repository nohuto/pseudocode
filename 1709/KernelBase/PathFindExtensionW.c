/*
 * XREFs of PathFindExtensionW @ 0x18005CF20
 * Callers:
 *     PathAddExtensionW @ 0x1800C61D0 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800C6310 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 */

LPWSTR __stdcall PathFindExtensionW(LPCWSTR pszPath)
{
  WCHAR *v2; // r9
  LPCWSTR v3; // r8
  LPWSTR result; // rax
  WCHAR v5; // cx

  if ( !pszPath )
    return 0LL;
  v2 = 0LL;
  v3 = pszPath + 0x8000;
  result = (LPWSTR)pszPath;
  if ( pszPath >= pszPath + 0x8000 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  while ( 1 )
  {
    v5 = *result;
    if ( !*result )
      break;
    if ( v5 <= 0x5Cu )
    {
      switch ( v5 )
      {
        case '\\':
          goto LABEL_10;
        case '.':
          v2 = result;
          break;
        case ' ':
LABEL_10:
          v2 = 0LL;
          break;
      }
    }
    if ( ++result >= v3 )
      return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  }
  if ( result >= v3 )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  if ( v2 )
    result = v2;
  if ( !result )
    return (LPWSTR)&pszPath[lstrlenW(pszPath)];
  return result;
}
