/*
 * XREFs of SetupComm @ 0x1800E47E0
 * Callers:
 *     <none>
 * Callees:
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetupComm(HANDLE hFile, DWORD dwInQueue, DWORD dwOutQueue)
{
  HANDLE EventA; // rax
  void *v6; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  __int64 InputBuffer; // [rsp+88h] [rbp+20h] BYREF

  InputBuffer = 0LL;
  if ( dwOutQueue != -1 && (dwOutQueue & 0xFFFFFFFE) != dwOutQueue
    || dwInQueue != -1 && (dwInQueue & 0xFFFFFFFE) != dwInQueue )
  {
    RtlSetLastWin32Error(0xDu);
    return 0;
  }
  LODWORD(InputBuffer) = dwInQueue;
  HIDWORD(InputBuffer) = dwOutQueue;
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
