/*
 * XREFs of ReadFile @ 0x18003D570
 * Callers:
 *     M_SeekAndRead @ 0x18004946C (M_SeekAndRead.c)
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepOpenRestartableFile @ 0x1800AE480 (BasepOpenRestartableFile.c)
 *     hgets @ 0x1800C2FD0 (hgets.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFile(
        HANDLE hFile,
        LPVOID lpBuffer,
        DWORD nNumberOfBytesToRead,
        LPDWORD lpNumberOfBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rsi
  LPOVERLAPPED v8; // r14
  int Status; // ecx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v12; // r9
  NTSTATUS v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+80h] [rbp+8h] BYREF
  LPDWORD v16; // [rsp+98h] [rbp+20h]

  v16 = lpNumberOfBytesRead;
  StandardError = hFile;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
  if ( (unsigned int)hFile >= 0xFFFFFFF4 )
  {
    switch ( (_DWORD)hFile )
    {
      case 0xFFFFFFF4:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardError;
        break;
      case 0xFFFFFFF5:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardOutput;
        break;
      case 0xFFFFFFF6:
        StandardError = NtCurrentPeb()->ProcessParameters->StandardInput;
        break;
    }
  }
  v8 = lpOverlapped;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    ByteOffset = (LARGE_INTEGER)v8->Pointer;
    hEvent = v8->hEvent;
    v12 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v12 = v8;
    v13 = NtReadFile(
            StandardError,
            hEvent,
            0LL,
            v12,
            (PIO_STATUS_BLOCK)v8,
            lpBuffer,
            nNumberOfBytesToRead,
            &ByteOffset,
            0LL);
    if ( v13 >= 0 && v13 != 259 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = v8->InternalHigh;
      return 1;
    }
    if ( v13 == -1073741807 )
    {
      if ( lpNumberOfBytesRead )
        *lpNumberOfBytesRead = 0;
      Status = -1073741807;
    }
    else
    {
      Status = v13;
    }
    goto LABEL_18;
  }
  Status = NtReadFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, lpBuffer, nNumberOfBytesToRead, 0LL, 0LL);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(StandardError, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status >= 0 )
  {
    if ( lpNumberOfBytesRead )
      *lpNumberOfBytesRead = IoStatusBlock.Information;
    return 1;
  }
  if ( Status != -1073741807 )
  {
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesRead )
      *lpNumberOfBytesRead = IoStatusBlock.Information;
LABEL_18:
    BaseSetLastNTError(Status);
    return 0;
  }
  if ( lpNumberOfBytesRead )
    *lpNumberOfBytesRead = 0;
  return 1;
}
