/*
 * XREFs of WfpRemoveVpnFilePathTriggers @ 0x1C0155834
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009AEA0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpDestroyFilePathTable @ 0x1C0154DBC (WfpDestroyFilePathTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0157938 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnFilePathTriggers(_QWORD *a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  WfpAcquireFastWriteLock(&filePathTableLock, &v3);
  v1 = filePathTable;
  numFilePathTableEntries = 0;
  filePathTable = 0LL;
  WfpReleaseFastWriteLock(&filePathTableLock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpDestroyFilePathTable(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
