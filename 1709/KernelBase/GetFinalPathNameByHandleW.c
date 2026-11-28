/*
 * XREFs of GetFinalPathNameByHandleW @ 0x18002F6E0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18004160C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetFinalPathNameByHandleA @ 0x1800E28A0 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     GetLastError @ 0x180013FC0 (GetLastError.c)
 *     GetLongPathNameW @ 0x180024980 (GetLongPathNameW.c)
 *     BasepGetFileNameInformation @ 0x18002FAA4 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18002FB6C (BasepGetObjectNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x18002FEB8 (BasepGetVolumeGUIDFromNTName.c)
 *     StringCchCopyW @ 0x1800475A8 (StringCchCopyW.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180060330 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x180075954 (BasepGetVolumeDosLetterNameFromNTName.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v5; // r13
  char v6; // r14
  __int64 v7; // rbx
  wchar_t *v8; // rdi
  unsigned __int16 v9; // ax
  DWORD v10; // r12d
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  __int64 v16; // rcx
  LPWSTR v17; // rax
  __int64 v18; // r8
  WCHAR *v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // r8
  signed __int64 v22; // r9
  WCHAR v23; // ax
  ULONG v25; // ecx
  __int64 v26; // rcx
  __int64 v27; // rax
  unsigned __int64 v28; // r12
  wchar_t *Heap; // rax
  unsigned __int16 *v30; // r14
  DWORD v31; // r12d
  DWORD LongPathNameW; // edi
  __int64 v33; // rax
  __int64 v34; // r8
  wchar_t *v35; // [rsp+40h] [rbp-18h]
  wchar_t *P; // [rsp+90h] [rbp+38h]

  v5 = cchFilePath;
  v6 = dwFlags;
  LODWORD(v7) = 0;
  v8 = 0LL;
  P = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return v7;
  }
  v9 = dwFlags & 1;
  v10 = dwFlags & 1;
  if ( (dwFlags & 2) != 0 )
  {
    v10 = 2;
    ++v9;
  }
  if ( (dwFlags & 4) != 0 )
  {
    v10 = 0;
    ++v9;
  }
  if ( v9 > 1u )
  {
    RtlSetLastWin32Error(0x57u);
    return v7;
  }
  if ( !v9 )
    v10 = 3;
  if ( !(unsigned int)BasepGetObjectNTName(hFile) )
    goto LABEL_46;
  v8 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation) )
    goto LABEL_46;
  if ( MEMORY[0] != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_46;
  }
  v7 = -1LL;
  v11 = -1LL;
  do
    ++v11;
  while ( *(_WORD *)(2 * v11) );
  v12 = -1LL;
  do
    ++v12;
  while ( *(_WORD *)(2 * v12) );
  if ( v12 >= v11 )
  {
    v25 = 161;
    goto LABEL_60;
  }
  v13 = -1LL;
  do
    ++v13;
  while ( *(_WORD *)(2 * v13) );
  v14 = -1LL;
  do
    ++v14;
  while ( *(_WORD *)(2 * v14) );
  *(_WORD *)(2 * (v13 - v14)) = 0;
  if ( v10 == 1 )
  {
    if ( (unsigned int)BasepGetVolumeGUIDFromNTName(0LL) )
      goto LABEL_23;
    if ( GetLastError() != 1 )
      goto LABEL_51;
    v25 = 3;
LABEL_60:
    RtlSetLastWin32Error(v25);
    goto LABEL_51;
  }
  if ( v10 == 3 && !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
    goto LABEL_51;
LABEL_23:
  if ( (v6 & 8) != 0 )
    goto LABEL_26;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
  {
    if ( (GetLastError() == 87 || GetLastError() == 124 || GetLastError() == 50)
      && ((v10 & 0xFFFFFFFD) != 0
       || ((unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) || GetLastError() != 8)
       && (unsigned int)BasepGetVolumeGUIDFromNTName(0LL)) )
    {
      v26 = -1LL;
      do
        ++v26;
      while ( *(_WORD *)(2 * v26) );
      v27 = -1LL;
      do
        ++v27;
      while ( *(_WORD *)(2 * v27) );
      v28 = (unsigned int)(2 * (v5 + v26 + v27) + 2);
      Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, (unsigned int)v28);
      v35 = Heap;
      v30 = Heap;
      if ( Heap )
      {
        StringCchCopyW(Heap, v28 >> 1, 0LL);
        StringCchCatW(v30, v28 >> 1, 0LL);
        v31 = (unsigned int)v28 >> 1;
        LongPathNameW = GetLongPathNameW(v30, v30, v31);
        if ( LongPathNameW )
        {
          if ( LongPathNameW >= v31 )
          {
            LODWORD(v7) = LongPathNameW + 1;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
            RtlSetLastWin32Error(0);
            v8 = 0LL;
            goto LABEL_46;
          }
          v33 = -1LL;
          do
            ++v33;
          while ( *(_WORD *)(2 * v33) );
          v34 = -1LL;
          do
            ++v34;
          while ( v30[v34] );
          memmove(v30, &v30[(unsigned int)v33], 2 * (1LL - (unsigned int)v33 + v34));
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
          v8 = v35;
          P = v35;
          goto LABEL_26;
        }
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v35);
      }
      else
      {
        RtlSetLastWin32Error(8u);
      }
      v8 = 0LL;
    }
LABEL_51:
    LODWORD(v7) = 0;
    goto LABEL_46;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
  v8 = 0LL;
  P = 0LL;
  do
LABEL_26:
    ++v7;
  while ( v8[v7] );
  if ( (int)v7 + 1 <= (unsigned int)v5 )
  {
    *lpszFilePath = 0;
    v15 = 0;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
      v15 = -2147024809;
    if ( v15 >= 0 )
    {
      v16 = v5;
      v17 = lpszFilePath;
      v15 = 0;
      if ( (_DWORD)v5 )
      {
        while ( *v17 )
        {
          ++v17;
          if ( !--v16 )
            goto LABEL_86;
        }
        if ( v16 )
        {
          v18 = v5 - v16;
          goto LABEL_37;
        }
      }
LABEL_86:
      v15 = -2147024809;
    }
    v18 = 0LL;
LABEL_37:
    if ( v15 >= 0 )
    {
      v19 = &lpszFilePath[v18];
      v20 = v5 - v18;
      if ( v5 == v18 )
        goto LABEL_88;
      v21 = 2147483646LL;
      v22 = (char *)v8 - (char *)v19;
      while ( v21 )
      {
        v23 = *(WCHAR *)((char *)v19 + v22);
        if ( !v23 )
          break;
        *v19 = v23;
        --v21;
        ++v19;
        if ( !--v20 )
          goto LABEL_88;
      }
      if ( !v20 )
LABEL_88:
        --v19;
      *v19 = 0;
    }
    goto LABEL_46;
  }
  LODWORD(v7) = v7 + 1;
  RtlSetLastWin32Error(8u);
LABEL_46:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v7;
}
