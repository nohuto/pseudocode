/*
 * XREFs of PathRemoveBlanksW @ 0x1800612B0
 * Callers:
 *     PathParseIconLocationW @ 0x180061200 (PathParseIconLocationW.c)
 * Callees:
 *     lstrlenW @ 0x180049510 (lstrlenW.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __stdcall PathRemoveBlanksW(LPWSTR pszPath)
{
  char *v1; // rbx
  char *v2; // rdi
  char *v3; // rax
  int v4; // eax

  if ( pszPath )
  {
    v1 = (char *)pszPath;
    v2 = (char *)pszPath;
    if ( *pszPath == 32 )
    {
      do
        v2 += 2;
      while ( *(_WORD *)v2 == 32 );
      if ( v2 != (char *)pszPath )
      {
        v4 = lstrlenW(pszPath);
        StringCchCopyW(v1, v4 + 1, v2);
      }
    }
    v3 = v1;
    while ( *(_WORD *)v1 )
    {
      if ( *(_WORD *)v1 != 32 )
        v3 = v1;
      v1 += 2;
    }
    if ( *(_WORD *)v3 )
      *((_WORD *)v3 + 1) = 0;
  }
}
