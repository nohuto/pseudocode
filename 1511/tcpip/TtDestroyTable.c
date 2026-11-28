/*
 * XREFs of TtDestroyTable @ 0x1C00A9F80
 * Callers:
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C00A9DB0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C015B140 (IppCleanupNextHeaderProcessor.c)
 *     IppUninitializeIprLockedSet @ 0x1C015CC3C (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C0162D74 (IppUninitializeMfeSet.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(void *a1)
{
  RtlCleanupTimerWheel(a1);
  ExFreePoolWithTag(a1, 0);
}
