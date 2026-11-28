/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x18000782C
 * Callers:
 *     GetSortVersionHandle @ 0x18002175C (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800C09C4 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180040840 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
