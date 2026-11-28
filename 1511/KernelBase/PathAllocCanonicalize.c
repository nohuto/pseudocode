/*
 * XREFs of PathAllocCanonicalize @ 0x180066470
 * Callers:
 *     <none>
 * Callees:
 *     PathCchCanonicalizeEx @ 0x180018C90 (PathCchCanonicalizeEx.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 */

HRESULT __stdcall PathAllocCanonicalize(PCWSTR pszPathIn, ULONG dwFlags, PWSTR *ppszPathOut)
{
  WCHAR *v6; // rdi
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  ULONG v9; // edx
  WCHAR *v10; // rax
  int v11; // ebx

  v6 = 0LL;
  if ( !ppszPathOut )
    return -2147024809;
  *ppszPathOut = 0LL;
  v7 = -1LL;
  do
    ++v7;
  while ( pszPathIn[v7] );
  if ( v7 >= 0x8000 )
  {
    v11 = -2147024690;
  }
  else
  {
    if ( v7 )
      v8 = v7 + 1;
    else
      v8 = 2LL;
    v9 = dwFlags & 1;
    if ( v8 > 0x104 && v9 )
      v8 += 6LL;
    if ( v8 > (v9 != 0 ? 0x8000 : 260) )
      v8 = v9 != 0 ? 0x8000 : 260;
    v10 = (WCHAR *)LocalAlloc(0x40u, 2 * v8);
    v6 = v10;
    if ( v10 )
    {
      v11 = PathCchCanonicalizeEx(v10, v8, pszPathIn, dwFlags);
      if ( v11 < 0 )
      {
        LocalFree(v6);
        v6 = 0LL;
      }
    }
    else
    {
      v11 = -2147024882;
    }
  }
  *ppszPathOut = v6;
  return v11;
}
