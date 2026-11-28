/*
 * XREFs of IPsecDeleteFwdStateEntry @ 0x1C020D45C
 * Callers:
 *     IPsecDeleteAllFwdStateEntries @ 0x1C020D3F0 (IPsecDeleteAllFwdStateEntries.c)
 *     IPsecUpdateFwdStateForAllowedPkt @ 0x1C020E370 (IPsecUpdateFwdStateForAllowedPkt.c)
 *     IPsecVerifyFwdStateIdleCallback @ 0x1C020E610 (IPsecVerifyFwdStateIdleCallback.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C00834F0 (WfpAcquireFastWriteLock.c)
 *     WfpHashtableRemove @ 0x1C0157B9C (WfpHashtableRemove.c)
 *     WfpStopTimer @ 0x1C0157DE8 (WfpStopTimer.c)
 *     IPsecDerefFwdState @ 0x1C020D4FC (IPsecDerefFwdState.c)
 *     IPsecFwdStateLogClosed @ 0x1C020D818 (IPsecFwdStateLogClosed.c)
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
    if ( !WfpStopTimer(dword_1C01D0F00, a1 + 24) )
      IPsecDerefFwdState(a1);
    IPsecFwdStateLogClosed(a1);
    IPsecDerefFwdState(a1);
  }
  if ( !a2 )
    WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&gIPsecFwdStateTableLock, &v4);
}
