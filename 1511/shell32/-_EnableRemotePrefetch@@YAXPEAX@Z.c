/*
 * XREFs of ?_EnableRemotePrefetch@@YAXPEAX@Z @ 0x18043BABC
 * Callers:
 *     ?_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z @ 0x18043DCC0 (-_OpenFileWithRetry@CFSTransfer@@AEAAJPEBGKPEAPEAXPEAW4FSITEMRESOURCEFLAGS@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _EnableRemotePrefetch(HANDLE hFile)
{
  HANDLE EventW; // rax
  _OVERLAPPED *p_IoStatusBlock; // r9
  _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-30h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+70h] [rbp-10h] BYREF

  memset(&IoStatusBlock, 0, 24);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventW;
  if ( EventW )
  {
    p_IoStatusBlock = &IoStatusBlock;
    IoStatusBlock.Internal = 259LL;
    if ( ((unsigned __int8)EventW & 1) != 0 )
      p_IoStatusBlock = 0LL;
    if ( NtFsControlFile(
           hFile,
           EventW,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           &unk_18069A920,
           0x10u,
           0LL,
           0) == 259 )
    {
      NumberOfBytesTransferred = 0;
      GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    }
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
}
