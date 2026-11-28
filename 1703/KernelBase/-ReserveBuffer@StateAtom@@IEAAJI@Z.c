/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x18001940C
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180018E8C (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x18005F814 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x180071300 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall StateAtom::ReserveBuffer(StateAtom *this, unsigned int a2)
{
  int v3; // ecx
  int v4; // r14d
  unsigned int v5; // ebp
  PVOID Heap; // rax
  unsigned int v7; // esi
  PVOID v8; // rbx
  const void *v9; // rdx

  v3 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v3 )
    return 0LL;
  v4 = v3 + a2;
  v5 = v3 + a2 + 8;
  if ( v5 > 0x10000 )
    return 15815LL;
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
  v7 = 0;
  v8 = Heap;
  if ( Heap )
  {
    v9 = (const void *)*((_QWORD *)this + 2);
    if ( v9 )
      memcpy_0(Heap, v9, *((unsigned int *)this + 1));
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)this + 2));
    *((_QWORD *)this + 2) = v8;
    *((_DWORD *)this + 2) = v5;
    *(_DWORD *)this = v4;
  }
  else
  {
    Logging::LogEvent(&APPMODELSTATE_OUT_OF_MEMORY_EVENT);
    v7 = 14;
  }
  AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
  return v7;
}
