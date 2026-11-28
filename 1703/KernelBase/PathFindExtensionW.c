/*
 * XREFs of PathFindExtensionW @ 0x180058C00
 * Callers:
 *     PathAddExtensionW @ 0x1800C3430 (PathAddExtensionW.c)
 *     PathRenameExtensionW @ 0x1800C3570 (PathRenameExtensionW.c)
 * Callees:
 *     lstrlenW @ 0x1800363E0 (lstrlenW.c)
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
      if ( v5 == 46 )
      {
        v2 = result;
      }
      else if ( v5 == 92 || v5 == 32 )
      {
        v2 = 0LL;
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
