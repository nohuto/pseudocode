/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x180008694
 * Callers:
 *     GetSortVersionHandle @ 0x18002B24C (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800C36DC (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180026CA0 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
