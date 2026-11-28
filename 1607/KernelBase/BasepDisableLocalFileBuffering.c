/*
 * XREFs of BasepDisableLocalFileBuffering @ 0x1800774CC
 * Callers:
 *     BasepCopyFileExW @ 0x1800499F0 (BasepCopyFileExW.c)
 *     BaseCopyStream @ 0x18004BAB4 (BaseCopyStream.c)
 * Callees:
 *     CloseHandle @ 0x180030520 (CloseHandle.c)
 *     GetOverlappedResult @ 0x180030750 (GetOverlappedResult.c)
 *     CreateEventA @ 0x18004B690 (CreateEventA.c)
 */

__int64 __fastcall BasepDisableLocalFileBuffering(HANDLE hFile)
{
  unsigned int OverlappedResult; // ebx
  HANDLE EventA; // rax
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v5; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+88h] [rbp+10h] BYREF

  memset(&IoStatusBlock, 0, 24);
  OverlappedResult = 1;
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventA;
  if ( EventA )
  {
    p_IoStatusBlock = &IoStatusBlock;
    if ( ((unsigned __int8)EventA & 1) != 0 )
      p_IoStatusBlock = 0LL;
    IoStatusBlock.Internal = 259LL;
    v5 = NtFsControlFile(
           hFile,
           EventA,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x140390u,
           0LL,
           0,
           0LL,
           0);
    if ( v5 < 0 )
    {
      OverlappedResult = 0;
    }
    else if ( v5 == 259 )
    {
      OverlappedResult = GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    }
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
  else
  {
    return 0;
  }
  return OverlappedResult;
}
