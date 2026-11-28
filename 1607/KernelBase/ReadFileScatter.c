/*
 * XREFs of ReadFileScatter @ 0x180071480
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall ReadFileScatter(
        HANDLE hFile,
        FILE_SEGMENT_ELEMENT aSegmentArray[],
        DWORD nNumberOfBytesToRead,
        LPDWORD lpReserved,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED UserIoStatusBlock; // r10
  HANDLE hEvent; // rdx
  LPOVERLAPPED v8; // r9
  NTSTATUS v9; // eax
  NTSTATUS v10; // ecx
  LARGE_INTEGER ByteOffset; // [rsp+78h] [rbp+20h] BYREF

  if ( lpReserved || (UserIoStatusBlock = lpOverlapped) == 0LL )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  lpOverlapped->Internal = 259LL;
  ByteOffset = (LARGE_INTEGER)UserIoStatusBlock->Pointer;
  hEvent = UserIoStatusBlock->hEvent;
  v8 = UserIoStatusBlock;
  if ( ((unsigned __int8)hEvent & 1) != 0 )
    v8 = 0LL;
  v9 = NtReadFileScatter(
         hFile,
         hEvent,
         0LL,
         v8,
         (PIO_STATUS_BLOCK)UserIoStatusBlock,
         aSegmentArray,
         nNumberOfBytesToRead,
         &ByteOffset,
         0LL);
  if ( v9 < 0 || v9 == 259 )
  {
    v10 = -1073741807;
    if ( v9 != -1073741807 )
      v10 = v9;
    BaseSetLastNTError(v10);
    return 0;
  }
  return 1;
}
