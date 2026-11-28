/*
 * XREFs of SetupComm @ 0x1800C45F0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 */

BOOL __stdcall SetupComm(HANDLE hFile, DWORD dwInQueue, DWORD dwOutQueue)
{
  HANDLE EventA; // rax
  void *v6; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  DWORD InputBuffer; // [rsp+88h] [rbp+20h] BYREF
  DWORD v10; // [rsp+8Ch] [rbp+24h]

  InputBuffer = 0;
  v10 = 0;
  if ( dwOutQueue != -1 && 2 * (dwOutQueue >> 1) != dwOutQueue || dwInQueue != -1 && 2 * (dwInQueue >> 1) != dwInQueue )
  {
    RtlSetLastWin32Error(0xDu);
    return 0;
  }
  InputBuffer = dwInQueue;
  v10 = dwOutQueue;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v6 = EventA;
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0008u, &InputBuffer, 8u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v6, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(v6);
    BaseSetLastNTError(Status);
    return 0;
  }
  CloseHandle(v6);
  return 1;
}
