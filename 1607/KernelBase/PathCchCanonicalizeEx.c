/*
 * XREFs of PathCchCanonicalizeEx @ 0x180029540
 * Callers:
 *     PathCchCombineEx @ 0x1800292B0 (PathCchCombineEx.c)
 *     PathAllocCanonicalize @ 0x180067E50 (PathAllocCanonicalize.c)
 *     PathCanonicalizeW @ 0x18006E370 (PathCanonicalizeW.c)
 *     PathCchCanonicalize @ 0x18006EAF0 (PathCchCanonicalize.c)
 * Callees:
 *     PathIsVolumeGUIDWorker @ 0x180028870 (PathIsVolumeGUIDWorker.c)
 *     PathCchIsRoot @ 0x180028D50 (PathCchIsRoot.c)
 *     StrIsEqualWorker @ 0x180028E30 (StrIsEqualWorker.c)
 *     StringCchCopyExW @ 0x1800291D4 (StringCchCopyExW.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 */

HRESULT __stdcall PathCchCanonicalizeEx(PWSTR pszPathOut, size_t cchPathOut, PCWSTR pszPathIn, ULONG dwFlags)
{
  char v4; // r12
  unsigned __int64 v6; // rbx
  int v8; // ebp
  size_t v9; // r8
  PWSTR v10; // r9
  WCHAR v11; // ax
  int v12; // r12d
  WCHAR v13; // di
  size_t v14; // r15
  PCWSTR v15; // r14
  wchar_t *v16; // r12
  const wchar_t *v17; // r9
  int v18; // r10d
  PCWSTR v19; // rdx
  int v20; // ecx
  int v21; // r8d
  BOOL v22; // ebx
  int v23; // edi
  unsigned __int64 v24; // rsi
  wchar_t *v25; // rax
  wchar_t *v26; // rbx
  unsigned __int64 v27; // r11
  wchar_t *v28; // rcx
  size_t v29; // rax
  wchar_t *v30; // rdx
  __int64 v31; // r8
  wchar_t v32; // cx
  WCHAR *v33; // r12
  __int64 v34; // rax
  bool v35; // zf
  WCHAR *v36; // rcx
  int v37; // r11d
  const wchar_t *v38; // r9
  WCHAR *v39; // r8
  int v40; // edx
  int v41; // r10d
  unsigned __int64 v42; // rbx
  HRESULT v44; // eax
  __int64 v45; // rax
  HRESULT v46; // eax
  int v47; // esi
  WCHAR v48; // ax
  WCHAR *v49; // rax
  DWORD v50; // [rsp+28h] [rbp-60h]
  int v51; // [rsp+30h] [rbp-58h]
  size_t pcchRemaining; // [rsp+38h] [rbp-50h] BYREF
  STRSAFE_LPWSTR ppszDestEnd; // [rsp+40h] [rbp-48h] BYREF
  __int64 v54; // [rsp+48h] [rbp-40h]
  size_t cchDest; // [rsp+98h] [rbp+10h]
  int v56; // [rsp+A8h] [rbp+20h]

  cchDest = cchPathOut;
  v54 = 0LL;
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
      goto LABEL_117;
    while ( 2147483646 - cchPathOut + v9 )
    {
      v11 = *(PWSTR)((char *)v10 + (char *)&Class - (char *)pszPathOut);
      if ( !v11 )
        break;
      *v10++ = v11;
      if ( !--v9 )
        goto LABEL_117;
    }
    if ( !v9 )
    {
LABEL_117:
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
  v56 = v12;
  if ( !v12 && cchPathOut > 0x104 )
  {
    v6 = 260LL;
    cchDest = 260LL;
  }
  v13 = *pszPathIn;
  v14 = v6;
  pcchRemaining = v6;
  v51 = 0;
  if ( v13 != 92 || pszPathIn[1] != 92 )
    goto LABEL_17;
  if ( pszPathIn[2] == 63 )
  {
    if ( !(unsigned int)StrIsEqualWorker((unsigned __int16 *)pszPathIn + 3, L"\\UNC\\", 5) )
      goto LABEL_17;
    v45 = 8LL;
LABEL_125:
    v51 = 1;
    v15 = &pszPathIn[v45];
    if ( v12 )
    {
      v54 = 6LL;
      v46 = StringCchCopyExW(pszPathOut, v6, L"\\\\?\\UNC\\", &ppszDestEnd, &pcchRemaining, v50);
    }
    else
    {
      v46 = StringCchCopyExW(pszPathOut, v6, L"\\\\", &ppszDestEnd, &pcchRemaining, v50);
    }
    v14 = pcchRemaining;
    v8 = v46;
    v16 = ppszDestEnd;
    v23 = v56;
    goto LABEL_29;
  }
  if ( !(unsigned int)PathIsVolumeGUIDWorker((__int64)pszPathIn) )
  {
    v45 = 2LL;
    goto LABEL_125;
  }
LABEL_17:
  v15 = pszPathIn;
  ppszDestEnd = pszPathOut;
  v16 = pszPathOut;
  v17 = L"\\\\?\\";
  v18 = 4;
  v19 = pszPathIn;
  while ( 1 )
  {
    v20 = *v19++;
    if ( (unsigned int)(v20 - 65) <= 0x19 )
      v20 += 32;
    v21 = *v17++;
    if ( (unsigned int)(v21 - 65) <= 0x19 )
      v21 += 32;
    if ( !--v18 || !v20 )
      break;
    if ( v20 != v21 )
      goto LABEL_25;
  }
  if ( v20 == v21 )
  {
    v22 = 1;
    if ( iswalpha(pszPathIn[4]) && pszPathIn[5] == 58 )
      v15 = pszPathIn + 4;
    else
      v22 = 0;
    goto LABEL_27;
  }
LABEL_25:
  v22 = 0;
  if ( iswalpha(v13) )
    v22 = pszPathIn[1] == 58;
LABEL_27:
  v23 = v56;
  if ( v56 )
  {
    v35 = !v22;
    v6 = cchDest;
    if ( !v35 )
    {
      v54 = 4LL;
      v44 = StringCchCopyExW(pszPathOut, cchDest, L"\\\\?\\", &ppszDestEnd, &pcchRemaining, v50);
      v14 = pcchRemaining;
      v8 = v44;
      v16 = ppszDestEnd;
    }
  }
  else
  {
    v6 = cchDest;
  }
LABEL_29:
  if ( v23 && v54 && v6 <= v54 + 260 )
  {
    v15 = pszPathIn;
    v16 = pszPathOut;
    if ( v6 > 0x104 )
      v6 = 260LL;
    v54 = 0LL;
    cchDest = v6;
    v14 = v6;
    v8 = StringCchCopyW(pszPathOut, v6, &Class);
  }
  if ( v8 < 0 )
  {
LABEL_169:
    v47 = v56;
LABEL_170:
    StringCchCopyW(pszPathOut, v6, &Class);
    if ( v8 != -2147024774 )
      return v8;
    if ( v47 )
    {
      if ( v6 != 0x8000 )
        return v8;
    }
    else if ( v6 != 260 )
    {
      return v8;
    }
    return -2147024690;
  }
  v24 = -1LL;
  while ( *v15 )
  {
    v25 = wcschr(v15, 0x5Cu);
    v26 = v25;
    if ( v25 )
    {
      v27 = v25 - v15;
    }
    else
    {
      v27 = -1LL;
      do
        ++v27;
      while ( v15[v27] );
    }
    if ( v27 > 0x100 )
    {
      v47 = v56;
      if ( !v56 )
        goto LABEL_160;
      v24 = -1LL;
    }
    if ( v27 >= 0x8000 )
    {
      v47 = v56;
LABEL_160:
      v6 = cchDest;
      v8 = -2147024690;
      goto LABEL_170;
    }
    if ( v27 == 1 )
    {
      if ( *v15 == 46 )
      {
        if ( v25 )
        {
          v15 = v25 + 1;
        }
        else
        {
          ++v15;
          if ( v16 > pszPathOut && !PathCchIsRoot(pszPathOut) )
            v8 = StringCchCopyW(--v16, ++v14, &Class);
        }
        goto LABEL_55;
      }
LABEL_41:
      v8 = 0;
      if ( v14 - 1 > 0x7FFFFFFE )
        v8 = -2147024809;
      if ( v8 >= 0 )
      {
        v28 = v16;
        v29 = v14;
        v8 = 0;
        if ( v14 )
        {
          v30 = v16;
          v8 = 0;
          v31 = 0LL;
          while ( v27 - v14 + v29 )
          {
            v32 = *(wchar_t *)((char *)v30 + (char *)v15 - (char *)v16);
            if ( !v32 )
              break;
            *v30 = v32;
            ++v31;
            ++v30;
            if ( !--v29 )
              goto LABEL_146;
          }
          if ( v29 )
            goto LABEL_51;
LABEL_146:
          --v30;
          v8 = -2147024774;
          --v31;
LABEL_51:
          *v30 = 0;
          v29 = v14 - v31;
          v28 = &v16[v31];
LABEL_52:
          v16 = v28;
          v14 = v29;
LABEL_53:
          if ( v8 == -2147024774 && v27 == 1 && *v15 == 92 )
          {
            v48 = v15[1];
            if ( !v48 || v48 == 46 && !v15[2] )
              break;
            if ( v14 == 1 && v48 == 46 && v15[2] == 46 )
            {
              *v16 = 0;
              v14 = 0LL;
              ++v16;
              v8 = 0;
            }
          }
        }
        else
        {
          if ( !v27 || !*v15 )
            goto LABEL_52;
          if ( v16 )
          {
            v8 = -2147024774;
            goto LABEL_52;
          }
          v8 = -2147024809;
        }
        v15 += v27;
        goto LABEL_55;
      }
      if ( v14 )
        *v16 = 0;
      goto LABEL_53;
    }
    if ( v27 != 2 )
    {
      if ( !v27 )
        v27 = *v15 == 92;
      goto LABEL_41;
    }
    if ( *v15 != 46 || v15[1] != 46 )
      goto LABEL_41;
    if ( v16 <= pszPathOut || PathCchIsRoot(pszPathOut) )
    {
      if ( v26 )
      {
        v15 = v26 + 1;
        goto LABEL_55;
      }
    }
    else
    {
      if ( pszPathOut >= --v16 )
      {
LABEL_137:
        v16 = 0LL;
      }
      else
      {
        while ( *--v16 != 92 )
        {
          if ( pszPathOut >= v16 )
            goto LABEL_137;
        }
      }
      v14 = cchDest;
      if ( v16 )
        v14 = cchDest - (v16 - pszPathOut);
      else
        v16 = pszPathOut;
      v8 = StringCchCopyW(v16, v14, &Class);
    }
    v15 += 2;
LABEL_55:
    if ( v8 < 0 )
    {
      v6 = cchDest;
      goto LABEL_169;
    }
  }
  if ( v16 > pszPathOut )
  {
    v33 = v16 - 1;
    if ( *v33 == 46 )
    {
      while ( v33 != pszPathOut )
      {
        v49 = v33 - 1;
        if ( *(v33 - 1) != 42 )
        {
          *v33-- = 0;
          if ( *v49 == 46 )
            continue;
        }
        goto LABEL_59;
      }
      *v33 = 0;
    }
  }
LABEL_59:
  v34 = -1LL;
  do
    v35 = pszPathOut[++v34] == 0;
  while ( !v35 );
  v36 = &pszPathOut[v34];
  if ( v36 >= pszPathOut + 7 )
  {
    v37 = 7;
    v38 = L"::$DATA";
    v39 = v36 - 7;
    while ( 1 )
    {
      v40 = *v39++;
      if ( (unsigned int)(v40 - 65) <= 0x19 )
        v40 += 32;
      v41 = *v38++;
      if ( (unsigned int)(v41 - 65) <= 0x19 )
        v41 += 32;
      if ( !--v37 || !v40 )
        break;
      if ( v40 != v41 )
        goto LABEL_70;
    }
    if ( v40 == v41 )
      *(v36 - 7) = 0;
  }
LABEL_70:
  if ( !v54 )
    goto LABEL_71;
  do
    ++v24;
  while ( pszPathOut[v54 + v24] );
  if ( v24 < 0x104 )
  {
    v42 = cchDest;
    if ( v51 )
      StringCchCopyW(pszPathOut + 2, cchDest - 2, pszPathOut + 8);
    else
      StringCchCopyW(pszPathOut, cchDest, pszPathOut + 4);
  }
  else
  {
LABEL_71:
    v42 = cchDest;
  }
  if ( v42 > 1 && !*pszPathOut )
    *(_DWORD *)pszPathOut = 92;
  if ( v42 > 3 && pszPathOut[1] == 58 && !pszPathOut[2] )
    *((_DWORD *)pszPathOut + 1) = 92;
  return 0;
}
