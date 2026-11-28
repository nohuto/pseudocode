/*
 * XREFs of SetCommTimeouts @ 0x1800C44D0
 * Callers:
 *     <none>
 * Callees:
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

BOOL __stdcall SetCommTimeouts(HANDLE hFile, LPCOMMTIMEOUTS lpCommTimeouts)
{
  HANDLE EventA; // rax
  void *v4; // rdi
  int Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  _COMMTIMEOUTS InputBuffer; // [rsp+60h] [rbp-28h] BYREF

  InputBuffer = *lpCommTimeouts;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  v4 = EventA;
  if ( !EventA )
    return 0;
  Status = NtDeviceIoControlFile(hFile, EventA, 0LL, 0LL, &IoStatusBlock, 0x1B001Cu, &InputBuffer, 0x14u, 0LL, 0);
  if ( Status == 259 )
  {
    Status = NtWaitForSingleObject(v4, 0, 0LL);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
  }
  if ( (Status & 0xC0000000) == 0xC0000000 )
  {
    CloseHandle(v4);
    BaseSetLastNTError(Status);
    return 0;
  }
  CloseHandle(v4);
  return 1;
}
