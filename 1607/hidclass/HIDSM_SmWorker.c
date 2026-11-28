/*
 * XREFs of HIDSM_SmWorker @ 0x1C00146A0
 * Callers:
 *     <none>
 * Callees:
 *     HIDSM_RunStateMachine @ 0x1C0005A60 (HIDSM_RunStateMachine.c)
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0005B60 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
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
