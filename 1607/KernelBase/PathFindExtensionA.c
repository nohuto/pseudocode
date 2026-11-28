/*
 * XREFs of PathFindExtensionA @ 0x1800556D0
 * Callers:
 *     PathAddExtensionA @ 0x1800B2190 (PathAddExtensionA.c)
 *     PathRenameExtensionA @ 0x1800B2A30 (PathRenameExtensionA.c)
 * Callees:
 *     lstrlenA @ 0x180055EC0 (lstrlenA.c)
 *     ?PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z @ 0x1800B1298 (-PathCchFindExtensionA@@YAJPEBD_KPEAPEBD@Z.c)
 */

LPSTR __stdcall PathFindExtensionA(LPCSTR pszPath)
{
  LPSTR result; // rax
  char *v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0LL;
  v3 = 0LL;
  if ( pszPath )
  {
    PathCchFindExtensionA(pszPath, 0x8000uLL, (const char **)&v3);
    result = v3;
    if ( !v3 )
      return (LPSTR)&pszPath[lstrlenA(pszPath)];
  }
  return result;
}
