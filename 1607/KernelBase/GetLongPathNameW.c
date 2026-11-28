/*
 * XREFs of GetLongPathNameW @ 0x180018D20
 * Callers:
 *     GetFinalPathNameByHandleW @ 0x180043170 (GetFinalPathNameByHandleW.c)
 *     GetLongPathNameA @ 0x1800AE3A0 (GetLongPathNameA.c)
 * Callees:
 *     SetErrorMode @ 0x180016840 (SetErrorMode.c)
 *     FindLFNorSFN_U @ 0x180017D58 (FindLFNorSFN_U.c)
 *     SkipPathTypeIndicator_U @ 0x1800180B0 (SkipPathTypeIndicator_U.c)
 *     FindClose @ 0x1800196F0 (FindClose.c)
 *     GetFileAttributesW @ 0x18002C330 (GetFileAttributesW.c)
 *     FindFirstFileW @ 0x180031670 (FindFirstFileW.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

DWORD __stdcall GetLongPathNameW(LPCWSTR lpszShortPath, LPWSTR lpszLongPath, DWORD cchBuffer)
{
  DWORD v6; // edi
  __int16 *v7; // r15
  UINT v8; // esi
  SIZE_T v9; // rdi
  __int16 *Heap; // rax
  __int16 *cFileName; // r13
  __int16 *v12; // r12
  LPWSTR v13; // rcx
  DWORD v14; // edx
  PVOID v15; // rax
  __int64 v16; // rax
  DWORD v17; // edi
  size_t v18; // rbx
  __int16 v19; // bx
  HANDLE FirstFileW; // rax
  __int64 v21; // rax
  size_t v22; // rbx
  __int64 v23; // rsi
  __int16 *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rsi
  DWORD v28; // [rsp+20h] [rbp-2D8h]
  UINT v29; // [rsp+24h] [rbp-2D4h]
  WCHAR *lpFileName; // [rsp+30h] [rbp-2C8h]
  LPWSTR v32; // [rsp+38h] [rbp-2C0h]
  char *v33; // [rsp+40h] [rbp-2B8h] BYREF
  void *Src; // [rsp+48h] [rbp-2B0h]
  char *v35; // [rsp+50h] [rbp-2A8h] BYREF
  __int16 *v36; // [rsp+58h] [rbp-2A0h]
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-298h] BYREF

  v6 = 0;
  v28 = 0;
  v33 = 0LL;
  v35 = 0LL;
  Src = 0LL;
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
    v24 = (__int16 *)SkipPathTypeIndicator_U(lpszShortPath);
    if ( !v24 || !*v24 || !(unsigned int)FindLFNorSFN_U(v24, (__int16 **)&v33, (__int16 **)&v35, 0) )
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
    Heap = (__int16 *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData + 0x200000, v9);
    v7 = Heap;
    lpFileName = (WCHAR *)Heap;
    if ( !Heap )
    {
      RtlSetLastWin32Error(8u);
      v6 = 0;
      goto LABEL_33;
    }
    memmove(Heap, lpszShortPath, v9);
    cFileName = &v7[(v33 - (char *)lpszShortPath) >> 1];
    v33 = (char *)cFileName;
    v12 = &v7[(v35 - (char *)lpszShortPath) >> 1];
    v35 = (char *)v12;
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
        Src = v15;
        if ( !v15 )
        {
          RtlSetLastWin32Error(8u);
          v6 = 0;
LABEL_32:
          v7 = (__int16 *)lpFileName;
LABEL_33:
          v8 = v29;
          goto LABEL_56;
        }
        v13 = (LPWSTR)v15;
        v32 = (LPWSTR)v15;
        cFileName = (__int16 *)v33;
        v12 = (__int16 *)v35;
        v7 = (__int16 *)lpFileName;
        v14 = cchBuffer;
LABEL_11:
        v36 = v7;
        v6 = 0;
        while ( 1 )
        {
          v16 = cFileName - v7;
          v17 = v16 + v6;
          if ( (_DWORD)v16 && v14 > v17 )
          {
            v18 = 2LL * (unsigned int)v16;
            memmove(v13, v7, v18);
            v32 = (LPWSTR)((char *)v32 + v18);
          }
          v19 = *v12;
          *v12 = 0;
          FirstFileW = FindFirstFileW(lpFileName, &FindFileData);
          *v12 = v19;
          if ( FirstFileW == (HANDLE)-1LL )
            break;
          FindClose(FirstFileW);
          v21 = -1LL;
          do
            ++v21;
          while ( FindFileData.cFileName[v21] );
          if ( (_DWORD)v21 )
          {
            cFileName = (__int16 *)FindFileData.cFileName;
            v33 = (char *)FindFileData.cFileName;
          }
          else
          {
            v21 = v12 - cFileName;
          }
          v6 = v21 + v17;
          v28 = v6;
          if ( cchBuffer > v6 && lpszLongPath )
          {
            v22 = 2LL * (unsigned int)v21;
            memmove(v32, cFileName, v22);
            v32 = (LPWSTR)((char *)v32 + v22);
          }
          v7 = v12;
          v36 = v12;
          if ( !*v12 || !(unsigned int)FindLFNorSFN_U(v12, (__int16 **)&v33, (__int16 **)&v35, 0) )
            goto LABEL_26;
          cFileName = (__int16 *)v33;
          v12 = (__int16 *)v35;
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
            if ( Src )
              memmove(lpszLongPath, Src, 2LL * (v6 + 1));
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
  if ( Src )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Src);
    v6 = v28;
  }
  SetErrorMode(v8);
  return v6;
}
