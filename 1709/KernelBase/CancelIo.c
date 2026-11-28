/*
 * XREFs of CancelIo @ 0x18007CD30
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180042F70 (BaseSetLastNTError.c)
 */

BOOL __stdcall CancelIo(HANDLE hFile)
{
  int v1; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-18h] BYREF

  v1 = NtCancelIoFile(hFile, &IoStatusBlock);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
