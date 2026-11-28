/*
 * XREFs of WriteFileGather @ 0x180065CC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall WriteFileGather(
        HANDLE hFile,
        FILE_SEGMENT_ELEMENT aSegmentArray[],
        DWORD nNumberOfBytesToWrite,
        LPDWORD lpReserved,
        LPOVERLAPPED lpOverlapped)
{
  LPOVERLAPPED IoStatusBlock; // r10
  LPOVERLAPPED v6; // r9
  NTSTATUS v7; // eax
  LARGE_INTEGER ByteOffset; // [rsp+78h] [rbp+20h] BYREF

  if ( lpReserved || (IoStatusBlock = lpOverlapped) == 0LL )
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  lpOverlapped->Internal = 259LL;
  ByteOffset = (LARGE_INTEGER)IoStatusBlock->Pointer;
  v6 = IoStatusBlock;
  if ( ((__int64)IoStatusBlock->hEvent & 1) != 0 )
    v6 = 0LL;
  v7 = NtWriteFileGather(
         hFile,
         IoStatusBlock->hEvent,
         0LL,
         v6,
         (PIO_STATUS_BLOCK)IoStatusBlock,
         aSegmentArray,
         nNumberOfBytesToWrite,
         &ByteOffset,
         0LL);
  if ( v7 == 259 || (v7 & 0xC0000000) == 0xC0000000 )
  {
    BaseSetLastNTError(v7);
    return 0;
  }
  return 1;
}
