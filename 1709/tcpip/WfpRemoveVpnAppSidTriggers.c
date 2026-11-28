/*
 * XREFs of WfpRemoveVpnAppSidTriggers @ 0x1C01557A4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C009AEA0 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpDestroyAppSidTable @ 0x1C0154CC8 (WfpDestroyAppSidTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0157938 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpRemoveVpnAppSidTriggers(_QWORD *a1)
{
  _RTL_DYNAMIC_HASH_TABLE *v1; // rbx
  struct _LOCK_STATE_EX v3; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  WfpAcquireFastWriteLock(&appSidTableLock, &v3);
  v1 = appSidTable;
  numAppSidTableEntries = 0;
  appSidTable = 0LL;
  WfpReleaseFastWriteLock(&appSidTableLock, &v3);
  if ( v1 )
  {
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v3);
    WfpDestroyAppSidTable(v1);
    if ( !globalTriggerCount )
      WfpVpnStartDisconnectDebounceTimer();
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v3);
  }
  return 0LL;
}
