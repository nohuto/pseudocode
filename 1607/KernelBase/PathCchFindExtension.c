/*
 * XREFs of PathCchFindExtension @ 0x180057B50
 * Callers:
 *     PathCchRenameExtension @ 0x180008DC0 (PathCchRenameExtension.c)
 *     PathCchAddExtension @ 0x180057910 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180057A80 (PathCchRemoveExtension.c)
 *     PathFindExtensionW @ 0x180057B10 (PathFindExtensionW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchFindExtension(PCWSTR pszPath, size_t cchPath, PCWSTR *ppszExt)
{
  const WCHAR *v3; // r10
  const WCHAR *v4; // r9
  WCHAR v5; // ax
  HRESULT result; // eax

  *ppszExt = 0LL;
  if ( !pszPath )
    return -2147024809;
  if ( cchPath - 1 > 0x7FFF )
    return -2147024809;
  v3 = 0LL;
  v4 = &pszPath[cchPath];
  if ( pszPath >= v4 )
    return -2147024809;
  while ( 1 )
  {
    v5 = *pszPath;
    if ( !*pszPath )
      break;
    if ( v5 <= 0x5Cu )
    {
      if ( v5 == 46 )
      {
        v3 = pszPath;
      }
      else if ( v5 == 92 || v5 == 32 )
      {
        v3 = 0LL;
      }
    }
    if ( ++pszPath >= v4 )
      return -2147024809;
  }
  if ( pszPath >= v4 )
    return -2147024809;
  if ( v3 )
    pszPath = v3;
  result = 0;
  *ppszExt = pszPath;
  return result;
}
