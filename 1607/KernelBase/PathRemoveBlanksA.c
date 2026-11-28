/*
 * XREFs of PathRemoveBlanksA @ 0x1800B1F80
 * Callers:
 *     PathParseIconLocationA @ 0x1800B1E60 (PathParseIconLocationA.c)
 * Callees:
 *     CharNextA @ 0x180034BE0 (CharNextA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x180055974 (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
 *     lstrlenA @ 0x180055EC0 (lstrlenA.c)
 */

void __stdcall PathRemoveBlanksA(LPSTR pszPath)
{
  char *v1; // rbx
  LPSTR v2; // rdi
  int v3; // eax
  char v4; // al
  const CHAR *v5; // rdi

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = pszPath;
    if ( *pszPath == 32 )
    {
      do
        ++v2;
      while ( *v2 == 32 );
      if ( v2 != pszPath )
      {
        v3 = lstrlenA(pszPath);
        StringCchCopyA(v1, v3 + 1, v2);
      }
    }
    v4 = *v1;
    v5 = v1;
    while ( v4 )
    {
      if ( v4 != 32 )
        v5 = v1;
      v1 = CharNextA(v1);
      v4 = *v1;
    }
    if ( *v5 )
      *CharNextA(v5) = 0;
  }
}
