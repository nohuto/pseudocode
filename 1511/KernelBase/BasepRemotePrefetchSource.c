/*
 * XREFs of BasepRemotePrefetchSource @ 0x1800770AC
 * Callers:
 *     BasepCopyFileExW @ 0x180047EE0 (BasepCopyFileExW.c)
 * Callees:
 *     GetOverlappedResult @ 0x180019FA0 (GetOverlappedResult.c)
 *     CloseHandle @ 0x18001C440 (CloseHandle.c)
 *     CreateEventA @ 0x180049BC0 (CreateEventA.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall BasepRemotePrefetchSource(HANDLE hFile, int a2)
{
  int v3; // edi
  BOOL v4; // ebx
  HANDLE EventA; // rax
  struct _OVERLAPPED *p_IoStatusBlock; // r9
  NTSTATUS v7; // eax
  struct _OVERLAPPED IoStatusBlock; // [rsp+50h] [rbp-9h] BYREF
  DWORD NumberOfBytesTransferred; // [rsp+70h] [rbp+17h] BYREF
  _QWORD InputBuffer[2]; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+88h] [rbp+2Fh]

  InputBuffer[0] = 1793LL;
  memset(&IoStatusBlock, 0, sizeof(IoStatusBlock));
  v3 = 2;
  v4 = 0;
  InputBuffer[1] = 5633LL;
  v12 = 3LL;
  if ( a2 )
  {
    HIDWORD(v12) = a2;
    v3 = 3;
  }
  EventA = CreateEventA(0LL, 1, 0, 0LL);
  IoStatusBlock.hEvent = EventA;
  if ( EventA )
  {
    p_IoStatusBlock = &IoStatusBlock;
    if ( ((unsigned __int8)EventA & 1) != 0 )
      p_IoStatusBlock = 0LL;
    IoStatusBlock.Internal = 259LL;
    v7 = NtFsControlFile(
           hFile,
           EventA,
           0LL,
           p_IoStatusBlock,
           (PIO_STATUS_BLOCK)&IoStatusBlock,
           0x1401C4u,
           InputBuffer,
           8 * v3,
           0LL,
           0);
    if ( v7 >= 0 )
      v4 = v7 != 259 || GetOverlappedResult(hFile, &IoStatusBlock, &NumberOfBytesTransferred, 1);
    if ( IoStatusBlock.hEvent )
      CloseHandle(IoStatusBlock.hEvent);
  }
  return v4;
}
