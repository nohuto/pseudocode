/*
 * XREFs of GetShortPathNameW @ 0x1800252C0
 * Callers:
 *     <none>
 * Callees:
 *     SetErrorMode @ 0x180025910 (SetErrorMode.c)
 *     FindLFNorSFN_U @ 0x180025A30 (FindLFNorSFN_U.c)
 *     SkipPathTypeIndicator_U @ 0x180025F30 (SkipPathTypeIndicator_U.c)
 *     FindClose @ 0x180026FD0 (FindClose.c)
 *     StringCchCopyNW @ 0x180027AA8 (StringCchCopyNW.c)
 *     FindFirstFileExW @ 0x18003C750 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x18003D4A0 (GetFileAttributesW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

DWORD __stdcall GetShortPathNameW(LPCWSTR lpszLongPath, LPWSTR lpszShortPath, DWORD cchBuffer)
{
  __int64 v3; // r15
  UINT v6; // r14d
  _WORD *v7; // rax
  __int64 v8; // r14
  DWORD v9; // edi
  DWORD v10; // eax
  const void *v11; // rdx
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  unsigned int v15; // r12d
  wchar_t *Heap; // rax
  wchar_t *v17; // rdi
  wchar_t *v18; // rdx
  wchar_t *v19; // r13
  LPWSTR v20; // r12
  WCHAR *v21; // r15
  __int64 v22; // rax
  size_t v23; // rbx
  wchar_t v24; // bx
  HANDLE FirstFile; // rax
  __int64 v26; // rax
  wchar_t *v27; // rcx
  size_t v28; // rbx
  PVOID v29; // rax
  DWORD v31; // [rsp+30h] [rbp-2E8h]
  UINT uMode; // [rsp+34h] [rbp-2E4h]
  WCHAR *Src; // [rsp+38h] [rbp-2E0h]
  wchar_t *v35; // [rsp+48h] [rbp-2D0h] BYREF
  PVOID P; // [rsp+50h] [rbp-2C8h]
  wchar_t *v37; // [rsp+58h] [rbp-2C0h] BYREF
  LPWSTR v38; // [rsp+60h] [rbp-2B8h]
  __int64 v39; // [rsp+68h] [rbp-2B0h]
  WCHAR *v40; // [rsp+70h] [rbp-2A8h]
  char FindFileData[564]; // [rsp+80h] [rbp-298h] BYREF
  _WORD v42[14]; // [rsp+2B4h] [rbp-64h] BYREF

  v3 = cchBuffer;
  P = 0LL;
  Src = 0LL;
  v31 = 0;
  if ( !lpszLongPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v6 = SetErrorMode(0x8001u);
  uMode = v6;
  if ( GetFileAttributesW(lpszLongPath) == -1 && (!NtCurrentPeb() || (NtCurrentPeb()->AppCompatFlags.LowPart & 1) == 0) )
  {
    v9 = 0;
    v31 = 0;
    goto LABEL_56;
  }
  v7 = (_WORD *)SkipPathTypeIndicator_U(lpszLongPath);
  if ( v7 && *v7 && (unsigned int)FindLFNorSFN_U(v7, &v35, &v37, 1LL) )
  {
    v12 = -1LL;
    v13 = -1LL;
    do
      ++v13;
    while ( lpszLongPath[v13] );
    v14 = (unsigned int)(v13 + 1);
    v15 = v14;
    v39 = (unsigned int)v14;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v14);
    Src = Heap;
    if ( !Heap )
      goto LABEL_49;
    v17 = Heap;
    StringCchCopyNW(Heap, v15, lpszLongPath, v15);
    v18 = &v17[v35 - lpszLongPath];
    v35 = v18;
    v19 = &v17[v37 - lpszLongPath];
    v37 = v19;
    v20 = lpszShortPath;
    v38 = lpszShortPath;
    if ( !(_DWORD)v3 || !lpszShortPath )
      goto LABEL_21;
    if ( lpszShortPath >= lpszLongPath )
    {
      if ( lpszShortPath < &lpszLongPath[v39] )
      {
LABEL_50:
        v29 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2 * v3);
        P = v29;
        if ( v29 )
        {
          v20 = (LPWSTR)v29;
          v38 = (LPWSTR)v29;
          v19 = v37;
          v18 = v35;
          goto LABEL_21;
        }
LABEL_49:
        RtlSetLastWin32Error(8u);
        v9 = 0;
        goto LABEL_13;
      }
      if ( lpszShortPath >= lpszLongPath )
        goto LABEL_21;
    }
    if ( &lpszShortPath[v3] < lpszLongPath )
    {
LABEL_21:
      v21 = Src;
      v40 = Src;
      v9 = 0;
      while ( 1 )
      {
        v22 = v18 - v21;
        if ( (_DWORD)v22 )
        {
          v9 += v22;
          if ( cchBuffer > v9 )
          {
            if ( lpszShortPath )
            {
              v23 = 2LL * (unsigned int)v22;
              memmove(v20, v21, v23);
              v20 = (LPWSTR)((char *)v20 + v23);
              v38 = v20;
            }
          }
        }
        v24 = *v19;
        *v19 = 0;
        FirstFile = FindFirstFileExW(Src, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
        *v19 = v24;
        if ( FirstFile == (HANDLE)-1LL )
          break;
        FindClose(FirstFile);
        v26 = -1LL;
        do
          ++v26;
        while ( v42[v26] );
        if ( (_DWORD)v26 )
        {
          v27 = v42;
          v35 = v42;
        }
        else
        {
          v27 = v35;
          v26 = v19 - v35;
        }
        v9 += v26;
        v31 = v9;
        if ( cchBuffer > v9 && lpszShortPath )
        {
          v28 = 2LL * (unsigned int)v26;
          memmove(v20, v27, v28);
          v20 = (LPWSTR)((char *)v20 + v28);
          v38 = v20;
        }
        v21 = v19;
        v40 = v19;
        if ( !*v19 || !(unsigned int)FindLFNorSFN_U(v19, &v35, &v37, 1LL) )
          goto LABEL_36;
        v19 = v37;
        v18 = v35;
      }
      v9 = 0;
      v31 = 0;
LABEL_36:
      if ( !v9 )
        goto LABEL_13;
      do
        ++v12;
      while ( v21[v12] );
      v9 += v12;
      v31 = v9;
      if ( cchBuffer > v9 && lpszShortPath )
      {
        memmove(v20, v21, 2LL * (unsigned int)(v12 + 1));
        v11 = P;
        if ( !P )
          goto LABEL_13;
        v10 = v9 + 1;
        goto LABEL_12;
      }
LABEL_55:
      v31 = ++v9;
      goto LABEL_13;
    }
    goto LABEL_50;
  }
  v8 = -1LL;
  do
    ++v8;
  while ( lpszLongPath[v8] );
  v9 = v8;
  v31 = v8;
  if ( (unsigned int)v3 <= (unsigned int)v8 || !lpszShortPath )
    goto LABEL_55;
  if ( lpszShortPath != lpszLongPath )
  {
    v10 = v8 + 1;
    v11 = lpszLongPath;
LABEL_12:
    memmove(lpszShortPath, v11, 2LL * v10);
  }
LABEL_13:
  v6 = uMode;
LABEL_56:
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v31;
  }
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v9 = v31;
  }
  SetErrorMode(v6);
  return v9;
}
