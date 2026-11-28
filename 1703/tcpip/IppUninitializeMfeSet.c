/*
 * XREFs of IppUninitializeMfeSet @ 0x1C0174F60
 * Callers:
 *     IppCreateCompartment @ 0x1C0099738 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C016D670 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall IppUninitializeMfeSet(__int64 a1)
{
  void *v2; // rbx

  ExFreePoolWithTag(*(PVOID *)(a1 + 8), 0);
  v2 = *(void **)(a1 + 32);
  RtlCleanupTimerWheel(v2);
  ExFreePoolWithTag(v2, 0);
  *(_QWORD *)(a1 + 32) = 0LL;
  ExFreePoolWithTag((PVOID)a1, 0x666D5049u);
}
