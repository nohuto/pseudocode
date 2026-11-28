/*
 * XREFs of ?ReserveBuffer@StateAtom@@IEAAJI@Z @ 0x180039068
 * Callers:
 *     ?WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z @ 0x180039398 (-WriteSetting@StateAtom@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@IPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z @ 0x1800788F0 (--$AutoPtrRtlHeapDeallocate@E@@YAXPEAE@Z.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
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
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *((_DWORD *)this + 1);
  if ( a2 <= *(_DWORD *)this - v3 )
    return 0LL;
  v4 = v3 + a2;
  v5 = v3 + a2 + 8;
  if ( v5 > 0x10000 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
      (const char *)0x80073DC7LL,
      v11);
    return 2147958215LL;
  }
  else
  {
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
      v7 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B1,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\stateatom.cpp",
        (const char *)0x8007000ELL,
        v11);
    }
    AutoPtrRtlHeapDeallocate<unsigned char>(0LL);
    return v7;
  }
}
