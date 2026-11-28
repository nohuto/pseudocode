/*
 * XREFs of PathCchSkipRoot @ 0x18003BC50
 * Callers:
 *     PathSkipRootW @ 0x18003B9E0 (PathSkipRootW.c)
 *     PathCchStripToRoot @ 0x18003BA60 (PathCchStripToRoot.c)
 *     PathCchRemoveFileSpec @ 0x18003BB70 (PathCchRemoveFileSpec.c)
 * Callees:
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     PathIsUNCEx @ 0x180019200 (PathIsUNCEx.c)
 *     PathIsVolumeGUIDWorker @ 0x18003BD2C (PathIsVolumeGUIDWorker.c)
 */

HRESULT __stdcall PathCchSkipRoot(PCWSTR pszPath, PCWSTR *ppszRootEnd)
{
  WCHAR *v3; // rbx
  wchar_t *v5; // rbx
  wchar_t *v6; // rax
  wchar_t *v7; // rsi
  wchar_t *v8; // rbp
  wchar_t *v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  wchar_t *Str; // [rsp+40h] [rbp+8h] BYREF

  v3 = (WCHAR *)pszPath;
  if ( pszPath && *pszPath && ppszRootEnd )
  {
    *ppszRootEnd = 0LL;
    if ( PathIsUNCEx(pszPath, (PCWSTR *)&Str) )
    {
      v5 = Str;
      v6 = wcschr(Str, 0x5Cu);
      v7 = v6;
      if ( !v6 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v5[v11] );
        v3 = &v5[v11];
        goto LABEL_14;
      }
      v8 = v6 + 1;
      v9 = wcschr(v6 + 1, 0x5Cu);
      v3 = v9;
      if ( !v9 )
      {
        v10 = -1LL;
        do
          ++v10;
        while ( v7[v10] );
        v3 = &v7[v10];
        goto LABEL_14;
      }
      if ( v9 != v8 )
        goto LABEL_13;
      goto LABEL_14;
    }
    if ( *v3 == 92 && v3[1] != 92 )
      goto LABEL_13;
    if ( (unsigned int)PathIsVolumeGUIDWorker(v3) )
    {
      v3 += 48;
LABEL_12:
      if ( *v3 == 92 )
LABEL_13:
        ++v3;
LABEL_14:
      *ppszRootEnd = v3;
      return 0;
    }
    if ( (unsigned int)StrIsEqualWorker(v3, L"\\\\?\\", 4) )
      v3 += 4;
    if ( iswalpha(*v3) && v3[1] == 58 )
    {
      v3 += 2;
      goto LABEL_12;
    }
  }
  return -2147024809;
}
