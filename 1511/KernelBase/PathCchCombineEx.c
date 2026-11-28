/*
 * XREFs of PathCchCombineEx @ 0x180018A00
 * Callers:
 *     PathCchAppendEx @ 0x180017EB0 (PathCchAppendEx.c)
 *     PathAllocCombine @ 0x180029C10 (PathAllocCombine.c)
 *     PathCchCombine @ 0x180069480 (PathCchCombine.c)
 *     PathCombineW @ 0x18006AF90 (PathCombineW.c)
 * Callees:
 *     sub_180018C30 @ 0x180018C30 (sub_180018C30.c)
 *     PathCchCanonicalizeEx @ 0x180018C90 (PathCchCanonicalizeEx.c)
 *     PathCchAddBackslashEx @ 0x180019270 (PathCchAddBackslashEx.c)
 *     LocalFree @ 0x1800266C0 (LocalFree.c)
 *     LocalAlloc @ 0x1800267F0 (LocalAlloc.c)
 *     StringCchCopyW @ 0x180027040 (StringCchCopyW.c)
 *     PathCchStripToRoot @ 0x18003BA60 (PathCchStripToRoot.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

HRESULT __stdcall PathCchCombineEx(
        PWSTR pszPathOut,
        size_t cchPathOut,
        PCWSTR pszPathIn,
        PCWSTR pszMore,
        ULONG dwFlags)
{
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rbx
  wchar_t *v10; // rsi
  size_t v11; // rdi
  int v12; // r8d
  int v13; // ebx
  int v14; // r8d
  HRESULT v15; // eax
  const wchar_t *v17; // r8
  wchar_t *v18; // rcx
  size_t v19; // rdx
  PWSTR ppszEnd; // [rsp+30h] [rbp-D0h] BYREF
  size_t pcchRemaining; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR pszPathOuta; // [rsp+40h] [rbp-C0h]
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  pszPathOuta = pszPathOut;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( !pszPathOut || cchPathOut - 1 > 0x7FFF )
    return -2147024809;
  if ( !pszPathIn )
  {
    if ( !pszMore )
    {
      v13 = -2147024809;
      goto LABEL_47;
    }
    goto LABEL_10;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( pszPathIn[v8] );
  if ( v8 >= 0x8000 )
    goto LABEL_48;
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
LABEL_48:
    v13 = -2147024690;
    goto LABEL_47;
  }
LABEL_15:
  v11 = v9 + v8;
  if ( v9 + v8 > 0x104 )
  {
    v10 = (wchar_t *)LocalAlloc(0x40u, 2 * v11);
    if ( !v10 )
    {
      v13 = -2147024882;
      goto LABEL_47;
    }
  }
  else
  {
    pszPath[0] = 0;
    v10 = pszPath;
    v11 = 260LL;
  }
  if ( !v8 )
  {
    if ( !v9 )
      goto LABEL_34;
    goto LABEL_42;
  }
  if ( !v9 )
  {
    v17 = pszPathIn;
LABEL_39:
    v18 = v10;
    v19 = v11;
LABEL_40:
    v15 = StringCchCopyW(v18, v19, v17);
    goto LABEL_32;
  }
  if ( *pszMore == 92 )
  {
LABEL_55:
    if ( pszMore[1] != 92 )
    {
      v13 = StringCchCopyW(v10, v11, pszPathIn);
      if ( v13 < 0 )
        goto LABEL_47;
      v13 = PathCchStripToRoot(v10, v11);
      if ( v13 < 0 )
        goto LABEL_47;
      v13 = PathCchAddBackslashEx(v10, v11, &ppszEnd, &pcchRemaining);
      if ( v13 < 0 )
        goto LABEL_47;
      v19 = pcchRemaining;
      v17 = pszMore + 1;
      v18 = ppszEnd;
      goto LABEL_40;
    }
    goto LABEL_42;
  }
  if ( iswalpha(*pszMore) && pszMore[1] == 58 )
  {
    if ( *pszMore != 92 )
    {
LABEL_42:
      v17 = pszMore;
      goto LABEL_39;
    }
    goto LABEL_55;
  }
  v13 = 0;
  if ( v11 - 1 > 0x7FFFFFFE )
    v13 = -2147024809;
  if ( v13 < 0 )
  {
    if ( v11 )
      *v10 = 0;
  }
  else
  {
    v13 = sub_180018C30((_DWORD)v10, v11, v12, (_DWORD)pszPathIn, 2147483646LL);
  }
  if ( v13 < 0 )
    goto LABEL_47;
  v13 = PathCchAddBackslashEx(v10, v11, &ppszEnd, &pcchRemaining);
  if ( v13 < 0 )
    goto LABEL_47;
  v13 = 0;
  if ( pcchRemaining - 1 > 0x7FFFFFFE )
    v13 = -2147024809;
  if ( v13 >= 0 )
  {
    v15 = sub_180018C30((_DWORD)ppszEnd, pcchRemaining, v14, (_DWORD)pszMore, 2147483646LL);
LABEL_32:
    v13 = v15;
    goto LABEL_33;
  }
  if ( pcchRemaining )
    *ppszEnd = 0;
LABEL_33:
  if ( v13 < 0 )
  {
LABEL_47:
    StringCchCopyW(pszPathOuta, cchPathOut, &Class);
    goto LABEL_35;
  }
LABEL_34:
  v13 = PathCchCanonicalizeEx(pszPathOuta, cchPathOut, v10, dwFlags);
LABEL_35:
  if ( v10 != pszPath )
    LocalFree(v10);
  return v13;
}
