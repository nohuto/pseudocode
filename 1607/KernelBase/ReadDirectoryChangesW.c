/*
 * XREFs of ReadDirectoryChangesW @ 0x18006C4D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002F300 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x1800638E8 (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800AE5F0 (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __stdcall ReadDirectoryChangesW(
        HANDLE hDirectory,
        LPVOID lpBuffer,
        DWORD nBufferLength,
        BOOL bWatchSubtree,
        DWORD dwNotifyFilter,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  HANDLE hEvent; // r15
  struct _OVERLAPPED *v9; // rbx
  BOOLEAN WatchTree; // r12
  BOOL v13; // esi
  LPOVERLAPPED v14; // rdi
  void (__cdecl *v15)(PVOID, PIO_STATUS_BLOCK, ULONG); // r8
  NTSTATUS v16; // edi
  NTSTATUS v18; // eax
  int Status; // eax
  struct _OVERLAPPED *v20; // [rsp+50h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-40h] BYREF

  hEvent = 0LL;
  v9 = 0LL;
  WatchTree = bWatchSubtree;
  v20 = 0LL;
  v13 = 1;
  if ( !lpOverlapped )
  {
    Status = NtNotifyChangeDirectoryFile(
               hDirectory,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               lpBuffer,
               nBufferLength,
               dwNotifyFilter,
               bWatchSubtree);
    if ( Status == 259 )
    {
      Status = NtWaitForSingleObject(hDirectory, 0, 0LL);
      if ( Status < 0 )
        goto LABEL_20;
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      *lpBytesReturned = IoStatusBlock.Information;
      return v13;
    }
LABEL_20:
    BaseSetLastNTError(Status);
    return 0;
  }
  v14 = (LPOVERLAPPED)lpCompletionRoutine;
  if ( !lpCompletionRoutine )
  {
    hEvent = lpOverlapped->hEvent;
    v14 = lpOverlapped;
    v15 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v14 = 0LL;
    goto LABEL_5;
  }
  v18 = BasepAllocateActivationContextActivationBlock(3, (__int64)lpCompletionRoutine, (__int64)lpOverlapped, &v20);
  if ( v18 >= 0 )
  {
    v9 = v20;
    if ( v20 )
    {
      v15 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
      v14 = v20;
    }
    else
    {
      v15 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletionSimple;
    }
LABEL_5:
    lpOverlapped->Internal = 259LL;
    v16 = NtNotifyChangeDirectoryFile(
            hDirectory,
            hEvent,
            v15,
            v14,
            (PIO_STATUS_BLOCK)lpOverlapped,
            lpBuffer,
            nBufferLength,
            dwNotifyFilter,
            WatchTree);
    if ( (v16 & 0xC0000000) == 0xC0000000 )
    {
      if ( v9 )
        BasepFreeActivationContextActivationBlock(v9);
      BaseSetLastNTError(v16);
      return 0;
    }
    return v13;
  }
  BaseSetLastNTError(v18);
  return 0;
}
