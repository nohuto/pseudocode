/*
 * XREFs of PdcActivationClientRegister @ 0x18008428C
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     PdcPortOpen @ 0x180084344 (PdcPortOpen.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

__int64 __fastcall PdcActivationClientRegister(__int64 a1, _QWORD *a2)
{
  PVOID Heap; // rax
  void *v4; // rbx
  int v5; // edx
  int v6; // ecx
  unsigned int v7; // edi
  __int64 v9; // [rsp+58h] [rbp+10h] BYREF

  *a2 = 0LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x50uLL);
  v4 = Heap;
  if ( Heap )
  {
    memset_0(Heap, 0, 0x50uLL);
    *(_DWORD *)v4 = 1097032784;
    *((_DWORD *)v4 + 6) = 77;
    *((_QWORD *)v4 + 1) = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
    v9 = 0LL;
    InitializeSRWLock((PSRWLOCK)v4 + 1);
    v7 = PdcPortOpen(v6, v5, (_DWORD)v4, (unsigned int)&v9);
    if ( !v7 )
    {
      *a2 = v4;
      v4 = 0LL;
    }
    if ( v4 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v7;
}
