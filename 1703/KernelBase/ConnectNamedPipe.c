/*
 * XREFs of ConnectNamedPipe @ 0x180068920
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall ConnectNamedPipe(HANDLE hNamedPipe, LPOVERLAPPED lpOverlapped)
{
  _IO_STATUS_BLOCK *IoStatusBlock; // rax
  LPOVERLAPPED v5; // r9
  HANDLE hEvent; // rdx
  int v7; // eax
  _QWORD v9[3]; // [rsp+50h] [rbp-18h] BYREF

  v9[0] = 0LL;
  v9[1] = 0LL;
  if ( lpOverlapped )
    lpOverlapped->Internal = 259LL;
  IoStatusBlock = (_IO_STATUS_BLOCK *)v9;
  if ( lpOverlapped )
  {
    IoStatusBlock = (_IO_STATUS_BLOCK *)lpOverlapped;
    v5 = 0LL;
    if ( ((__int64)lpOverlapped->hEvent & 1) == 0 )
      v5 = lpOverlapped;
  }
  else
  {
    v5 = 0LL;
  }
  if ( lpOverlapped )
    hEvent = lpOverlapped->hEvent;
  else
    hEvent = 0LL;
  v7 = NtFsControlFile(hNamedPipe, hEvent, 0LL, v5, IoStatusBlock, 0x110008u, 0LL, 0, 0LL, 0);
  if ( !lpOverlapped && v7 == 259 )
  {
    v7 = NtWaitForSingleObject(hNamedPipe, 0, 0LL);
    if ( v7 < 0 )
    {
LABEL_10:
      BaseSetLastNTError(v7);
      return 0;
    }
    v7 = v9[0];
  }
  if ( v7 < 0 || v7 == 259 )
    goto LABEL_10;
  return 1;
}
