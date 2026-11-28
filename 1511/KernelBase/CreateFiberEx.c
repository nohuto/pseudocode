/*
 * XREFs of CreateFiberEx @ 0x18006CFB0
 * Callers:
 *     CreateFiber @ 0x18006CF80 (CreateFiber.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001CA30 (BaseSetLastNTError.c)
 *     BaseInitializeFiberContext @ 0x18006D118 (BaseInitializeFiberContext.c)
 *     memset_0 @ 0x18007D160 (memset_0.c)
 */

LPVOID __stdcall CreateFiberEx(
        SIZE_T dwStackCommitSize,
        SIZE_T dwStackReserveSize,
        DWORD dwFlags,
        LPFIBER_START_ROUTINE lpStartAddress,
        LPVOID lpParameter)
{
  char v6; // si
  int v9; // eax
  unsigned __int64 Heap; // rdi
  int v11; // eax
  PVOID StackAllocationBase; // rax
  ULONG v14; // ecx
  PACTIVATION_CONTEXT_STACK Stack; // [rsp+30h] [rbp-48h] BYREF
  _INITIAL_TEB InitialTeb; // [rsp+38h] [rbp-40h] BYREF

  Stack = 0LL;
  v6 = dwFlags;
  if ( (dwFlags & 0xFFFFFFFE) != 0 )
  {
    v14 = 87;
LABEL_8:
    RtlSetLastWin32Error(v14);
    return 0LL;
  }
  v9 = RtlAllocateActivationContextStack(&Stack);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    return 0LL;
  }
  Heap = (unsigned __int64)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x530uLL);
  if ( !Heap )
  {
    RtlFreeActivationContextStack(Stack);
    v14 = 8;
    goto LABEL_8;
  }
  v11 = RtlCreateUserStack(
          dwStackCommitSize,
          dwStackReserveSize,
          0LL,
          (unsigned int)PageSize,
          (unsigned int)ReserveAlignment,
          &InitialTeb);
  if ( v11 >= 0 )
  {
    memset_0((void *)(Heap + 48), 0, 0x4D0uLL);
    *(_QWORD *)Heap = lpParameter;
    *(_QWORD *)(Heap + 16) = InitialTeb.StackBase;
    *(_QWORD *)(Heap + 24) = InitialTeb.StackLimit;
    StackAllocationBase = InitialTeb.StackAllocationBase;
    *(_QWORD *)(Heap + 8) = -1LL;
    *(_QWORD *)(Heap + 32) = StackAllocationBase;
    *(_QWORD *)(Heap + 1280) = 0LL;
    *(_QWORD *)(Heap + 1296) = 0LL;
    *(_DWORD *)(Heap + 1304) = 0;
    *(_WORD *)(Heap + 1308) = 0;
    *(_QWORD *)(Heap + 1288) = Stack;
    *(_QWORD *)(Heap + 1312) = Heap ^ BasepFiberCookie ^ *(_QWORD *)(Heap + 16);
    *(_DWORD *)(Heap + 96) = (v6 & 1) != 0 ? 0x100008 : 0;
    BaseInitializeFiberContext(Heap + 48, lpParameter, lpStartAddress, InitialTeb.StackBase);
    return (LPVOID)Heap;
  }
  BaseSetLastNTError(v11);
  RtlFreeActivationContextStack(Stack);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)Heap);
  return 0LL;
}
