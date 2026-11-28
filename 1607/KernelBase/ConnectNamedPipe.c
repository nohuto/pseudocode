/*
 * XREFs of ConnectNamedPipe @ 0x18006B8C0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall ConnectNamedPipe(HANDLE hNamedPipe, LPOVERLAPPED lpOverlapped)
{
  bool v4; // zf
  LPOVERLAPPED v5; // r9
  _IO_STATUS_BLOCK *IoStatusBlock; // rax
  HANDLE hEvent; // rdx
  int v8; // eax
  _QWORD v10[3]; // [rsp+50h] [rbp-18h] BYREF

  v10[0] = 0LL;
  v10[1] = 0LL;
  if ( lpOverlapped )
  {
    v4 = ((__int64)lpOverlapped->hEvent & 1) == 0;
    v5 = lpOverlapped;
    lpOverlapped->Internal = 259LL;
    IoStatusBlock = (_IO_STATUS_BLOCK *)lpOverlapped;
    if ( !v4 )
      v5 = 0LL;
  }
  else
  {
    IoStatusBlock = (_IO_STATUS_BLOCK *)v10;
    v5 = 0LL;
  }
  if ( lpOverlapped )
    hEvent = lpOverlapped->hEvent;
  else
    hEvent = 0LL;
  v8 = NtFsControlFile(hNamedPipe, hEvent, 0LL, v5, IoStatusBlock, 0x110008u, 0LL, 0, 0LL, 0);
  if ( !lpOverlapped && v8 == 259 )
  {
    v8 = NtWaitForSingleObject(hNamedPipe, 0, 0LL);
    if ( v8 < 0 )
    {
LABEL_8:
      BaseSetLastNTError(v8);
      return 0;
    }
    v8 = v10[0];
  }
  if ( v8 < 0 || v8 == 259 )
    goto LABEL_8;
  return 1;
}
