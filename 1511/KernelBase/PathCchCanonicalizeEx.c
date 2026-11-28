/*
 * XREFs of PathCchCanonicalizeEx @ 0x180018C90
 * Callers:
 *     PathCchCombineEx @ 0x180018A00 (PathCchCombineEx.c)
 *     PathAllocCanonicalize @ 0x180066470 (PathAllocCanonicalize.c)
 *     PathCanonicalizeW @ 0x18006B9C0 (PathCanonicalizeW.c)
 *     PathCchCanonicalize @ 0x18006D5C0 (PathCchCanonicalize.c)
 * Callees:
 *     PathCchIsRoot @ 0x180018840 (PathCchIsRoot.c)
 *     StringCchCopyExW @ 0x180018920 (StringCchCopyExW.c)
 *     StrIsEqualWorker @ 0x1800191A8 (StrIsEqualWorker.c)
 *     PathIsUNCEx @ 0x180019200 (PathIsUNCEx.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 */

HRESULT __stdcall PathCchCanonicalizeEx(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, ULONG dwFlags)
{
  char v4; // r14
  unsigned __int64 v6; // rsi
  int v8; // ebp
  size_t v9; // r8
  PWSTR v10; // r9
  WCHAR v11; // ax
  int v12; // r14d
  size_t v13; // r15
  PCWSTR v14; // r14
  wchar_t *v15; // r12
  int IsEqualWorker; // edi
  wchar_t *v17; // rax
  wchar_t *v18; // rbx
  unsigned __int64 v19; // r11
  wchar_t *v20; // rcx
  size_t v21; // rax
  wchar_t *v22; // rdx
  __int64 v23; // r8
  wchar_t v24; // cx
  WCHAR *v25; // r12
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  WCHAR *v29; // rbx
  const wchar_t *v31; // r8
  size_t v32; // rdx
  wchar_t *v33; // rcx
  HRESULT v34; // eax
  WCHAR v35; // ax
  WCHAR *v36; // rax
  DWORD v37; // [rsp+28h] [rbp-70h]
  BOOL IsUNCEx; // [rsp+30h] [rbp-68h]
  size_t pcchRemaining; // [rsp+38h] [rbp-60h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-58h] BYREF
  __int64 v41; // [rsp+48h] [rbp-50h]
  PCWSTR ppszServer; // [rsp+50h] [rbp-48h] BYREF
  size_t v43; // [rsp+A8h] [rbp+10h]
  int v44; // [rsp+B8h] [rbp+20h]

  v43 = cchPathOut;
  v41 = 0LL;
  v4 = dwFlags;
  v6 = cchPathOut;
  v8 = 0;
  if ( cchPathOut - 1 > 0x7FFFFFFE )
    v8 = -2147024809;
  if ( v8 < 0 )
  {
    if ( cchPathOut )
      *pszPathOut = 0;
  }
  else
  {
    v9 = cchPathOut;
    v10 = pszPathOut;
    v8 = 0;
    if ( !cchPathOut )
      goto LABEL_100;
    while ( 2147483646 - cchPathOut + v9 )
    {
      v11 = *(PWSTR)((char *)v10 + (char *)&Class - (char *)pszPathOut);
      if ( !v11 )
        break;
      *v10++ = v11;
      if ( !--v9 )
        goto LABEL_100;
    }
    if ( !v9 )
    {
LABEL_100:
      --v10;
      v8 = -2147024774;
    }
    *v10 = 0;
  }
  if ( v8 < 0 )
    return v8;
  if ( cchPathOut > 0x8000 )
    return -2147024809;
  if ( cchPathOut <= 0x104 )
    v4 &= ~1u;
  v12 = v4 & 1;
  v44 = v12;
  if ( !v12 && cchPathOut > 0x104 )
  {
    v6 = 260LL;
    v43 = 260LL;
  }
  pcchRemaining = v6;
  v13 = v6;
  IsUNCEx = PathIsUNCEx(pszPathIn, &ppszServer);
  if ( IsUNCEx )
  {
    if ( v12 )
    {
      v41 = 6LL;
      v34 = StringCchCopyExW(pszPathOut, v6, L"\\\\?\\UNC\\", &ppszDestEnd, &pcchRemaining, v37);
    }
    else
    {
      v34 = StringCchCopyExW(pszPathOut, v6, L"\\\\", &ppszDestEnd, &pcchRemaining, v37);
    }
    v14 = ppszServer;
    goto LABEL_91;
  }
  ppszDestEnd = pszPathOut;
  v14 = pszPathIn;
  v15 = pszPathOut;
  IsEqualWorker = StrIsEqualWorker(pszPathIn, L"\\\\?\\", 4LL);
  if ( IsEqualWorker )
  {
    if ( iswalpha(pszPathIn[4]) && pszPathIn[5] == 58 )
    {
      v6 = v43;
      v14 = pszPathIn + 4;
    }
    else
    {
      v6 = v43;
      IsEqualWorker = 0;
    }
  }
  else if ( iswalpha(*pszPathIn) )
  {
    IsEqualWorker = pszPathIn[1] == 58;
  }
  if ( v44 && IsEqualWorker )
  {
    v41 = 4LL;
    v34 = StringCchCopyExW(pszPathOut, v6, L"\\\\?\\", &ppszDestEnd, &pcchRemaining, v37);
LABEL_91:
    v13 = pcchRemaining;
    v8 = v34;
    v15 = ppszDestEnd;
  }
  if ( v44 && v41 && v6 <= v41 + 260 )
  {
    v14 = pszPathIn;
    v15 = pszPathOut;
    if ( v6 > 0x104 )
      v6 = 260LL;
    v41 = 0LL;
    v13 = v6;
    v8 = StringCchCopyW(pszPathOut, v6, &Class);
  }
  if ( v8 < 0 )
  {
LABEL_115:
    StringCchCopyW(pszPathOut, v6, &Class);
    if ( v8 == -2147024774 )
    {
      if ( !v44 )
      {
        if ( v6 != 260 )
          return v8;
        return -2147024690;
      }
      if ( v6 == 0x8000 )
        return -2147024690;
    }
    return v8;
  }
  while ( *v14 )
  {
    v17 = wcschr(v14, 0x5Cu);
    v18 = v17;
    if ( v17 )
    {
      v19 = v17 - v14;
    }
    else
    {
      v19 = -1LL;
      do
        ++v19;
      while ( v14[v19] );
    }
    if ( v19 > 0x100 && !v44 || v19 >= 0x8000 )
    {
      v8 = -2147024690;
      goto LABEL_115;
    }
    if ( v19 == 1 )
    {
      if ( *v14 == 46 )
      {
        if ( v17 )
        {
          v14 = v17 + 1;
        }
        else
        {
          ++v14;
          if ( v15 > pszPathOut && !PathCchIsRoot(pszPathOut) )
            v8 = StringCchCopyW(--v15, ++v13, &Class);
        }
        goto LABEL_46;
      }
LABEL_32:
      v8 = 0;
      if ( v13 - 1 > 0x7FFFFFFE )
        v8 = -2147024809;
      if ( v8 >= 0 )
      {
        v20 = v15;
        v21 = v13;
        v8 = 0;
        if ( v13 )
        {
          v22 = v15;
          v8 = 0;
          v23 = 0LL;
          while ( v21 + v19 - v13 )
          {
            v24 = *(wchar_t *)((char *)v22 + (char *)v14 - (char *)v15);
            if ( !v24 )
              break;
            *v22 = v24;
            ++v23;
            ++v22;
            if ( !--v21 )
              goto LABEL_132;
          }
          if ( v21 )
            goto LABEL_42;
LABEL_132:
          --v22;
          v8 = -2147024774;
          --v23;
LABEL_42:
          *v22 = 0;
          v21 = v13 - v23;
          v20 = &v15[v23];
LABEL_43:
          v15 = v20;
          v13 = v21;
LABEL_44:
          if ( v8 == -2147024774 && v19 == 1 && *v14 == 92 )
          {
            v35 = v14[1];
            if ( !v35 || v35 == 46 && !v14[2] )
              break;
            if ( v13 == 1 && v35 == 46 && v14[2] == 46 )
            {
              *v15 = 0;
              v13 = 0LL;
              ++v15;
              v8 = 0;
            }
          }
        }
        else
        {
          if ( !v19 || !*v14 )
            goto LABEL_43;
          if ( v15 )
          {
            v8 = -2147024774;
            goto LABEL_43;
          }
          v8 = -2147024809;
        }
        v14 += v19;
        goto LABEL_46;
      }
      if ( v13 )
        *v15 = 0;
      goto LABEL_44;
    }
    if ( v19 != 2 )
    {
      if ( !v19 )
        v19 = *v14 == 92;
      goto LABEL_32;
    }
    if ( *v14 != 46 || v14[1] != 46 )
      goto LABEL_32;
    if ( v15 > pszPathOut && !PathCchIsRoot(pszPathOut) )
    {
      if ( pszPathOut >= --v15 )
      {
LABEL_75:
        v15 = 0LL;
      }
      else
      {
        while ( *--v15 != 92 )
        {
          if ( pszPathOut >= v15 )
            goto LABEL_75;
        }
      }
      v13 = v6;
      if ( v15 )
        v13 = v6 - (v15 - pszPathOut);
      else
        v15 = pszPathOut;
      v8 = StringCchCopyW(v15, v13, &Class);
LABEL_79:
      v14 += 2;
      goto LABEL_46;
    }
    if ( !v18 )
      goto LABEL_79;
    v14 = v18 + 1;
LABEL_46:
    if ( v8 < 0 )
      goto LABEL_115;
  }
  if ( v15 > pszPathOut )
  {
    v25 = v15 - 1;
    if ( *v25 == 46 )
    {
      while ( v25 != pszPathOut )
      {
        v36 = v25 - 1;
        if ( *(v25 - 1) != 42 )
        {
          *v25-- = 0;
          if ( *v36 == 46 )
            continue;
        }
        goto LABEL_50;
      }
      *v25 = 0;
    }
  }
LABEL_50:
  v26 = -1LL;
  v27 = -1LL;
  while ( pszPathOut[++v27] != 0 )
    ;
  v29 = &pszPathOut[v27];
  if ( v29 >= pszPathOut + 7 )
  {
    if ( (unsigned int)StrIsEqualWorker(v29 - 7, L"::$DATA", 7LL) )
      *(v29 - 7) = 0;
    v26 = -1LL;
  }
  if ( v41 )
  {
    do
      ++v26;
    while ( pszPathOut[v41 + v26] );
    if ( v26 < 0x104 )
    {
      if ( IsUNCEx )
      {
        v31 = pszPathOut + 8;
        v32 = v6 - 2;
        v33 = pszPathOut + 2;
      }
      else
      {
        v31 = pszPathOut + 4;
        v32 = v6;
        v33 = pszPathOut;
      }
      StringCchCopyW(v33, v32, v31);
    }
  }
  if ( v6 > 1 && !*pszPathOut )
    *(_DWORD *)pszPathOut = 92;
  if ( v6 > 3 && pszPathOut[1] == 58 && !pszPathOut[2] )
    *((_DWORD *)pszPathOut + 1) = 92;
  return 0;
}
