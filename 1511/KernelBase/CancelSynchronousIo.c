/*
 * XREFs of CancelSynchronousIo @ 0x180006EC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelSynchronousIo(HANDLE hThread)
{
  NTSTATUS v1; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  v1 = NtCancelSynchronousIoFile(hThread, 0LL, &IoStatusBlock);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError((unsigned int)v1);
  return 0;
}
