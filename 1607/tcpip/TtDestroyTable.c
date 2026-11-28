/*
 * XREFs of TtDestroyTable @ 0x1C0094068
 * Callers:
 *     IppCleanupInterfaceWorkerRoutine @ 0x1C0093EA0 (IppCleanupInterfaceWorkerRoutine.c)
 *     IppCreateInterface @ 0x1C00A0B38 (IppCreateInterface.c)
 *     IppCleanupNextHeaderProcessor @ 0x1C0166BA0 (IppCleanupNextHeaderProcessor.c)
 *     IppUninitializeIprLockedSet @ 0x1C01688F0 (IppUninitializeIprLockedSet.c)
 *     IppUninitializeMfeSet @ 0x1C016F570 (IppUninitializeMfeSet.c)
 * Callees:
 *     <none>
 */

void __fastcall TtDestroyTable(void *a1)
{
  RtlCleanupTimerWheel();
  ExFreePoolWithTag(a1, 0);
}
