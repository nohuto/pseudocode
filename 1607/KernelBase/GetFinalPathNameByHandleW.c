/*
 * XREFs of GetFinalPathNameByHandleW @ 0x180043170
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002FB40 (BasepGetVolumeNameFromReparsePoint.c)
 *     RetrieveFinalPathName @ 0x18009E878 (RetrieveFinalPathName.c)
 *     GetFinalPathNameByHandleA @ 0x1800C3D10 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     GetLongPathNameW @ 0x180018D20 (GetLongPathNameW.c)
 *     GetLastError @ 0x180026E20 (GetLastError.c)
 *     StringCchCopyW @ 0x180032AF0 (StringCchCopyW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180042E60 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetFileNameInformation @ 0x180043434 (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x180043504 (BasepGetObjectNTName.c)
 *     StringCchCatW @ 0x1800435D0 (StringCchCatW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800436A0 (BasepGetVolumeDosLetterNameFromNTName.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v5; // rdi
  char v6; // r12
  int v7; // r15d
  DWORD v8; // r13d
  __int16 v9; // ax
  const wchar_t *v10; // rsi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  const wchar_t *v16; // r8
  ULONG v18; // ecx
  ULONG v19; // ecx
  _WORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  SIZE_T v23; // rbx
  wchar_t *Heap; // rax
  wchar_t *v25; // r15
  _WORD *v26; // rsi
  STRSAFE_LPCWSTR v27; // r12
  const wchar_t *v28; // r8
  DWORD LongPathNameW; // eax
  DWORD v30; // ebx
  __int64 v31; // rax
  int v32; // ebx
  __int64 v33; // rax
  __int64 v34; // r8
  wchar_t *P; // [rsp+20h] [rbp-30h]
  STRSAFE_LPCWSTR pszSrc; // [rsp+30h] [rbp-20h] BYREF
  PVOID v37; // [rsp+38h] [rbp-18h] BYREF
  STRSAFE_LPCWSTR v38; // [rsp+40h] [rbp-10h]
  unsigned __int64 v40; // [rsp+90h] [rbp+40h]
  unsigned int v41; // [rsp+90h] [rbp+40h]

  v5 = -1LL;
  v6 = dwFlags;
  pszSrc = 0LL;
  v7 = 0;
  P = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    v18 = 6;
LABEL_50:
    RtlSetLastWin32Error(v18);
    return v8;
  }
  if ( (dwFlags & 1) != 0 )
  {
    v7 = 1;
    v9 = 1;
  }
  if ( (dwFlags & 2) != 0 )
  {
    v7 = 2;
    ++v9;
  }
  if ( (dwFlags & 4) != 0 )
  {
    v7 = 0;
    ++v9;
  }
  if ( (unsigned __int16)v9 > 1u )
  {
    v18 = 87;
    goto LABEL_50;
  }
  if ( !v9 )
    v7 = 3;
  if ( !(unsigned int)BasepGetObjectNTName(hFile) )
    goto LABEL_38;
  v10 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation) )
    goto LABEL_38;
  if ( MEMORY[0] != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_38;
  }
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
    v19 = 161;
    goto LABEL_54;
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
  switch ( v7 )
  {
    case 1:
      if ( (unsigned int)BasepGetVolumeGUIDFromNTName(0LL, &pszSrc) )
        break;
      if ( GetLastError() != 1 )
        goto LABEL_38;
      v19 = 3;
LABEL_54:
      RtlSetLastWin32Error(v19);
      goto LABEL_38;
    case 2:
      pszSrc = 0LL;
      break;
    case 3:
      if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
        goto LABEL_38;
      break;
    default:
      pszSrc = 0LL;
      break;
  }
  if ( (v6 & 8) != 0 )
  {
LABEL_30:
    if ( pszSrc )
    {
      v15 = -1LL;
      do
        ++v15;
      while ( pszSrc[v15] );
    }
    else
    {
      LODWORD(v15) = 0;
    }
    do
      ++v5;
    while ( v10[v5] );
    v8 = v15 + v5;
    if ( (int)v15 + (int)v5 + 1 > cchFilePath )
    {
      ++v8;
      RtlSetLastWin32Error(8u);
    }
    else
    {
      v16 = pszSrc;
      *lpszFilePath = 0;
      if ( v16 )
        StringCchCopyW(lpszFilePath, cchFilePath, v16);
      StringCchCatW(lpszFilePath, cchFilePath, v10);
    }
    goto LABEL_38;
  }
  v38 = 0LL;
  v37 = 0LL;
  if ( (unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
  {
LABEL_29:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    v10 = v38;
    P = (wchar_t *)v38;
    goto LABEL_30;
  }
  if ( GetLastError() == 87 || GetLastError() == 124 || GetLastError() == 50 )
  {
    if ( (v7 & 0xFFFFFFFD) != 0 )
      goto LABEL_70;
    if ( !(unsigned int)BasepGetVolumeDosLetterNameFromNTName((void *)pszSrc) && GetLastError() == 8 )
      goto LABEL_38;
    v20 = v37;
    if ( v37 )
      goto LABEL_67;
    if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(pszSrc, &v37) )
      goto LABEL_38;
    v20 = v37;
    if ( v37 )
    {
LABEL_67:
      v21 = -1LL;
      do
        ++v21;
      while ( v20[v21] );
    }
    else
    {
LABEL_70:
      v21 = -1LL;
      do
        ++v21;
      while ( pszSrc[v21] );
    }
    v22 = -1LL;
    do
      ++v22;
    while ( *(_WORD *)(2 * v22) );
    v23 = 2 * (cchFilePath + (_DWORD)v21 + (_DWORD)v22) + 2;
    Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v23);
    v38 = Heap;
    v25 = Heap;
    if ( Heap )
    {
      v26 = v37;
      v27 = pszSrc;
      v28 = pszSrc;
      if ( v37 )
        v28 = (const wchar_t *)v37;
      v40 = (unsigned __int64)(unsigned int)v23 >> 1;
      StringCchCopyW(Heap, v40, v28);
      StringCchCatW(v25, v40, 0LL);
      v41 = (unsigned int)v23 >> 1;
      LongPathNameW = GetLongPathNameW(v25, v25, (unsigned int)v23 >> 1);
      v30 = LongPathNameW;
      if ( LongPathNameW )
      {
        if ( LongPathNameW >= v41 )
        {
          if ( v26 )
          {
            v31 = -1LL;
            do
              ++v31;
            while ( v26[v31] );
            v32 = v30 - v31;
            if ( v27 )
            {
              do
                ++v5;
              while ( v27[v5] );
            }
            else
            {
              LODWORD(v5) = 0;
            }
            v30 = v5 + v32;
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
          }
          v8 = v30 + 1;
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v38);
          RtlSetLastWin32Error(0);
          v10 = 0LL;
          goto LABEL_38;
        }
        v33 = -1LL;
        if ( v26 )
        {
          do
            ++v33;
          while ( v26[v33] );
        }
        else
        {
          do
            ++v33;
          while ( v27[v33] );
        }
        v34 = -1LL;
        do
          ++v34;
        while ( v25[v34] );
        memmove(v25, &v25[(unsigned int)v33], 2 * (1LL - (unsigned int)v33 + v34));
        if ( v26 )
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
        goto LABEL_29;
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)v38);
      if ( v37 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
    }
    else
    {
      if ( v37 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
      RtlSetLastWin32Error(8u);
    }
    v10 = 0LL;
  }
LABEL_38:
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( pszSrc )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)pszSrc);
  return v8;
}
