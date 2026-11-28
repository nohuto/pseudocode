/*
 * XREFs of IPsecDeleteFwdStateEntry @ 0x1C01FC328
 * Callers:
 *     IPsecDeleteAllFwdStateEntries @ 0x1C01FC2BC (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C01FD23C (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C01FD4D0 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0057DE0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0057F70 (WfpAcquireFastWriteLock.c)
 *     WfpRestructureHashtable @ 0x1C00A1FE4 (WfpRestructureHashtable.c)
 *     WfpHashtableRemove @ 0x1C014DC44 (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C014DE88 (WfpStopTimer.c)
 *     IPsecDerefFwdState @ 0x1C01FC3C8 (IPsecDerefFwdState.c)
 *     IPsecFwdStateLogClosed @ 0x1C01FC6E4 (IPsecFwdStateLogClosed.c)
 */

void __fastcall IPsecDeleteFwdStateEntry(__int64 a1, int a2)
{
  struct _LOCK_STATE_EX v4; // [rsp+38h] [rbp+10h] BYREF

  if ( !a2 )
    WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
  if ( (*(_DWORD *)(a1 + 288) & 4) == 0 )
  {
    WfpHashtableRemove(&gIPsecFwdStateTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)a1);
    WfpRestructureHashtable(&gIPsecFwdStateTable);
    _InterlockedOr((volatile signed __int32 *)(a1 + 288), 4u);
    if ( !WfpStopTimer(dword_1C01BFA00, a1 + 24) )
      IPsecDerefFwdState(a1);
    IPsecFwdStateLogClosed(a1);
    IPsecDerefFwdState(a1);
  }
  if ( !a2 )
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
}
