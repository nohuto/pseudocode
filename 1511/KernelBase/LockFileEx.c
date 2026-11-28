/*
 * XREFs of LockFileEx @ 0x18005F5D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall LockFileEx(
        HANDLE hFile,
        DWORD dwFlags,
        DWORD dwReserved,
        DWORD nNumberOfBytesToLockLow,
        DWORD nNumberOfBytesToLockHigh,
        LPOVERLAPPED lpOverlapped)
{
  BOOLEAN FailImmediatedly; // cl
  int ExclusiveLock; // r8d
  HANDLE hEvent; // rdx
  LPOVERLAPPED v10; // r9
  int v11; // eax
  LARGE_INTEGER Length; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-10h] BYREF

  if ( dwReserved )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    FailImmediatedly = dwFlags & 1;
    ExclusiveLock = ((unsigned __int8)dwFlags >> 1) & 1;
    hEvent = lpOverlapped->hEvent;
    ByteOffset = (LARGE_INTEGER)lpOverlapped->Pointer;
    Length.HighPart = nNumberOfBytesToLockHigh;
    Length.LowPart = nNumberOfBytesToLockLow;
    v10 = lpOverlapped;
    lpOverlapped->Internal = 259LL;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v10 = 0LL;
    v11 = NtLockFile(
            hFile,
            hEvent,
            0LL,
            v10,
            (PIO_STATUS_BLOCK)lpOverlapped,
            &ByteOffset,
            &Length,
            0,
            FailImmediatedly,
            ExclusiveLock);
    if ( v11 >= 0 && v11 != 259 )
      return 1;
    BaseSetLastNTError(v11);
  }
  return 0;
}
