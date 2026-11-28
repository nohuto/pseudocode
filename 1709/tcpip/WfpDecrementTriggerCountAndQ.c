/*
 * XREFs of WfpDecrementTriggerCountAndQ @ 0x1C0154C3C
 * Callers:
 *     WfpLookupSidTableAndUpdateCount @ 0x1C009C554 (WfpLookupSidTableAndUpdateCount.c)
 *     WfpLookupFilePathTableAndUpdateCount @ 0x1C009CCC8 (WfpLookupFilePathTableAndUpdateCount.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0155330 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C01558C4 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0155E18 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpVpnHandleFlowDelete @ 0x1C0156ED0 (WfpVpnHandleFlowDelete.c)
 *     WfpVpnNrptDpcHandler @ 0x1C0157280 (WfpVpnNrptDpcHandler.c)
 *     WfpVpnResetFlowCounts @ 0x1C0157718 (WfpVpnResetFlowCounts.c)
 *     WfpVpnResetNrptTriggerInternal @ 0x1C01577DC (WfpVpnResetNrptTriggerInternal.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpVpnStartDisconnectDebounceTimer @ 0x1C0157938 (WfpVpnStartDisconnectDebounceTimer.c)
 */

__int64 __fastcall WfpDecrementTriggerCountAndQ(__int64 a1, __int64 a2, char a3)
{
  struct _LOCK_STATE_EX v6; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    WfpAcquireFastWriteLock(&vpnTriggerLock, &v6);
  *(_DWORD *)(a2 + 32) = --globalTriggerCount;
  FwppLogVpnEvent(a2);
  if ( !globalTriggerCount )
  {
    qword_1C01FAAF8 = MEMORY[0xFFFFF78000000008];
    WfpVpnStartDisconnectDebounceTimer();
  }
  if ( !a3 )
    WfpReleaseFastWriteLock(&vpnTriggerLock, &v6);
  return 0LL;
}
