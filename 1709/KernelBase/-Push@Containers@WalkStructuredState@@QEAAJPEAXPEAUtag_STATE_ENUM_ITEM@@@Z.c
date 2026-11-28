/*
 * XREFs of ?Push@Containers@WalkStructuredState@@QEAAJPEAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800CE128
 * Callers:
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800CDBE4 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z @ 0x1800CDD48 (-EnsureCapacity@Containers@WalkStructuredState@@AEAAJ_K@Z.c)
 */

__int64 __fastcall WalkStructuredState::Containers::Push(
        WalkStructuredState::Containers *this,
        void *a2,
        struct tag_STATE_ENUM_ITEM *a3)
{
  int v6; // eax
  unsigned int v7; // esi
  _QWORD *Heap; // rax
  _QWORD *v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 )
  {
    v6 = WalkStructuredState::Containers::EnsureCapacity(this, *((_QWORD *)this + 2) + 1LL);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x182,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)(unsigned int)v6);
      return v7;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x18uLL);
    v10 = Heap;
    if ( Heap )
    {
      *Heap = a2;
      Heap[1] = a3;
      Heap[2] = a3;
    }
    else
    {
      v10 = 0LL;
    }
    if ( !v10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x185,
        (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
        (const char *)0x8007000ELL);
      return 2147942414LL;
    }
    *(_QWORD *)(*(_QWORD *)this + 8LL * (*((_QWORD *)this + 2))++) = v10;
  }
  return 0LL;
}
