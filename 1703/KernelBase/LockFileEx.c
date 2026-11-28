/*
 * XREFs of LockFileEx @ 0x18005E760
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18003D540 (BaseSetLastNTError.c)
 */

BOOL __stdcall LockFileEx(
        HANDLE hFile,
        DWORD dwFlags,
        DWORD dwReserved,
        DWORD nNumberOfBytesToLockLow,
        DWORD nNumberOfBytesToLockHigh,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED v6; // r9
  char v7; // al
  HANDLE hEvent; // rdx
  int v9; // eax
  bool ExclusiveLock; // [rsp+48h] [rbp-20h]
  LARGE_INTEGER v12; // [rsp+50h] [rbp-18h] BYREF
  LARGE_INTEGER v13; // [rsp+58h] [rbp-10h] BYREF

  if ( dwReserved )
  {
    RtlSetLastWin32Error(0x57u);
  }
  else
  {
    v12.LowPart = nNumberOfBytesToLockLow;
    v6 = 0LL;
    v13.QuadPart = (LONGLONG)lpOverlapped->Pointer;
    ExclusiveLock = (dwFlags & 2) != 0;
    v12.HighPart = nNumberOfBytesToLockHigh;
    v7 = dwFlags;
    hEvent = lpOverlapped->hEvent;
    lpOverlapped->Internal = 259LL;
    if ( ((unsigned __int8)hEvent & 1) == 0 )
      v6 = lpOverlapped;
    v9 = NtLockFile(hFile, hEvent, 0LL, v6, (PIO_STATUS_BLOCK)lpOverlapped, &v13, &v12, 0, v7 & 1, ExclusiveLock);
    if ( v9 >= 0 && v9 != 259 )
      return 1;
    BaseSetLastNTError(v9);
  }
  return 0;
}
