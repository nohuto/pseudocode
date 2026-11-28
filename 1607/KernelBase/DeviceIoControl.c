/*
 * XREFs of DeviceIoControl @ 0x18002EEF0
 * Callers:
 *     GetVolumeNameForRoot @ 0x18002E920 (GetVolumeNameForRoot.c)
 *     BasepGetVolumeNameFromReparsePoint @ 0x18002FB40 (BasepGetVolumeNameFromReparsePoint.c)
 *     FindFirstVolumeW @ 0x180042B20 (FindFirstVolumeW.c)
 *     BasepGetVolumeGUIDFromNTName @ 0x180042E60 (BasepGetVolumeGUIDFromNTName.c)
 *     BasepGetVolumeDosLetterNameFromNTName @ 0x1800436A0 (BasepGetVolumeDosLetterNameFromNTName.c)
 *     GetVolumePathNamesForVolumeNameW @ 0x1800438C0 (GetVolumePathNamesForVolumeNameW.c)
 *     ReplaceFileExInternal @ 0x1800463E0 (ReplaceFileExInternal.c)
 *     BasepProcessNameGrafting @ 0x18004991C (BasepProcessNameGrafting.c)
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     RemoveDirectoryW @ 0x18006D570 (RemoveDirectoryW.c)
 *     BasepCheckCopyChunkFile @ 0x18009BB84 (BasepCheckCopyChunkFile.c)
 *     BasepCsvCheckCopyChunkFile @ 0x18009C648 (BasepCsvCheckCopyChunkFile.c)
 *     DeleteVolumeMountPointW @ 0x1800C7BE0 (DeleteVolumeMountPointW.c)
 *     DeleteVolumeNameForRoot @ 0x1800C7F7C (DeleteVolumeNameForRoot.c)
 *     NotifyMountMgr @ 0x1800C8170 (NotifyMountMgr.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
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
  HANDLE hEvent; // rcx
  LPOVERLAPPED v13; // r10
  NTSTATUS v14; // eax
  LPOVERLAPPED v15; // r10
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
