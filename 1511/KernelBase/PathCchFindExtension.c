/*
 * XREFs of PathCchFindExtension @ 0x1800520C0
 * Callers:
 *     PathCchRenameExtension @ 0x180051D90 (PathCchRenameExtension.c)
 *     PathCchAddExtension @ 0x180051EB0 (PathCchAddExtension.c)
 *     PathCchRemoveExtension @ 0x180051FF0 (PathCchRemoveExtension.c)
 *     PathFindExtensionW @ 0x180052080 (PathFindExtensionW.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall PathCchFindExtension(PCWSTR pszPath, size_t cchPath, PCWSTR *ppszExt)
{
  const WCHAR *v3; // r10
  const WCHAR *v4; // r9
  WCHAR v5; // ax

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
  if ( !v3 )
    v3 = pszPath;
  *ppszExt = v3;
  return 0;
}
