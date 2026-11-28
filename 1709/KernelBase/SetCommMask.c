/*
 * XREFs of SetCommMask @ 0x1800E41C0
 * Callers:
 *     <none>
 * Callees:
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall SetCommMask(HANDLE hFile, DWORD dwEvtMask)
{
  HANDLE EventA; // rax
  void *v6; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-18h] BYREF
  DWORD InputBuffer; // [rsp+78h] [rbp+10h] BYREF

  if ( (dwEvtMask & 0xFFFFE000) != 0 )
  {
    RtlSetLastWin32Error(0xDu);
    return 0;
  }
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v6 = EventA;
  if ( !EventA )
    return 0;
  InputBuffer = dwEvtMask;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B0044u, &InputBuffer, 4u, 0LL, 0);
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
