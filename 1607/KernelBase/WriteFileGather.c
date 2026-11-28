/*
 * XREFs of WriteFileGather @ 0x180070BA0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFileGather(
        HANDLE hFile,
        FILE_SEGMENT_ELEMENT aSegmentArray[],
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpReserved,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED IoStatusBlock; // r10
  HANDLE hEvent; // rdx
  LPOVERLAPPED v8; // r9
  NTSTATUS v9; // eax
  LARGE_INTEGER ByteOffset; // [rsp+78h] [rbp+20h] BYREF

  if ( lpReserved || (IoStatusBlock = lpOverlapped) == 0LL )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  lpOverlapped->Internal = 259LL;
  ByteOffset = (LARGE_INTEGER)IoStatusBlock->Pointer;
  hEvent = IoStatusBlock->hEvent;
  v8 = IoStatusBlock;
  if ( ((unsigned __int8)hEvent & 1) != 0 )
    v8 = 0LL;
  v9 = NtWriteFileGather(
         hFile,
         hEvent,
         0LL,
         v8,
         (PIO_STATUS_BLOCK)IoStatusBlock,
         aSegmentArray,
         nNumberOfBytesToWrite,
         &ByteOffset,
         0LL);
  if ( (v9 & 0xC0000000) == 0xC0000000 || v9 == 259 )
  {
    BaseSetLastNTError(v9);
    return 0;
  }
  return 1;
}
