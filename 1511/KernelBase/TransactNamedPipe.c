/*
 * XREFs of TransactNamedPipe @ 0x180063E60
 * Callers:
 *     CallNamedPipeW @ 0x1800C21C0 (CallNamedPipeW.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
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
  LPOVERLAPPED v9; // r9
  NTSTATUS v10; // eax
  NTSTATUS v11; // ecx
  NTSTATUS Status; // edx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF

  if ( lpOverlapped )
  {
    lpOverlapped->Internal = 259LL;
    v9 = lpOverlapped;
    if ( ((__int64)lpOverlapped->hEvent & 1) != 0 )
      v9 = 0LL;
    v10 = NtFsControlFile(
            hNamedPipe,
            lpOverlapped->hEvent,
            0LL,
            v9,
            (PIO_STATUS_BLOCK)lpOverlapped,
            0x11C017u,
            lpInBuffer,
            nInBufferSize,
            lpOutBuffer,
            nOutBufferSize);
    v11 = v10;
    if ( v10 >= 0 && v10 != 259 )
    {
      if ( lpBytesRead )
        *lpBytesRead = lpOverlapped->InternalHigh;
      return 1;
    }
    if ( (v10 & 0xC0000000) == 0x80000000 )
    {
      if ( lpBytesRead )
        *lpBytesRead = lpOverlapped->InternalHigh;
    }
LABEL_6:
    BaseSetLastNTError(v11);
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
    v11 = Status;
    goto LABEL_6;
  }
  *lpBytesRead = IoStatusBlock.Information;
  return 1;
}
