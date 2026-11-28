/*
 * XREFs of PathRemoveBlanksW @ 0x18005AA00
 * Callers:
 *     PathParseIconLocationW @ 0x18005A950 (PathParseIconLocationW.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031D10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     lstrlenW @ 0x180035D30 (lstrlenW.c)
 */

void __stdcall PathRemoveBlanksW(LPWSTR pszPath)
{
  unsigned __int16 *v1; // rbx
  size_t *v2; // rdi
  unsigned __int16 *v3; // rax
  int v4; // eax

  if ( pszPath )
  {
    v1 = pszPath;
    v2 = (size_t *)pszPath;
    if ( *pszPath == 32 )
    {
      do
        v2 = (size_t *)((char *)v2 + 2);
      while ( *(_WORD *)v2 == 32 );
      if ( v2 != (size_t *)pszPath )
      {
        v4 = lstrlenW(pszPath);
        StringCchCopyW(v1, v4 + 1, v2);
      }
    }
    v3 = v1;
    while ( *v1 )
    {
      if ( *v1 != 32 )
        v3 = v1;
      ++v1;
    }
    if ( *v3 )
      v3[1] = 0;
  }
}
