/*
 * XREFs of GetVolumeInformationByHandleW @ 0x18000A8F0
 * Callers:
 *     GetVolumeInformationW @ 0x18000A750 (GetVolumeInformationW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     memcpy_0 @ 0x18007D664 (memcpy_0.c)
 */

BOOL __stdcall GetVolumeInformationByHandleW(
        HANDLE hFile,
        LPWSTR lpVolumeNameBuffer,
        DWORD nVolumeNameSize,
        LPDWORD lpVolumeSerialNumber,
        LPDWORD lpMaximumComponentLength,
        LPDWORD lpFileSystemFlags,
        LPWSTR lpFileSystemNameBuffer,
        DWORD nFileSystemNameSize)
{
  ULONG v9; // r13d
  DWORD v10; // r15d
  DWORD v11; // eax
  DWORD *v12; // rsi
  DWORD *Heap; // rdi
  ULONG v14; // r9d
  HANDLE v15; // r15
  NTSTATUS v16; // eax
  BOOL v18; // [rsp+30h] [rbp-58h]
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-48h] BYREF
  DWORD v21; // [rsp+A0h] [rbp+18h]
  DWORD nFileSystemNameSizea; // [rsp+C8h] [rbp+40h]

  v9 = 0;
  v10 = 0;
  v21 = 2 * nVolumeNameSize;
  v11 = 2 * nFileSystemNameSize;
  nFileSystemNameSizea = 2 * nFileSystemNameSize;
  v12 = 0LL;
  Heap = 0LL;
  if ( lpVolumeNameBuffer )
  {
    v10 = 2 * nVolumeNameSize + 24;
  }
  else
  {
    if ( !lpVolumeSerialNumber )
      goto LABEL_5;
    v10 = 284;
  }
  Heap = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v10);
  if ( !Heap )
    goto LABEL_39;
  v11 = nFileSystemNameSizea;
LABEL_5:
  if ( lpFileSystemNameBuffer )
  {
    v9 = v11 + 16;
LABEL_7:
    v12 = (DWORD *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, v9);
    if ( v12 )
      goto LABEL_8;
    if ( Heap )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
LABEL_39:
    BaseSetLastNTError(3221225495LL);
    return 0;
  }
  if ( lpFileSystemFlags || lpMaximumComponentLength )
  {
    v9 = 276;
    goto LABEL_7;
  }
LABEL_8:
  if ( Heap )
  {
    v14 = v10;
    v15 = hFile;
    v16 = NtQueryVolumeInformationFile(hFile, &IoStatusBlock, Heap, v14, FileFsVolumeInformation);
    if ( v16 < 0 )
    {
LABEL_27:
      BaseSetLastNTError((unsigned int)v16);
      v18 = 0;
      goto LABEL_28;
    }
  }
  else
  {
    v15 = hFile;
  }
  if ( v12 )
  {
    v16 = NtQueryVolumeInformationFile(v15, &IoStatusBlock, v12, v9, FileFsAttributeInformation);
    if ( v16 < 0 )
      goto LABEL_27;
  }
  if ( !lpVolumeNameBuffer )
  {
LABEL_15:
    if ( lpVolumeSerialNumber )
      *lpVolumeSerialNumber = Heap[2];
    if ( !lpFileSystemNameBuffer )
      goto LABEL_20;
    if ( v12[2] < nFileSystemNameSizea )
    {
      memcpy_0(lpFileSystemNameBuffer, v12 + 3, v12[2]);
      lpFileSystemNameBuffer[(unsigned __int64)v12[2] >> 1] = 0;
LABEL_20:
      if ( lpMaximumComponentLength )
        *lpMaximumComponentLength = v12[1];
      if ( lpFileSystemFlags )
        *lpFileSystemFlags = *v12;
      v18 = 1;
      goto LABEL_28;
    }
    goto LABEL_25;
  }
  if ( Heap[3] < v21 )
  {
    memcpy_0(lpVolumeNameBuffer, (char *)Heap + 18, Heap[3]);
    lpVolumeNameBuffer[(unsigned __int64)Heap[3] >> 1] = 0;
    goto LABEL_15;
  }
LABEL_25:
  RtlSetLastWin32Error(0x18u);
  v18 = 0;
LABEL_28:
  if ( Heap )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Heap);
  if ( v12 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
  return v18;
}
