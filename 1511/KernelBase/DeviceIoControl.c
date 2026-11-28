/*
 * XREFs of DeviceIoControl @ 0x18001C7C0
 * Callers:
 *     BasepGetVolumeNameFromReparsePoint @ 0x180019C7C (BasepGetVolumeNameFromReparsePoint.c)
 *     GetVolumeNameForRoot @ 0x180041000 (GetVolumeNameForRoot.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800415E0 (GetVolumePathNamesForVolumeNameW.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800419D4 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180042120 (BasepGetVolumeGUIDFromNTName.c)
 *     FindFirstVolumeW @ 0x180042780 (FindFirstVolumeW.c)
 *     ReplaceFileExInternal @ 0x180044D70 (ReplaceFileExInternal.c)
 *     BasepProcessNameGrafting @ 0x180047E18 (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x180049F14 (BaseCopyStream.c)
 *     RemoveDirectoryW @ 0x18006B450 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x18009CDC8 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009D528 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x1800AF350 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800AF6EC (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800AF8E0 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
  unsigned int v9; // eax
  __int64 Status; // rcx
  HANDLE hEvent; // r10
  LPOVERLAPPED v13; // rcx
  NTSTATUS v14; // eax
  LPOVERLAPPED v15; // rcx
  NTSTATUS v16; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    if ( (dwIoControlCode & 0xFFFF0000) == 0x90000 )
    {
      if ( ((unsigned __int8)hEvent & 1) != 0 )
        v13 = 0LL;
      else
        v13 = lpOverlapped;
      v14 = NtFsControlFile(
              hDevice,
              hEvent,
              0LL,
              v13,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    else
    {
      if ( ((unsigned __int8)hEvent & 1) != 0 )
        v15 = 0LL;
      else
        v15 = lpOverlapped;
      v14 = NtDeviceIoControlFile(
              hDevice,
              hEvent,
              0LL,
              v15,
              (PIO_STATUS_BLOCK)lpOverlapped,
              dwIoControlCode,
              lpInBuffer,
              nInBufferSize,
              lpOutBuffer,
              nOutBufferSize);
    }
    Status = (unsigned int)v14;
    if ( (v14 & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = lpOverlapped->InternalHigh;
    if ( v14 >= 0 && v14 != 259 )
      return 1;
LABEL_10:
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( (dwIoControlCode & 0xFFFF0000) == 0x90000 )
    v9 = NtFsControlFile(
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
    v9 = NtDeviceIoControlFile(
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
  Status = v9;
  if ( v9 == 259 )
  {
    v16 = NtWaitForSingleObject(hDevice, 0, 0LL);
    Status = (unsigned int)v16;
    if ( v16 >= 0 )
      Status = (unsigned int)IoStatusBlock.Status;
  }
  if ( (int)Status < 0 )
  {
    if ( (Status & 0xC0000000) != 0xC0000000 && lpBytesReturned )
      *lpBytesReturned = IoStatusBlock.Information;
    goto LABEL_10;
  }
  if ( lpBytesReturned )
    *lpBytesReturned = IoStatusBlock.Information;
  return 1;
}
