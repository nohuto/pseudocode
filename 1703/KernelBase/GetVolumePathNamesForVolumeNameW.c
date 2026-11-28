/*
 * XREFs of GetVolumePathNamesForVolumeNameW @ 0x1800651C0
 * Callers:
 *     <none>
 * Callees:
 *     DeviceIoControl @ 0x18003D170 (DeviceIoControl.c)
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 *     CreateFileW @ 0x18003EA60 (CreateFileW.c)
 *     CloseHandle @ 0x18003F1E0 (CloseHandle.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 *     memset_0 @ 0x18008924E (memset_0.c)
 */

BOOL __stdcall GetVolumePathNamesForVolumeNameW(
        LPCWSTR lpszVolumeName,
        LPWCH lpszVolumePathNames,
        DWORD cchBufferLength,
        PDWORD lpcchReturnLength)
{
  NTSTATUS inited; // eax
  _WORD *Heap; // rax
  _WORD *v10; // rdi
  __int64 v11; // rax
  HANDLE FileW; // rbp
  PVOID ProcessHeap; // rcx
  _DWORD *v14; // rbx
  void *v15; // rcx
  BOOL i; // eax
  int v17; // esi
  DWORD v18; // edx
  unsigned int v19; // r9d
  BOOL j; // edi
  WCHAR v21; // ax
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // r10
  DWORD v26; // r15d
  __int64 v27; // rax
  NTSTATUS v28; // ecx
  ULONG v29; // ecx
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING v31; // [rsp+48h] [rbp-40h] BYREF

  inited = RtlInitUnicodeStringEx(&v31, lpszVolumeName);
  if ( inited < 0 )
  {
    v28 = inited;
LABEL_51:
    BaseSetLastNTError(v28);
    return 0;
  }
  if ( v31.Buffer[((unsigned __int64)v31.Length >> 1) - 1] != 92 )
  {
    v28 = -1073741773;
    goto LABEL_51;
  }
  if ( v31.Length != 96 && (v31.Length != 98 || v31.Buffer[48] != 92)
    || *v31.Buffer != 92
    || v31.Buffer[1] != 92 && v31.Buffer[1] != 63
    || v31.Buffer[2] != 63
    || v31.Buffer[3] != 92
    || v31.Buffer[4] != 86
    || v31.Buffer[5] != 111
    || v31.Buffer[6] != 108
    || v31.Buffer[7] != 117
    || v31.Buffer[8] != 109
    || v31.Buffer[9] != 101
    || v31.Buffer[10] != 123
    || v31.Buffer[19] != 45
    || v31.Buffer[24] != 45
    || v31.Buffer[29] != 45
    || v31.Buffer[34] != 45
    || v31.Buffer[47] != 125
    || v31.Length != 98
    || v31.Buffer[1] != 92 )
  {
    v29 = 87;
LABEL_54:
    RtlSetLastWin32Error(v29);
    return 0;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x208uLL);
  v10 = Heap;
  if ( !Heap )
  {
    v29 = 8;
    goto LABEL_54;
  }
  memset_0(Heap, 0, 0x208uLL);
  v11 = (unsigned __int16)(v31.Length - 2);
  *v10 = v11;
  memcpy_0(v10 + 1, lpszVolumeName, (unsigned __int16)v11);
  v10[2] = 63;
  FileW = CreateFileW(L"\\\\.\\MountPointManager", 0, 3u, 0LL, 3u, 0x80u, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  if ( FileW == (HANDLE)-1LL )
  {
LABEL_58:
    RtlFreeHeap(ProcessHeap, 0, v10);
    return 0;
  }
  v14 = RtlAllocateHeap(ProcessHeap, KernelBaseGlobalData, 8uLL);
  v15 = FileW;
  if ( !v14 )
  {
LABEL_59:
    CloseHandle(v15);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
    v29 = 8;
    goto LABEL_54;
  }
  for ( i = DeviceIoControl(FileW, 0x6D0034u, v10, 0x208u, v14, 8u, &BytesReturned, 0LL);
        !i;
        i = DeviceIoControl(FileW, 0x6D0034u, v10, 0x208u, v14, v26, &BytesReturned, 0LL) )
  {
    if ( NtCurrentTeb()->LastErrorValue != 234 )
    {
      CloseHandle(FileW);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
      ProcessHeap = NtCurrentPeb()->ProcessHeap;
      goto LABEL_58;
    }
    v26 = *v14 + 8;
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
    v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v26);
    v15 = FileW;
    if ( !v14 )
      goto LABEL_59;
  }
  CloseHandle(FileW);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  v17 = 0;
  v18 = 0;
  v19 = 0;
  for ( j = 1; v18 < cchBufferLength; lpszVolumePathNames[v22] = v21 )
  {
    if ( v19 >= ((unsigned __int64)(unsigned int)*v14 >> 1) - 1 )
      break;
    if ( !*((_WORD *)v14 + v19 + 2) )
    {
      v27 = v18;
      ++v17;
      ++v18;
      lpszVolumePathNames[v27] = 92;
      if ( v18 == cchBufferLength )
        break;
    }
    v21 = *((_WORD *)v14 + v19++ + 2);
    v22 = v18++;
  }
  while ( 1 )
  {
    v24 = v19;
    if ( v19 >= ((unsigned __int64)(unsigned int)*v14 >> 1) - 1 )
      break;
    v23 = v17 + 1;
    ++v19;
    if ( *((_WORD *)v14 + v24 + 2) )
      v23 = v17;
    v17 = v23;
  }
  if ( v18 >= cchBufferLength )
  {
    j = 0;
    RtlSetLastWin32Error(0xEAu);
    if ( lpcchReturnLength )
      *lpcchReturnLength = v17 + (*v14 >> 1);
  }
  else
  {
    lpszVolumePathNames[v18] = 0;
    if ( lpcchReturnLength )
      *lpcchReturnLength = v18 + 1;
  }
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v14);
  return j;
}
