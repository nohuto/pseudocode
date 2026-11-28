/*
 * XREFs of PathRemoveBlanksA @ 0x1800C48E0
 * Callers:
 *     PathParseIconLocationA @ 0x1800C47C0 (PathParseIconLocationA.c)
 * Callees:
 *     lstrlenA @ 0x1800242A0 (lstrlenA.c)
 *     CharNextA @ 0x180024F90 (CharNextA.c)
 *     ?StringCchCopyA@@YAJPEAD_KPEBD@Z @ 0x18006232C (-StringCchCopyA@@YAJPEAD_KPEBD@Z.c)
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
