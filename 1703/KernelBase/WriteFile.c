/*
 * XREFs of WriteFile @ 0x18004F420
 * Callers:
 *     BasepCopyFileExW @ 0x18004D960 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004F9A8 (BaseCopyStream.c)
 *     BasepWriteRestartState @ 0x1800AEB44 (BasepWriteRestartState.c)
 *     vhwprintf_s @ 0x1800C3114 (vhwprintf_s.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFile(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpNumberOfBytesWritten,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE StandardError; // rdi
  LPOVERLAPPED v8; // rsi
  int Status; // ecx
  HANDLE hEvent; // rdx
  LPOVERLAPPED v12; // r9
  NTSTATUS v13; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+70h] [rbp+8h] BYREF
  LPDWORD v16; // [rsp+88h] [rbp+20h]

  v16 = lpNumberOfBytesWritten;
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
  v8 = lpOverlapped;
  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    ByteOffset = (LARGE_INTEGER)v8->Pointer;
    hEvent = v8->hEvent;
    v12 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v12 = v8;
    v13 = NtWriteFile(
            StandardError,
            hEvent,
            0LL,
            v12,
            (PIO_STATUS_BLOCK)v8,
            (PVOID)lpBuffer,
            nNumberOfBytesToWrite,
            &ByteOffset,
            0LL);
    if ( v13 != 259 && (v13 & 0xC0000000) != 0xC0000000 )
    {
      if ( lpNumberOfBytesWritten )
        *lpNumberOfBytesWritten = v8->InternalHigh;
      return 1;
    }
    Status = v13;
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
