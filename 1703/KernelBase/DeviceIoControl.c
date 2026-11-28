/*
 * XREFs of DeviceIoControl @ 0x18003D170
 * Callers:
 *     GetVolumeNameForRoot @ 0x18003D6E8 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18003E920 (BasepGetVolumeNameFromReparsePoint.c)
 *     ReplaceFileExInternal @ 0x18004A430 (ReplaceFileExInternal.c)
 *     BasepProcessNameGrafting @ 0x18004D898 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x18005FF28 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180060138 (BasepGetVolumeGUIDFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800651C0 (GetVolumePathNamesForVolumeNameW.c)
 *     FindFirstVolumeW @ 0x180065AC0 (FindFirstVolumeW.c)
 *     RemoveDirectoryW @ 0x18006EED0 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x1800AD304 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x1800ADA68 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x1800DD7F0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800DDB84 (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800DDD80 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall DeviceIoControl(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  DWORD v10; // eax
  NTSTATUS Status; // eax
  HANDLE hEvent; // rdx
  LPOVERLAPPED v14; // rcx
  NTSTATUS v15; // eax
  __int64 v16; // rcx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  v10 = HIWORD(dwIoControlCode);
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    v14 = 0LL;
    if ( v10 == 9 )
    {
      if ( ((unsigned __int8)hEvent & 1) == 0 )
        v14 = lpOverlapped;
      v15 = NtFsControlFile(
              hDevice,
              hEvent,
              0LL,
              v14,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    else
    {
      if ( ((unsigned __int8)hEvent & 1) == 0 )
        v14 = lpOverlapped;
      v15 = NtDeviceIoControlFile(
              hDevice,
              hEvent,
              0LL,
              v14,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    v16 = (unsigned int)v15;
    if ( (v15 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v15 >= 0 && v15 != 259 )
      return 1;
    goto LABEL_23;
  }
  if ( v10 == 9 )
    Status = NtFsControlFile(
               hDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               dwIoControlCode,
               lpInBuffer,
               nInBufferSize,
               lpOutBuffer,
               nOutBufferSize);
  else
    Status = NtDeviceIoControlFile(
               hDevice,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               dwIoControlCode,
               lpInBuffer,
               nInBufferSize,
               lpOutBuffer,
               nOutBufferSize);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(hDevice, 0, 0LL);
    if ( Status < 0 )
      goto LABEL_21;
    Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
LABEL_21:
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    v16 = (unsigned int)Status;
LABEL_23:
    BaseSetLastNTError(v16);
    return 0;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
