/*
 * XREFs of StateMachineDestroy @ 0x1400255E0
 * Callers:
 *     StateMachineCreate @ 0x140023AAC (StateMachineCreate.c)
 *     ?WlStateMachineCleanUp@@YAXXZ @ 0x1400255B8 (-WlStateMachineCleanUp@@YAXXZ.c)
 * Callees:
 *     SignalManagerDestroy @ 0x140025650 (SignalManagerDestroy.c)
 */

BOOL __fastcall StateMachineDestroy(LPVOID *a1)
{
  _QWORD *v1; // rbx
  void *v3; // r8
  BOOL result; // eax

  v1 = *a1;
  if ( *a1 )
  {
    v3 = (void *)v1[6];
    if ( v3 )
    {
      HeapFree(NtCurrentPeb()->ProcessHeap, 0, v3);
      v1[6] = 0LL;
    }
    SignalManagerDestroy(v1);
    result = HeapFree(NtCurrentPeb()->ProcessHeap, 0, *a1);
    *a1 = 0LL;
  }
  return result;
}
