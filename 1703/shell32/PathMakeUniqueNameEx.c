/*
 * XREFs of PathMakeUniqueNameEx @ 0x1800F6780
 * Callers:
 *     TryMakeUniqueName @ 0x1800F6B7C (TryMakeUniqueName.c)
 *     PathMakeUniqueName @ 0x180204060 (PathMakeUniqueName.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800802D0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     PathFileExistsForUniqueName @ 0x1800F6D20 (PathFileExistsForUniqueName.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall PathMakeUniqueNameEx(
        char *pszPath,
        unsigned int a2,
        WCHAR *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        int a6,
        unsigned int *a7)
{
  const WCHAR *v7; // r12
  size_t v8; // r14
  HRESULT v10; // ebp
  unsigned __int64 v11; // rdi
  __int64 v12; // rbx
  PWSTR v13; // r13
  LPWSTR ExtensionW; // rax
  __int64 v15; // rsi
  unsigned __int64 v16; // r12
  LPWSTR v17; // r13
  char *v18; // r8
  unsigned int v19; // esi
  __int64 v20; // rcx
  int v21; // ebp
  int k; // eax
  char *v23; // rbx
  __int64 result; // rax
  WCHAR v25; // cx
  _WORD *i; // rdx
  WCHAR j; // ax
  WCHAR *v28; // rcx
  __int64 v29; // rsi
  WCHAR v30; // ax
  WCHAR *v31; // rcx
  WCHAR v32; // ax
  unsigned __int16 *v33; // [rsp+20h] [rbp-2C8h]
  PWSTR ppszEnd; // [rsp+30h] [rbp-2B8h] BYREF
  WCHAR Buffer[32]; // [rsp+40h] [rbp-2A8h] BYREF
  unsigned __int16 v36[264]; // [rsp+80h] [rbp-268h] BYREF

  v33 = a4;
  v7 = a4;
  v8 = a2;
  if ( a7 )
    *a7 = 0;
  v10 = 0;
  if ( !a2 || !pszPath )
    return 0LL;
  *(_WORD *)pszPath = 0;
  if ( !a4 )
  {
    v7 = a3;
    v33 = a3;
  }
  v11 = -1LL;
  if ( a5 )
  {
    if ( (int)StringCchCopyW(pszPath, a2, (char *)a5) < 0
      || (v10 = PathCchAddBackslashEx((PWSTR)pszPath, v8, &ppszEnd, 0LL), v10 < 0) )
    {
      *(_WORD *)pszPath = 0;
      return 0LL;
    }
    v12 = -1LL;
    do
      ++v12;
    while ( a5[v12] );
  }
  else
  {
    v12 = 0LL;
    ppszEnd = (PWSTR)pszPath;
  }
  v13 = StrChrW(v7, 0x28u);
  if ( v13 )
  {
    while ( 1 )
    {
      v25 = v13[1];
      for ( i = v13 + 1; v25; ++i )
      {
        if ( (unsigned __int16)(v25 - 48) > 9u )
          break;
        v25 = i[1];
      }
      if ( *i == 41 )
        break;
      v13 = StrChrW(v13 + 1, 0x28u);
      if ( !v13 )
        goto LABEL_13;
    }
    v18 = (char *)v33;
    v17 = v13 + 1;
    v16 = v17 - v33;
    for ( j = *v17; j; ++v17 )
    {
      if ( (unsigned __int16)(j - 48) > 9u )
        break;
      j = v17[1];
    }
    v10 = 0;
    v28 = Buffer;
    v29 = 32LL;
    while ( v29 != -2147483614 )
    {
      v30 = *(WCHAR *)((char *)v28 + (char *)L"%d" - (char *)Buffer);
      if ( !v30 )
        break;
      *v28++ = v30;
      if ( !--v29 )
      {
        --v28;
        v10 = -2147024774;
        break;
      }
    }
    *v28 = 0;
  }
  else
  {
LABEL_13:
    ExtensionW = PathFindExtensionW(v7);
    v15 = 32LL;
    v16 = ExtensionW - v33;
    v17 = ExtensionW;
    if ( !LoadStringW(g_hinst, 0x10E1u, Buffer, 32) )
    {
      v10 = 0;
      v31 = Buffer;
      while ( v15 != -2147483614 )
      {
        v32 = *(WCHAR *)((char *)v31 + (char *)L" (%d)" - (char *)Buffer);
        if ( !v32 )
          break;
        *v31++ = v32;
        if ( !--v15 )
        {
          --v31;
          v10 = -2147024774;
          break;
        }
      }
      *v31 = 0;
    }
    v18 = (char *)v33;
  }
  if ( v10 < 0 )
    goto LABEL_61;
  do
    ++v11;
  while ( Buffer[v11] );
  if ( v11 < 2 )
  {
LABEL_61:
    *(_WORD *)pszPath = 0;
    return 0LL;
  }
  v19 = a6;
  v20 = v8 - v11 - v16 - v12 + 2;
  if ( v8 - v11 - v16 - v12 == -2LL )
  {
    v21 = a6;
  }
  else
  {
    if ( a6 >= 2147473647 )
      v21 = 0x7FFFFFFF;
    else
      v21 = a6 + 10000;
    for ( k = 1; k < 214748364; k *= 10 )
    {
      if ( !v20 )
        break;
      --v20;
    }
    if ( v21 >= k )
      v21 = k;
  }
  if ( (int)StringCchCopyNW((char *)ppszEnd, (__int64)&pszPath[2 * v8 - (_QWORD)ppszEnd] >> 1, v18, v16) >= 0 )
  {
    v23 = (char *)&ppszEnd[v16];
    if ( a6 < v21 )
    {
      while ( (int)StringCchPrintfW(v36, 260LL, Buffer, v19, v33) >= 0
           && (int)StringCchCatW(v36, 260LL, (char *)v17) >= 0
           && (int)StringCchCopyW(v23, (__int64)&pszPath[2 * v8 - (_QWORD)v23] >> 1, (char *)v36) >= 0 )
      {
        if ( !(unsigned int)PathFileExistsForUniqueName(pszPath) )
        {
          if ( a7 )
            *a7 = v19;
          return 1LL;
        }
        if ( (int)++v19 >= v21 )
          break;
      }
    }
  }
  result = 0LL;
  *(_WORD *)pszPath = 0;
  return result;
}
