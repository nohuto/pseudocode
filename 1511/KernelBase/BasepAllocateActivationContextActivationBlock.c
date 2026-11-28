/*
 * XREFs of BasepAllocateActivationContextActivationBlock @ 0x18005E198
 * Callers:
 *     WriteFileEx @ 0x18005DFC0 (WriteFileEx.c)
 *     ReadFileEx @ 0x18005E0B0 (ReadFileEx.c)
 *     ReadDirectoryChangesW @ 0x1800697A0 (ReadDirectoryChangesW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepAllocateActivationContextActivationBlock(int a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char v7; // si
  unsigned int v8; // ebx
  NTSTATUS v9; // eax
  _QWORD *Heap; // rax
  __int128 handle; // [rsp+40h] [rbp-18h] BYREF

  v7 = a1;
  handle = 0LL;
  if ( a4 )
    *a4 = 0LL;
  if ( (a1 & 0xFFFFFFFC) != 0 )
  {
    v8 = -1073741585;
    goto LABEL_19;
  }
  if ( !a4 )
  {
    v8 = -1073741582;
    goto LABEL_19;
  }
  v9 = RtlQueryInformationActivationContext(1u, 0LL, 0LL, 1u, &handle, 0x10uLL, 0LL);
  v8 = v9;
  if ( v9 < 0 )
  {
    DbgPrintEx(
      0x33u,
      0,
      "SXS: %s - Failure getting active activation context; ntstatus %08lx\n",
      "BasepAllocateActivationContextActivationBlock",
      v9);
    goto LABEL_19;
  }
  if ( (BYTE8(handle) & 1) != 0 )
  {
    RtlReleaseActivationContext((HANDLE)handle);
    *(_QWORD *)&handle = 0LL;
  }
  if ( (v7 & 2) == 0 || (_QWORD)handle )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, KernelBaseGlobalData, 0x20uLL);
    *a4 = Heap;
    if ( !Heap )
    {
      v8 = -1073741801;
      goto LABEL_19;
    }
    *(_DWORD *)Heap = 0;
    Heap[3] = handle;
    *(_QWORD *)&handle = 0LL;
    if ( (v7 & 1) != 0 )
      *(_DWORD *)Heap |= 1u;
    Heap[1] = a2;
    Heap[2] = a3;
  }
  v8 = 0;
LABEL_19:
  if ( (_QWORD)handle )
    RtlReleaseActivationContext((HANDLE)handle);
  return v8;
}
