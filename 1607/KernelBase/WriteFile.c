/*
 * XREFs of WriteFile @ 0x18004B4C0
 * Callers:
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 *     BasepWriteRestartState @ 0x18009D51C (BasepWriteRestartState.c)
 *     vhwprintf_s @ 0x1800B0788 (vhwprintf_s.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rsi
  LPOVERLAPPED v7; // rdi
  int Status; // ecx
  HANDLE hEvent; // rax
  LPOVERLAPPED v11; // r9
  NTSTATUS v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+70h] [rbp+8h] BYREF
  LPDWORD v15; // [rsp+88h] [rbp+20h]

  v15 = lpNumberOfBytesWritten;
  StandardError = hFile;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( lpNumberOfBytesWritten )
    *lpNumberOfBytesWritten = 0;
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
  v7 = lpOverlapped;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    ByteOffset = (LARGE_INTEGER)v7->Pointer;
    hEvent = v7->hEvent;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v11 = 0LL;
    else
      v11 = v7;
    v12 = NtWriteFile(
            StandardError,
            hEvent,
            0LL,
            v11,
            (PIO_STATUS_BLOCK)v7,
            (PVOID)lpBuffer,
            nNumberOfBytesToWrite,
            &ByteOffset,
            0LL);
    if ( v12 != 259 && (v12 & 0xC0000000) != 0xC0000000 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = v7->InternalHigh;
      return 1;
    }
    Status = v12;
  }
  else
  {
    Status = NtWriteFile(StandardError, 0LL, 0LL, 0LL, &IoStatusBlock, (PVOID)lpBuffer, nNumberOfBytesToWrite, 0LL, 0LL);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(StandardError, 0, 0LL);
      if ( Status >= 0 )
        Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = IoStatusBlock.Information;
      return 1;
    }
    if ( (Status & 0xC0000000) == 0x80000000 && lpNumberOfBytesWritten )
      *lpNumberOfBytesWritten = IoStatusBlock.Information;
  }
  BaseSetLastNTError(Status);
  return 0;
}
