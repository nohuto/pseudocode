/*
 * XREFs of NtfsAcquireResourceExclusive @ 0x1C0016778
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003D6B0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C0095D70 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsPrepareToWaitForDeallocatedClustersToDrain @ 0x1C0095E7C (NtfsPrepareToWaitForDeallocatedClustersToDrain.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsDeallocateClusters @ 0x1C00A78F0 (NtfsDeallocateClusters.c)
 *     NtfsFastUnlockSingle @ 0x1C00AB550 (NtfsFastUnlockSingle.c)
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     NtfsProcessRollbackStruct @ 0x1C00C7F10 (NtfsProcessRollbackStruct.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C00EFEA0 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsGetNextScb @ 0x1C00F2EAC (NtfsGetNextScb.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0101930 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C014A004 (NtfsAcquireSharedScbForTransaction.c)
 *     NtfsWaitForDeallocatedClustersToDrain @ 0x1C018B408 (NtfsWaitForDeallocatedClustersToDrain.c)
 *     NtfsFastUnlockAll @ 0x1C01A89D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01A8C40 (NtfsFastUnlockAllByKey.c)
 *     TxfDeleteFile @ 0x1C01CACD8 (TxfDeleteFile.c)
 *     TxfRemoveViewIndexEntriesForTransaction @ 0x1C01DEAE0 (TxfRemoveViewIndexEntriesForTransaction.c)
 *     TxfAllocateTopsRange @ 0x1C01E0464 (TxfAllocateTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C01E67B4 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceExclusive(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 64LL), a3);
}
