/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x180021804
 * Callers:
 *     CreateStateChangeNotification @ 0x1800217B0 (CreateStateChangeNotification.c)
 * Callees:
 *     ??_GStateChangeNotification@@QEAAPEAXI@Z @ 0x180007894 (--_GStateChangeNotification@@QEAAPEAXI@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800218A0 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *a1, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rdi
  StateChangeNotification *v5; // rbx
  int StateName; // eax
  unsigned int v7; // esi
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Heap = (struct _WNF_STATE_NAME *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 0x20uLL);
  if ( Heap )
  {
    *Heap = 0LL;
    Heap[1] = 0LL;
    Heap[2] = 0LL;
    Heap[3] = 0LL;
  }
  else
  {
    Heap = 0LL;
  }
  v5 = (StateChangeNotification *)Heap;
  if ( Heap )
  {
    StateName = StateChangeNotification::ReadStateName(a1, Heap + 2);
    v7 = StateName;
    if ( StateName < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xA4,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)StateName,
        v9);
    }
    else
    {
      v5 = 0LL;
      *a2 = Heap;
      v7 = 0;
    }
  }
  else
  {
    v7 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)0x8007000ELL,
      v9);
  }
  if ( v5 )
    StateChangeNotification::`scalar deleting destructor'(v5);
  return v7;
}
