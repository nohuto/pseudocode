/*
 * XREFs of ReadDirectoryChangesW @ 0x1800697A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x18005E198 (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800AFD44 (BasepFreeActivationContextActivationBlock.c)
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
  BOOLEAN WatchTree; // r12
  struct _OVERLAPPED *v11; // rbx
  BOOL v12; // esi
  LPOVERLAPPED v13; // rdi
  HANDLE hEvent; // r15
  void (__cdecl *v15)(PVOID, PIO_STATUS_BLOCK, ULONG); // r8
  NTSTATUS v16; // edi
  NTSTATUS v18; // eax
  NTSTATUS v19; // ecx
  NTSTATUS Status; // eax
  struct _OVERLAPPED *v21; // [rsp+50h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-40h] BYREF

  WatchTree = bWatchSubtree;
  v21 = 0LL;
  v11 = 0LL;
  v12 = 1;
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
      {
LABEL_20:
        v19 = Status;
        goto LABEL_21;
      }
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      *lpBytesReturned = IoStatusBlock.Information;
      return v12;
    }
    goto LABEL_20;
  }
  v13 = (LPOVERLAPPED)lpCompletionRoutine;
  if ( !lpCompletionRoutine )
  {
    hEvent = lpOverlapped->hEvent;
    v13 = lpOverlapped;
    v15 = 0LL;
    if ( ((unsigned __int8)hEvent & 1) != 0 )
      v13 = 0LL;
    goto LABEL_5;
  }
  hEvent = 0LL;
  v18 = BasepAllocateActivationContextActivationBlock(3, (__int64)lpCompletionRoutine, (__int64)lpOverlapped, &v21);
  if ( v18 >= 0 )
  {
    v11 = v21;
    if ( v21 )
    {
      v15 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
      v13 = v21;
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
            v13,
            (PIO_STATUS_BLOCK)lpOverlapped,
            lpBuffer,
            nBufferLength,
            dwNotifyFilter,
            WatchTree);
    if ( (v16 & 0xC0000000) != 0xC0000000 )
      return v12;
    if ( v11 )
      BasepFreeActivationContextActivationBlock(v11);
    v19 = v16;
LABEL_21:
    BaseSetLastNTError(v19);
    return 0;
  }
  BaseSetLastNTError(v18);
  return 0;
}
