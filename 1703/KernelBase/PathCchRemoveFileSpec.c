/*
 * XREFs of PathCchRemoveFileSpec @ 0x180047A40
 * Callers:
 *     PathRemoveFileSpecW @ 0x1800479E0 (PathRemoveFileSpecW.c)
 * Callees:
 *     PathCchIsRoot @ 0x180032880 (PathCchIsRoot.c)
 *     PathCchSkipRoot @ 0x180033B90 (PathCchSkipRoot.c)
 *     PathCchRemoveBackslashEx @ 0x180047CD0 (PathCchRemoveBackslashEx.c)
 */

HRESULT __stdcall PathCchRemoveFileSpec(PWSTR pszPath, size_t cchPath)
{
  int v4; // ebx
  PWSTR v5; // rsi
  WCHAR *v6; // r15
  const wchar_t *i; // rcx
  wchar_t *v8; // rax
  size_t v9; // rbx
  wchar_t *Str; // [rsp+50h] [rbp+8h] BYREF

  if ( !pszPath || cchPath - 1 > 0x7FFF )
    return -2147024809;
  v4 = PathCchSkipRoot(pszPath, (PCWSTR *)&Str);
  if ( v4 < 0 )
  {
    v5 = pszPath;
    v4 = 0;
  }
  else
  {
    v5 = Str;
  }
  v6 = &pszPath[cchPath];
  if ( v5 >= v6 )
    v4 = -2147024809;
  if ( v4 >= 0 )
  {
    for ( i = v5; ; i = v8 + 1 )
    {
      v8 = wcschr(i, 0x5Cu);
      if ( !v8 )
        break;
      v5 = v8;
      if ( v8 >= v6 )
      {
        v4 = -2147024809;
        break;
      }
    }
    if ( v4 >= 0 )
    {
      if ( *v5 )
      {
        *v5 = 0;
        v9 = -1LL;
        do
          ++v9;
        while ( pszPath[v9] );
        if ( v9 < cchPath && v9 && pszPath[v9 - 1] == 92 && !PathCchIsRoot(pszPath) )
          pszPath[v9 - 1] = 0;
        return 0;
      }
      else
      {
        return PathCchRemoveBackslashEx(pszPath, cchPath, 0LL, 0LL);
      }
    }
  }
  return v4;
}
