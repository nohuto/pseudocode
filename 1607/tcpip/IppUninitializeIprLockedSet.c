/*
 * XREFs of IppUninitializeIprLockedSet @ 0x1C01688F0
 * Callers:
 *     IppCreateCompartment @ 0x1C009E160 (IppCreateCompartment.c)
 *     IppCleanupCompartmentWorkerRoutine @ 0x1C0168740 (IppCleanupCompartmentWorkerRoutine.c)
 * Callees:
 *     TtDestroyTable @ 0x1C0094068 (TtDestroyTable.c)
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  TtDestroyTable(*(void **)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
