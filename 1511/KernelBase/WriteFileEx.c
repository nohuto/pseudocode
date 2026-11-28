/*
 * XREFs of WriteFileEx @ 0x18005DFC0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BasepAllocateActivationContextActivationBlock @ 0x18005E198 (BasepAllocateActivationContextActivationBlock.c)
 *     BasepFreeActivationContextActivationBlock @ 0x1800AFD44 (BasepFreeActivationContextActivationBlock.c)
 */

BOOL __stdcall WriteFileEx(
        HANDLE hFile,
        LPCVOID lpBuffer,
        DWORD nNumberOfBytesToWrite,
        LPOVERLAPPED lpOverlapped,
        LPOVERLAPPED_COMPLETION_ROUTINE lpCompletionRoutine)
{
  LPOVERLAPPED_COMPLETION_ROUTINE v5; // rdi
  void (__cdecl *v6)(PVOID, PIO_STATUS_BLOCK, ULONG); // rbp
  void *v7; // rbx
  int v12; // eax
  NTSTATUS v13; // edi
  NTSTATUS v15; // ecx
  void *v16; // [rsp+98h] [rbp+20h] BYREF

  v5 = lpCompletionRoutine;
  v6 = BasepIoCompletionSimple;
  v7 = 0LL;
  lpCompletionRoutine = (LPOVERLAPPED_COMPLETION_ROUTINE)lpOverlapped->Pointer;
  v16 = 0LL;
  if ( v5 )
  {
    v12 = BasepAllocateActivationContextActivationBlock(2LL, v5, lpOverlapped, &v16);
    if ( v12 < 0 )
    {
      v15 = v12;
      goto LABEL_9;
    }
    v7 = v16;
    if ( v16 )
    {
      v6 = (void (__cdecl *)(PVOID, PIO_STATUS_BLOCK, ULONG))BasepIoCompletion;
      v5 = (LPOVERLAPPED_COMPLETION_ROUTINE)v16;
    }
  }
  v13 = NtWriteFile(
          hFile,
          0LL,
          v6,
          v5,
          (PIO_STATUS_BLOCK)lpOverlapped,
          (PVOID)lpBuffer,
          nNumberOfBytesToWrite,
          (PLARGE_INTEGER)&lpCompletionRoutine,
          0LL);
  if ( (v13 & 0xC0000000) != 0xC0000000 )
    return 1;
  if ( v7 )
    BasepFreeActivationContextActivationBlock(v7);
  v15 = v13;
LABEL_9:
  BaseSetLastNTError(v15);
  return 0;
}
