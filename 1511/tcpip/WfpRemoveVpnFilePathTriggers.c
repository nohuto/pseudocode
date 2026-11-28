/*
 * XREFs of WfpRemoveVpnFilePathTriggers @ 0x1C01426D4
 * Callers:
 *     KfdDispatchDevCtl @ 0x1C007B360 (KfdDispatchDevCtl.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpDestroyFilePathTable @ 0x1C0141CE8 (WfpDestroyFilePathTable.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0144734 (WfpVpnStartDisconnectDebounceTimer.c)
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
