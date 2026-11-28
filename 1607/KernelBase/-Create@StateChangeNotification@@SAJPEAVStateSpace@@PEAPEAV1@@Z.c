/*
 * XREFs of ?Create@StateChangeNotification@@SAJPEAVStateSpace@@PEAPEAV1@@Z @ 0x180009B10
 * Callers:
 *     CreateStateChangeNotification @ 0x180009AC0 (CreateStateChangeNotification.c)
 * Callees:
 *     ??_GStateChangeNotification@@AEAAPEAXI@Z @ 0x180008BEC (--_GStateChangeNotification@@AEAAPEAXI@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180009B98 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Create(struct StateSpace *a1, struct _WNF_STATE_NAME **a2)
{
  struct _WNF_STATE_NAME *Heap; // rbx
  unsigned int StateName; // edi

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
  if ( !Heap )
    return 14LL;
  StateName = StateChangeNotification::ReadStateName(a1, Heap + 2);
  if ( StateName )
    StateChangeNotification::`scalar deleting destructor'((StateChangeNotification *)Heap);
  else
    *a2 = Heap;
  return StateName;
}
