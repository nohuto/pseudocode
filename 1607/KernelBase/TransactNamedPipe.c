/*
 * XREFs of TransactNamedPipe @ 0x180069E70
 * Callers:
 *     CallNamedPipeW @ 0x1800C3620 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall TransactNamedPipe(
        HANDLE hNamedPipe,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesRead,
        LPOVERLAPPED lpOverlapped)
{
  HANDLE hEvent; // rdx
  LPOVERLAPPED v11; // r9
  NTSTATUS v12; // eax
  NTSTATUS v13; // ecx
  NTSTATUS Status; // edx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    hEvent = lpOverlapped->hEvent;
    v11 = lpOverlapped;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v11 = 0LL;
    v12 = NtFsControlFile(
            hNamedPipe,
            hEvent,
            0LL,
            v11,
            (PIO_STATUS_BLOCK)lpOverlapped,
            0x11C017u,
            lpInBuffer,
            nInBufferSize,
            lpOutBuffer,
            nOutBufferSize);
    v13 = v12;
    if ( v12 >= 0 && v12 != 259 )
    {
      if ( lpBytesRead )
        *lpBytesRead = lpOverlapped->InternalHigh;
      return 1;
    }
    if ( (v12 & 0xC0000000) == 0x80000000 )
    {
      if ( lpBytesRead )
        *lpBytesRead = lpOverlapped->InternalHigh;
    }
LABEL_6:
    BaseSetLastNTError(v13);
    return 0;
  }
  Status = NtFsControlFile(
             hNamedPipe,
             0LL,
             0LL,
             0LL,
             &IoStatusBlock,
             0x11C017u,
             lpInBuffer,
             nInBufferSize,
             lpOutBuffer,
             nOutBufferSize);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(hNamedPipe, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( Status < 0 )
  {
    if ( (Status & 0xC0000000) == 0x80000000 )
      *lpBytesRead = IoStatusBlock.Information;
    v13 = Status;
    goto LABEL_6;
  }
  *lpBytesRead = IoStatusBlock.Information;
  return 1;
}
