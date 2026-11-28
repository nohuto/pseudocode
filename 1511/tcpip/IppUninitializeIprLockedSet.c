/*
 * XREFs of IppUninitializeIprLockedSet @ 0x1C015CC3C
 * Callers:
 *     IppCreateCompartment @ 0x1C00940D8 (IppCreateCompartment.c)
 *     IppCleanupCompartment @ 0x1C015CA44 (IppCleanupCompartment.c)
 * Callees:
 *     TtDestroyTable @ 0x1C00A9F80 (TtDestroyTable.c)
 */

__int64 __fastcall IppUninitializeIprLockedSet(__int64 a1)
{
  TtDestroyTable(*(void **)(a1 + 328));
  *(_QWORD *)(a1 + 328) = 0LL;
  return PtDestroyTable(a1 + 320);
}
