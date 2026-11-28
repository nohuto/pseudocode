/*
 * XREFs of GetFinalPathNameByHandleW @ 0x18005FAF0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x18003E920 (BasepGetVolumeNameFromReparsePoint.c)
 *     GetFinalPathNameByHandleA @ 0x1800D9810 (GetFinalPathNameByHandleA.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180010980 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     GetLongPathNameW @ 0x180024710 (GetLongPathNameW.c)
 *     StringCchCopyW @ 0x1800339F8 (StringCchCopyW.c)
 *     GetLastError @ 0x1800380B0 (GetLastError.c)
 *     BasepGetFileNameInformation @ 0x18005FD9C (BasepGetFileNameInformation.c)
 *     BasepGetObjectNTName @ 0x18005FE64 (BasepGetObjectNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18005FF28 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180060138 (BasepGetVolumeGUIDFromNTName.c)
 */

DWORD __stdcall GetFinalPathNameByHandleW(HANDLE hFile, LPWSTR lpszFilePath, DWORD cchFilePath, DWORD dwFlags)
{
  __int64 v5; // rdi
  char v6; // r12
  DWORD v7; // r15d
  char *v8; // rsi
  unsigned __int16 v9; // ax
  DWORD v10; // r14d
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  ULONG v16; // ecx
  ULONG v17; // ecx
  __int64 v18; // rcx
  __int64 v19; // rax
  SIZE_T v20; // rbx
  wchar_t *Heap; // rax
  unsigned __int16 *v22; // r14
  DWORD LongPathNameW; // ebx
  __int64 v24; // rax
  __int64 v25; // r8
  char *P; // [rsp+20h] [rbp-30h]
  char *v27; // [rsp+40h] [rbp-10h]
  HANDLE FileHandleb; // [rsp+90h] [rbp+40h]
  unsigned int FileHandlea; // [rsp+90h] [rbp+40h]

  v5 = -1LL;
  v6 = dwFlags;
  v7 = 0;
  P = 0LL;
  v8 = 0LL;
  if ( hFile == (HANDLE)-1LL )
  {
    v16 = 6;
LABEL_40:
    RtlSetLastWin32Error(v16);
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
    v16 = 87;
    goto LABEL_40;
  }
  if ( !v9 )
    v10 = 3;
  if ( !(unsigned int)BasepGetObjectNTName(hFile) )
    goto LABEL_30;
  v8 = 0LL;
  if ( !(unsigned int)BasepGetFileNameInformation(hFile, FileNameInformation) )
    goto LABEL_30;
  if ( MEMORY[0] != 92 )
  {
    RtlSetLastWin32Error(5u);
    goto LABEL_30;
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
    v17 = 161;
    goto LABEL_44;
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
  if ( v10 != 1 )
  {
    if ( v10 == 3 && !(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) )
      goto LABEL_30;
    goto LABEL_24;
  }
  if ( !(unsigned int)BasepGetVolumeGUIDFromNTName(0LL) )
  {
    if ( GetLastError() != 1 )
      goto LABEL_30;
    v17 = 3;
LABEL_44:
    RtlSetLastWin32Error(v17);
    goto LABEL_30;
  }
LABEL_24:
  if ( (v6 & 8) != 0 )
    goto LABEL_27;
  v27 = 0LL;
  if ( (unsigned int)BasepGetFileNameInformation(hFile, FileNormalizedNameInformation) )
  {
LABEL_26:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, 0LL);
    v8 = v27;
    P = v27;
    do
LABEL_27:
      ++v5;
    while ( *(_WORD *)&v8[2 * v5] );
    v7 = v5;
    if ( (int)v5 + 1 > cchFilePath )
    {
      v7 = v5 + 1;
      RtlSetLastWin32Error(8u);
    }
    else
    {
      *lpszFilePath = 0;
      StringCchCatW(lpszFilePath, cchFilePath, v8);
    }
    goto LABEL_30;
  }
  if ( GetLastError() != 87 && GetLastError() != 124 && GetLastError() != 50
    || (v10 & 0xFFFFFFFD) == 0
    && (!(unsigned int)BasepGetVolumeDosLetterNameFromNTName(0LL) && GetLastError() == 8
     || !(unsigned int)BasepGetVolumeGUIDFromNTName(0LL)) )
  {
    goto LABEL_30;
  }
  v18 = -1LL;
  do
    ++v18;
  while ( *(_WORD *)(2 * v18) );
  v19 = -1LL;
  do
    ++v19;
  while ( *(_WORD *)(2 * v19) );
  v20 = 2 * (cchFilePath + (_DWORD)v18 + (_DWORD)v19) + 2;
  Heap = (wchar_t *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v20);
  v27 = (char *)Heap;
  v22 = Heap;
  if ( !Heap )
  {
    RtlSetLastWin32Error(8u);
LABEL_60:
    v8 = 0LL;
    goto LABEL_30;
  }
  FileHandleb = (HANDLE)((unsigned __int64)(unsigned int)v20 >> 1);
  StringCchCopyW(Heap, (size_t)FileHandleb, 0LL);
  StringCchCatW(v22, (__int64)FileHandleb, 0LL);
  FileHandlea = (unsigned int)v20 >> 1;
  LongPathNameW = GetLongPathNameW(v22, v22, (unsigned int)v20 >> 1);
  if ( !LongPathNameW )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
    goto LABEL_60;
  }
  if ( LongPathNameW < FileHandlea )
  {
    v24 = -1LL;
    do
      ++v24;
    while ( *(_WORD *)(2 * v24) );
    v25 = -1LL;
    do
      ++v25;
    while ( v22[v25] );
    memmove(v22, &v22[(unsigned int)v24], 2 * (1LL - (unsigned int)v24 + v25));
    goto LABEL_26;
  }
  v7 = LongPathNameW + 1;
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v27);
  RtlSetLastWin32Error(0);
  v8 = 0LL;
LABEL_30:
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return v7;
}
