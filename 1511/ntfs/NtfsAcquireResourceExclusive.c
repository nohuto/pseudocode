/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C001A420
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003E2A0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0097420 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFastUnlockSingle @ 0x1C00A5E50 (NtfsFastUnlockSingle.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00ABAA4 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFsdCreate @ 0x1C00CA1E0 (NtfsFsdCreate.c)
 *     NtfsProcessRollbackStruct @ 0x1C00CC078 (NtfsProcessRollbackStruct.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsGetNextScb @ 0x1C00F1B7C (NtfsGetNextScb.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C00FE3BC (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C00FE540 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01267E4 (NtfsAcquireSharedScbForTransaction.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C01345C0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfDeleteFile @ 0x1C0136BDC (TxfDeleteFile.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C0193ADC (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x1C01ACC00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01ACE70 (NtfsFastUnlockAllByKey.c)
 *     TxfAllocateTopsRange @ 0x1C01D16B4 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01D71F4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 64LL), a3);
}
