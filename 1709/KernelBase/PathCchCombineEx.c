/*
 * XREFs of PathCchCombineEx @ 0x180043EC0
 * Callers:
 *     PathCchAppendEx @ 0x180043E20 (PathCchAppendEx.c)
 *     ?PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z @ 0x180046644 (-PathAllocCombine@@YAJPEBG0W4PATHCCH_OPTIONS@@PEAPEAG@Z.c)
 *     ?GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z @ 0x18004D210 (-GetUserProfileFolderPathFromSid@@YAJPEBG0AEAVStringBuffer@Common@@@Z.c)
 *     ?GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@Z @ 0x18004D450 (-GetUserProfileFolderPath@UserProfile@Common@@YAJW4PROFILE_FOLDER_ID@12@PEBGAEAVStringBuffer@2@@.c)
 *     ?PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z @ 0x18005417C (-PerformPathConsistencyChecks@AppIntegrityExtensions@@SAJPEBG00PEA_N@Z.c)
 *     PathCchCombine @ 0x180072820 (PathCchCombine.c)
 *     PathCombineW @ 0x180075920 (PathCombineW.c)
 * Callees:
 *     ?PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z @ 0x180044320 (-PathCchCanonicalizeEx@@YAJPEAG_KPEBGW4PATHCCH_OPTIONS@@@Z.c)
 *     LocalFree @ 0x180046F50 (LocalFree.c)
 *     LocalAlloc @ 0x180047080 (LocalAlloc.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18004A050 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathCchStripToRoot @ 0x18004CD20 (PathCchStripToRoot.c)
 *     PathCchAddBackslashEx @ 0x180060500 (PathCchAddBackslashEx.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  PWSTR v7; // r8
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int16 *v10; // r13
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r12
  __int64 v13; // r11
  int v14; // r15d
  unsigned __int64 v15; // rdx
  unsigned __int16 *v16; // rax
  char *v17; // rsi
  unsigned __int16 v18; // cx
  unsigned __int64 v19; // r12
  char *v20; // r8
  unsigned __int16 *v21; // r10
  unsigned __int64 v22; // r9
  unsigned __int16 v23; // ax
  char *v24; // rcx
  unsigned __int64 v25; // rdx
  char *v26; // r14
  __int16 v27; // ax
  const unsigned __int16 *v29; // r8
  unsigned __int16 *v30; // rcx
  size_t v31; // rdx
  size_t v32; // rdx
  char *v33; // rcx
  WCHAR v34; // ax
  PWSTR v35; // rax
  size_t pcchRemaining; // [rsp+30h] [rbp-278h] BYREF
  PWSTR ppszEnd; // [rsp+38h] [rbp-270h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-268h] BYREF

  v7 = pszPathOut;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  v11 = -1LL;
  if ( !pszPathIn )
  {
    if ( !pszMore )
    {
      v14 = -2147024809;
      goto LABEL_82;
    }
    goto LABEL_10;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( pszPathIn[v8] );
  if ( v8 >= 0x8000 )
    goto LABEL_78;
  if ( v8 )
    ++v8;
  if ( pszMore )
  {
LABEL_10:
    v9 = -1LL;
    do
      ++v9;
    while ( pszMore[v9] );
    if ( v9 < 0x8000 )
    {
      if ( v9 )
        ++v9;
      goto LABEL_15;
    }
LABEL_78:
    v14 = -2147024690;
    goto LABEL_82;
  }
LABEL_15:
  v12 = v9 + v8;
  if ( v9 + v8 > 0x104 )
  {
    v10 = (unsigned __int16 *)LocalAlloc(0x40u, 2 * v12);
    if ( !v10 )
    {
      v14 = -2147024882;
      goto LABEL_81;
    }
  }
  else
  {
    pszPath[0] = 0;
    v10 = pszPath;
    v12 = 260LL;
  }
  if ( !v8 )
  {
    if ( !v9 )
      goto LABEL_60;
    goto LABEL_73;
  }
  if ( !v9 )
  {
    v29 = pszPathIn;
LABEL_70:
    v30 = v10;
    v31 = v12;
LABEL_71:
    v14 = StringCchCopyW(v30, v31, v29);
    goto LABEL_59;
  }
  if ( *pszMore == 92 )
    goto LABEL_102;
  if ( iswalpha(*pszMore) && pszMore[1] == 58 )
  {
    if ( *pszMore == 92 )
    {
LABEL_102:
      if ( pszMore[1] != 92 )
      {
        v14 = StringCchCopyW(v10, v12, pszPathIn);
        if ( v14 < 0 )
          goto LABEL_81;
        v14 = PathCchStripToRoot(v10, v12);
        if ( v14 < 0 )
          goto LABEL_81;
        v14 = PathCchAddBackslashEx(v10, v12, &ppszEnd, &pcchRemaining);
        if ( v14 < 0 )
          goto LABEL_81;
        v31 = pcchRemaining;
        v29 = pszMore + 1;
        v30 = ppszEnd;
        goto LABEL_71;
      }
    }
LABEL_73:
    v29 = pszMore;
    goto LABEL_70;
  }
  v13 = 0LL;
  v14 = 0;
  if ( v12 - 1 > 0x7FFFFFFE )
    v14 = -2147024809;
  if ( v14 < 0 )
  {
    if ( v12 )
      *v10 = 0;
  }
  else
  {
    v15 = v12;
    v16 = v10;
    v14 = 0;
    if ( !v12 )
      goto LABEL_90;
    v17 = (char *)((char *)pszPathIn - (char *)v10);
    while ( 2147483646 - v12 + v15 )
    {
      v18 = *(_WORD *)&v17[(_QWORD)v16];
      if ( !v18 )
        break;
      *v16++ = v18;
      if ( !--v15 )
        goto LABEL_90;
    }
    if ( !v15 )
    {
LABEL_90:
      --v16;
      v14 = -2147024774;
    }
    *v16 = 0;
  }
  if ( v14 < 0 )
    goto LABEL_81;
  do
    ++v11;
  while ( v10[v11] );
  if ( v11 >= v12 )
  {
    v14 = -2147024774;
    goto LABEL_81;
  }
  v19 = v12 - v11;
  v20 = (char *)&v10[v11];
  if ( v11 && *((_WORD *)v20 - 1) != 92 )
  {
    v14 = 0;
    if ( v19 - 1 > 0x7FFFFFFE )
      v14 = -2147024809;
    if ( v14 >= 0 )
    {
      v21 = &v10[v11];
      v22 = v19;
      v14 = 0;
      if ( v19 )
      {
        while ( v22 + 2147483646 - v19 )
        {
          v23 = *(unsigned __int16 *)((char *)v21 + (char *)L"\\" - v20);
          if ( !v23 )
            break;
          *v21 = v23;
          ++v13;
          ++v21;
          if ( !--v22 )
            goto LABEL_96;
        }
        if ( v22 )
          goto LABEL_45;
LABEL_96:
        --v21;
        v14 = -2147024774;
        --v13;
LABEL_45:
        *v21 = 0;
        v22 = v19 - v13;
        v21 = (unsigned __int16 *)&v20[2 * v13];
        if ( (int)(v14 + 0x80000000) >= 0 && v14 != -2147024774 )
        {
LABEL_47:
          if ( v14 < 0 )
          {
LABEL_81:
            v7 = pszPathOut;
LABEL_82:
            v32 = cchPathOut;
            if ( cchPathOut > 0x7FFFFFFF )
            {
              *v7 = 0;
            }
            else
            {
              v33 = (char *)((char *)&word_18017DD84 - (char *)v7);
              do
              {
                if ( !(v32 + 2147483646 - cchPathOut) )
                  break;
                v34 = *(_WORD *)&v33[(_QWORD)v7];
                if ( !v34 )
                  break;
                *v7++ = v34;
                --v32;
              }
              while ( v32 );
              v35 = v7 - 1;
              if ( v32 )
                v35 = v7;
              *v35 = 0;
            }
            goto LABEL_61;
          }
          goto LABEL_48;
        }
      }
      else if ( asc_18017DE20[0] )
      {
        v14 = -2147024774;
      }
      v20 = (char *)v21;
      v19 = v22;
      goto LABEL_47;
    }
    if ( v19 )
      *(_WORD *)v20 = 0;
    goto LABEL_47;
  }
LABEL_48:
  v24 = v20;
  v25 = v19;
  v14 = 0;
  if ( v19 - 1 > 0x7FFFFFFE )
    v14 = -2147024809;
  if ( v14 < 0 )
  {
    if ( v19 )
      *(_WORD *)v20 = 0;
  }
  else
  {
    v14 = 0;
    if ( !v19 )
      goto LABEL_99;
    v26 = (char *)((char *)pszMore - v20);
    while ( v25 + 2147483646 - v19 )
    {
      v27 = *(_WORD *)&v26[(_QWORD)v24];
      if ( !v27 )
        break;
      *(_WORD *)v24 = v27;
      v24 += 2;
      if ( !--v25 )
        goto LABEL_99;
    }
    if ( !v25 )
    {
LABEL_99:
      v24 -= 2;
      v14 = -2147024774;
    }
    *(_WORD *)v24 = 0;
  }
LABEL_59:
  if ( v14 < 0 )
    goto LABEL_81;
LABEL_60:
  v14 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, v10, (enum PATHCCH_OPTIONS)dwFlags);
LABEL_61:
  if ( v10 != pszPath )
    LocalFree(v10);
  return v14;
}
