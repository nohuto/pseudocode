/*
 * XREFs of HIDSM_RunStateMachine @ 0x1C00079C0
 * Callers:
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     HIDSM_SmWorker @ 0x1C0018E60 (HIDSM_SmWorker.c)
 * Callees:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0007AD0 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C0007C00 (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_GetNextEvent @ 0x1C0007E2C (HIDSM_GetNextEvent.c)
 */

void __fastcall HIDSM_RunStateMachine(unsigned int *Context, int a2, KIRQL *a3)
{
  __int64 v3; // r15
  unsigned int v5; // r12d
  unsigned int NextEvent; // edi
  struct _IO_REMOVE_LOCK *v9; // rcx

  v3 = *((_QWORD *)Context + 121);
  v5 = Context[244];
  while ( 1 )
  {
    if ( a2 == 1000 )
    {
      NextEvent = HIDSM_GetNextEvent(Context);
      if ( NextEvent == 1000 )
      {
        v9 = (struct _IO_REMOVE_LOCK *)(*((_QWORD *)Context + 120) + 568LL);
        *((_BYTE *)Context + 848) = 0;
        IoReleaseRemoveLockEx(v9, "State Machine Tag", 0x20u);
        return;
      }
    }
    else
    {
      NextEvent = a2;
      a2 = 1000;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, *a3);
    if ( !(unsigned __int8)HIDSM_FindAndSetTargetState(Context, NextEvent) )
      goto LABEL_10;
    if ( (*(_DWORD *)(*(_QWORD *)(v3 + 8LL * (Context[Context[220] + 213] - v5)) + 16LL) & 0x10) != 0
      && KeGetCurrentIrql() )
    {
      break;
    }
    a2 = HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState(Context);
    if ( a2 == 1002 )
      goto LABEL_13;
LABEL_10:
    *a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  }
  IoQueueWorkItem(*((PIO_WORKITEM *)Context + 123), HIDSM_SmWorker, DelayedWorkQueue, Context);
LABEL_13:
  *a3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
}
