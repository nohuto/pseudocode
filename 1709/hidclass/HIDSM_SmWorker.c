/*
 * XREFs of HIDSM_SmWorker @ 0x1C0018E60
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_RunStateMachine @ 0x1C00079C0 (HIDSM_RunStateMachine.c)
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0007AD0 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 */

void __fastcall HIDSM_SmWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  int v3; // ebx
  KIRQL NewIrql; // [rsp+38h] [rbp+10h] BYREF

  v3 = HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState((unsigned int *)Context);
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 105);
  HIDSM_RunStateMachine((unsigned int *)Context, v3, &NewIrql);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 105, NewIrql);
}
