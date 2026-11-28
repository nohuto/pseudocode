/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x180078154
 * Callers:
 *     GetSortVersionHandle @ 0x180037F34 (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800AEB20 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x18000C960 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
