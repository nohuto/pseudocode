/*
 * XREFs of CleanupSortVersionDllTableEntry @ 0x1800ADB04
 * Callers:
 *     GetSortVersionHandle @ 0x18001FA28 (GetSortVersionHandle.c)
 *     DestroySortingGlobals @ 0x1800ADB40 (DestroySortingGlobals.c)
 * Callees:
 *     FreeLibrary @ 0x180017BF0 (FreeLibrary.c)
 */

BOOLEAN __fastcall CleanupSortVersionDllTableEntry(_QWORD *a1)
{
  HMODULE v2; // rcx

  v2 = (HMODULE)a1[1];
  if ( v2 )
    FreeLibrary(v2);
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
