/*
 * XREFs of GetLongPathNameW @ 0x180024980
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x18002F6E0 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x1800C4010 (GetLongPathNameA.c)
 * Callees:
 *     SetErrorMode @ 0x180025910 (SetErrorMode.c)
 *     FindLFNorSFN_U @ 0x180025A30 (FindLFNorSFN_U.c)
 *     SkipPathTypeIndicator_U @ 0x180025F30 (SkipPathTypeIndicator_U.c)
 *     FindClose @ 0x180026FD0 (FindClose.c)
 *     FindFirstFileExW @ 0x18003C750 (FindFirstFileExW.c)
 *     GetFileAttributesW @ 0x18003D4A0 (GetFileAttributesW.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  DWORD v6; // edi
  WCHAR *v7; // r15
  UINT v8; // esi
  SIZE_T v9; // rdi
  WCHAR *Heap; // rax
  WCHAR *v11; // r13
  WCHAR *v12; // r12
  LPWSTR v13; // rcx
  DWORD v14; // edx
  PVOID v15; // rax
  __int64 v16; // rax
  DWORD v17; // edi
  size_t v18; // rbx
  WCHAR v19; // bx
  HANDLE FirstFile; // rax
  __int64 v21; // rax
  size_t v22; // rbx
  __int64 v23; // rsi
  _WORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rsi
  DWORD v28; // [rsp+30h] [rbp-2D8h]
  UINT v29; // [rsp+34h] [rbp-2D4h]
  WCHAR *lpFileName; // [rsp+40h] [rbp-2C8h]
  LPWSTR v32; // [rsp+48h] [rbp-2C0h]
  WCHAR *v33; // [rsp+50h] [rbp-2B8h] BYREF
  PVOID P; // [rsp+58h] [rbp-2B0h]
  WCHAR *v35; // [rsp+60h] [rbp-2A8h] BYREF
  WCHAR *v36; // [rsp+68h] [rbp-2A0h]
  char FindFileData[44]; // [rsp+70h] [rbp-298h] BYREF
  _WORD Src[274]; // [rsp+9Ch] [rbp-26Ch] BYREF

  v6 = 0;
  v28 = 0;
  v33 = 0LL;
  v35 = 0LL;
  P = 0LL;
  v7 = 0LL;
  lpFileName = 0LL;
  if ( !lpszShortPath )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  v8 = SetErrorMode(0x8001u);
  v29 = v8;
  if ( GetFileAttributesW(lpszShortPath) != -1 )
  {
    v24 = (_WORD *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v24 || !*v24 || !(unsigned int)FindLFNorSFN_U(v24, &v33, &v35, 0LL) )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( lpszShortPath[v26] );
      v6 = v26;
      v28 = v26;
      if ( cchBuffer > (unsigned int)v26 && lpszLongPath )
      {
        if ( lpszLongPath != lpszShortPath )
          memmove(lpszLongPath, lpszShortPath, 2LL * (unsigned int)(v26 + 1));
      }
      else
      {
        v6 = v26 + 1;
        v28 = v26 + 1;
      }
      goto LABEL_33;
    }
    v23 = -1LL;
    v25 = -1LL;
    do
      ++v25;
    while ( lpszShortPath[v25] );
    v9 = 2LL * (unsigned int)(v25 + 1);
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v9);
    v7 = Heap;
    lpFileName = Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      goto LABEL_33;
    }
    memmove(Heap, lpszShortPath, v9);
    v11 = &v7[v33 - lpszShortPath];
    v33 = v11;
    v12 = &v7[v35 - lpszShortPath];
    v35 = v12;
    v13 = lpszLongPath;
    v32 = lpszLongPath;
    v14 = cchBuffer;
    if ( !cchBuffer || !lpszLongPath )
      goto LABEL_11;
    if ( lpszLongPath >= lpszShortPath )
    {
      if ( lpszLongPath < &lpszShortPath[v9 / 2] )
      {
LABEL_9:
        v15 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, 2LL * cchBuffer);
        P = v15;
        if ( !v15 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
LABEL_32:
          v7 = lpFileName;
LABEL_33:
          v8 = v29;
          goto LABEL_56;
        }
        v13 = (LPWSTR)v15;
        v32 = (LPWSTR)v15;
        v11 = v33;
        v12 = v35;
        v7 = lpFileName;
        v14 = cchBuffer;
LABEL_11:
        v36 = v7;
        v6 = 0;
        while ( 1 )
        {
          v16 = v11 - v7;
          v17 = v16 + v6;
          if ( (_DWORD)v16 && v14 > v17 )
          {
            v18 = 2LL * (unsigned int)v16;
            memmove(v13, v7, v18);
            v32 = (LPWSTR)((char *)v32 + v18);
          }
          v19 = *v12;
          *v12 = 0;
          FirstFile = FindFirstFileExW(lpFileName, FindExInfoStandard, FindFileData, FindExSearchNameMatch, 0LL, 0);
          *v12 = v19;
          if ( FirstFile == (HANDLE)-1LL )
            break;
          FindClose(FirstFile);
          v21 = -1LL;
          do
            ++v21;
          while ( Src[v21] );
          if ( (_DWORD)v21 )
          {
            v11 = Src;
            v33 = Src;
          }
          else
          {
            v21 = v12 - v11;
          }
          v6 = v21 + v17;
          v28 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            v22 = 2LL * (unsigned int)v21;
            memmove(v32, v11, v22);
            v32 = (LPWSTR)((char *)v32 + v22);
          }
          v7 = v12;
          v36 = v12;
          if ( !*v12 || !(unsigned int)FindLFNorSFN_U(v12, &v33, &v35, 0LL) )
            goto LABEL_26;
          v11 = v33;
          v12 = v35;
          v13 = v32;
          v14 = cchBuffer;
        }
        v6 = 0;
        v28 = 0;
LABEL_26:
        if ( v6 )
        {
          do
            ++v23;
          while ( v7[v23] );
          v6 += v23;
          v28 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            memmove(v32, v7, 2LL * (unsigned int)(v23 + 1));
            if ( P )
              memmove(lpszLongPath, P, 2LL * (v6 + 1));
          }
          else
          {
            v28 = ++v6;
          }
        }
        goto LABEL_32;
      }
      if ( lpszLongPath >= lpszShortPath )
        goto LABEL_11;
    }
    if ( &lpszLongPath[cchBuffer] < lpszShortPath )
    {
      v13 = lpszLongPath;
      goto LABEL_11;
    }
    goto LABEL_9;
  }
LABEL_56:
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpFileName);
    v6 = v28;
  }
  if ( P )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v6 = v28;
  }
  SetErrorMode(v8);
  return v6;
}
