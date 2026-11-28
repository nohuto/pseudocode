/*
 * XREFs of WfpAlepRemoveProcessInformation @ 0x1C015972C
 * Callers:
 *     WfpExitProcessNotifyRoutine @ 0x1C015A9BC (WfpExitProcessNotifyRoutine.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 */

void __fastcall WfpAlepRemoveProcessInformation(_RTL_DYNAMIC_HASH_TABLE_ENTRY *a1)
{
  struct _LOCK_STATE_EX v2; // [rsp+30h] [rbp+8h] BYREF

  WfpAcquireFastWriteLock(&gAleHashtableLock, &v2);
  RtlRemoveEntryHashTable(&gAleMasterHashTable, a1 + 4, 0LL);
  WfpReleaseFastWriteLock(&gAleHashtableLock, &v2);
}
