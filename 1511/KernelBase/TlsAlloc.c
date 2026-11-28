/*
 * XREFs of TlsAlloc @ 0x180058BC0
 * Callers:
 *     SetProcessInformation @ 0x180058960 (SetProcessInformation.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 */

DWORD __stdcall TlsAlloc()
{
  struct _TEB *v0; // rdi
  PPEB ProcessEnvironmentBlock; // rbp
  ULONG i; // eax
  DWORD v3; // ebx
  PVOID *TlsExpansionSlots; // rsi
  __int64 ClearBitsAndSet; // rbx
  PVOID *Heap; // rax

  v0 = NtCurrentTeb();
  ProcessEnvironmentBlock = v0->ProcessEnvironmentBlock;
  RtlAcquirePebLock();
  for ( i = RtlFindClearBitsAndSet(ProcessEnvironmentBlock->TlsBitmap, 1u, 0);
        ;
        i = RtlFindClearBitsAndSet(ProcessEnvironmentBlock->TlsBitmap, 1u, 0) )
  {
    v3 = i;
    if ( i != -1 )
    {
      RtlReleasePebLock();
      v0->TlsSlots[v3] = 0LL;
      return v3;
    }
    TlsExpansionSlots = v0->TlsExpansionSlots;
    if ( TlsExpansionSlots )
      break;
    RtlReleasePebLock();
    Heap = (PVOID *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData | 8, 0x2000uLL);
    if ( !Heap )
      goto LABEL_10;
    v0->TlsExpansionSlots = Heap;
    RtlAcquirePebLock();
  }
  ClearBitsAndSet = RtlFindClearBitsAndSet(ProcessEnvironmentBlock->TlsExpansionBitmap, 1u, 0);
  RtlReleasePebLock();
  if ( (_DWORD)ClearBitsAndSet != -1 )
  {
    TlsExpansionSlots[ClearBitsAndSet] = 0LL;
    return ClearBitsAndSet + 64;
  }
LABEL_10:
  BaseSetLastNTError(-1073741801);
  return -1;
}
