/*
 * XREFs of BasepDisableLocalFileBuffering @ 0x180081D88
 * Callers:
 *     BaseCopyStream @ 0x1800156A8 (BaseCopyStream.c)
 *     BasepCopyFileExW @ 0x180062D00 (BasepCopyFileExW.c)
 * Callees:
 *     CreateEventA @ 0x1800152A0 (CreateEventA.c)
 *     GetOverlappedResultEx @ 0x180015400 (GetOverlappedResultEx.c)
 *     CloseHandle @ 0x180042080 (CloseHandle.c)
 *     memset_0 @ 0x180087B2D (memset_0.c)
 */

__int64 __fastcall BasepDisableLocalFileBuffering(unsigned __int64 FileHandle)
{
  unsigned int OverlappedResult; // ebx
  HANDLE EventA; // rax
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v5; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-28h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+88h] [rbp+10h] BYREF

  memset_0(&IoStatusBlock, 0, sizeof(IoStatusBlock));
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
           (HANDLE)FileHandle,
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
      OverlappedResult = GetOverlappedResultEx(
                           (HANDLE)(FileHandle | 1),
                           &IoStatusBlock,
                           &NumberOfBytesTransferred,
                           0xFFFFFFFF,
                           0);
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
