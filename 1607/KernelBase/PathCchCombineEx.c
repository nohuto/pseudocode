/*
 * XREFs of PathCchCombineEx @ 0x1800292B0
 * Callers:
 *     PathCchCombine @ 0x1800265C0 (PathCchCombine.c)
 *     PathAllocCombine @ 0x180026670 (PathAllocCombine.c)
 *     PathCchAppendEx @ 0x180028E90 (PathCchAppendEx.c)
 *     PathCombineW @ 0x18006D0B0 (PathCombineW.c)
 * Callees:
 *     PathCchCanonicalizeEx @ 0x180029540 (PathCchCanonicalizeEx.c)
 *     PathCchAddBackslashEx @ 0x180029B20 (PathCchAddBackslashEx.c)
 *     LocalFree @ 0x180031F70 (LocalFree.c)
 *     LocalAlloc @ 0x1800320A0 (LocalAlloc.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     PathCchStripToRoot @ 0x180067B50 (PathCchStripToRoot.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  wchar_t *v11; // rbp
  size_t v12; // r15
  int v13; // edi
  size_t v14; // rdx
  wchar_t *v15; // rax
  char *v16; // rsi
  wchar_t v17; // cx
  size_t v18; // rdx
  PWSTR v19; // rcx
  size_t v20; // rbx
  signed __int64 v21; // r14
  WCHAR v22; // ax
  const wchar_t *v24; // r8
  wchar_t *v25; // rcx
  size_t v26; // rdx
  PWSTR ppszEnd; // [rsp+20h] [rbp-278h] BYREF
  size_t pcchRemaining; // [rsp+28h] [rbp-270h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-268h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  if ( !pszPathIn )
  {
    if ( !pszMore )
    {
      v13 = -2147024809;
      goto LABEL_60;
    }
    goto LABEL_10;
  }
  v9 = -1LL;
  do
    ++v9;
  while ( pszPathIn[v9] );
  if ( v9 >= 0x8000 )
  {
    v13 = -2147024690;
    goto LABEL_60;
  }
  if ( v9 )
    ++v9;
  if ( pszMore )
  {
LABEL_10:
    v10 = -1LL;
    do
      ++v10;
    while ( pszMore[v10] );
    if ( v10 >= 0x8000 )
    {
      v13 = -2147024690;
      goto LABEL_60;
    }
    if ( v10 )
      ++v10;
  }
  v12 = v10 + v9;
  if ( v10 + v9 > 0x104 )
  {
    v11 = (wchar_t *)LocalAlloc(0x40u, 2 * v12);
    if ( !v11 )
    {
      v13 = -2147024882;
      goto LABEL_60;
    }
  }
  else
  {
    pszPath[0] = 0;
    v11 = pszPath;
    v12 = 260LL;
  }
  if ( !v9 )
  {
    if ( !v10 )
      goto LABEL_47;
    goto LABEL_55;
  }
  if ( !v10 )
  {
    v24 = pszPathIn;
LABEL_52:
    v25 = v11;
    v26 = v12;
LABEL_53:
    v13 = StringCchCopyW(v25, v26, v24);
    goto LABEL_46;
  }
  if ( *pszMore == 92 )
    goto LABEL_71;
  if ( iswalpha(*pszMore) && pszMore[1] == 58 )
  {
    if ( *pszMore == 92 )
    {
LABEL_71:
      if ( pszMore[1] != 92 )
      {
        v13 = StringCchCopyW(v11, v12, pszPathIn);
        if ( v13 < 0 )
          goto LABEL_60;
        v13 = PathCchStripToRoot(v11, v12);
        if ( v13 < 0 )
          goto LABEL_60;
        v13 = PathCchAddBackslashEx(v11, v12, &ppszEnd, &pcchRemaining);
        if ( v13 < 0 )
          goto LABEL_60;
        v26 = pcchRemaining;
        v24 = pszMore + 1;
        v25 = ppszEnd;
        goto LABEL_53;
      }
    }
LABEL_55:
    v24 = pszMore;
    goto LABEL_52;
  }
  v13 = 0;
  if ( v12 - 1 > 0x7FFFFFFE )
    v13 = -2147024809;
  if ( v13 < 0 )
  {
    if ( v12 )
      *v11 = 0;
  }
  else
  {
    v13 = 0;
    v14 = v12;
    v15 = v11;
    if ( !v12 )
      goto LABEL_65;
    v16 = (char *)((char *)pszPathIn - (char *)v11);
    while ( 2147483646 - v12 + v14 )
    {
      v17 = *(wchar_t *)((char *)v15 + (_QWORD)v16);
      if ( !v17 )
        break;
      *v15++ = v17;
      if ( !--v14 )
        goto LABEL_65;
    }
    if ( !v14 )
    {
LABEL_65:
      --v15;
      v13 = -2147024774;
    }
    *v15 = 0;
  }
  if ( v13 < 0 )
    goto LABEL_60;
  v13 = PathCchAddBackslashEx(v11, v12, &ppszEnd, &pcchRemaining);
  if ( v13 < 0 )
    goto LABEL_60;
  v18 = pcchRemaining;
  v13 = 0;
  if ( pcchRemaining - 1 > 0x7FFFFFFE )
    v13 = -2147024809;
  if ( v13 < 0 )
  {
    if ( pcchRemaining )
      *ppszEnd = 0;
  }
  else
  {
    v19 = ppszEnd;
    v13 = 0;
    if ( !pcchRemaining )
      goto LABEL_68;
    v20 = 2147483646 - pcchRemaining;
    v21 = (char *)pszMore - (char *)ppszEnd;
    while ( v20 + v18 )
    {
      v22 = *(PWSTR)((char *)v19 + v21);
      if ( !v22 )
        break;
      *v19++ = v22;
      if ( !--v18 )
        goto LABEL_68;
    }
    if ( !v18 )
    {
LABEL_68:
      --v19;
      v13 = -2147024774;
    }
    *v19 = 0;
  }
LABEL_46:
  if ( v13 < 0 )
  {
LABEL_60:
    StringCchCopyW(pszPathOut, cchPathOut, &Class);
    goto LABEL_48;
  }
LABEL_47:
  v13 = PathCchCanonicalizeEx(pszPathOut, cchPathOut, v11, dwFlags);
LABEL_48:
  if ( v11 != pszPath )
    LocalFree(v11);
  return v13;
}
