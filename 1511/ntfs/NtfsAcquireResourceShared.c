/*
 * XREFs of NtfsAcquireResourceShared @ 0x1C0001E64
 * Callers:
 *     NtfsFreeReservedClusters @ 0x1C0001AB0 (NtfsFreeReservedClusters.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireScbForLazyWrite @ 0x1C0097420 (NtfsAcquireScbForLazyWrite.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsReadUsnJournal @ 0x1C00D8410 (NtfsReadUsnJournal.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsOffloadRead @ 0x1C00FD4D4 (NtfsOffloadRead.c)
 *     NtfsAcquireSharedScbForTransaction @ 0x1C01267E4 (NtfsAcquireSharedScbForTransaction.c)
 *     TxfCheckForFloaterDelete @ 0x1C013BE18 (TxfCheckForFloaterDelete.c)
 *     NtfsOffloadWrite @ 0x1C019EDA8 (NtfsOffloadWrite.c)
 *     NtfsFastUnlockAll @ 0x1C01ACC00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01ACE70 (NtfsFastUnlockAllByKey.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall NtfsAcquireResourceShared(__int64 a1, __int64 a2, BOOLEAN a3)
{
  if ( *(_WORD *)a2 != 1794 )
    a2 = *(_QWORD *)(a2 + 168);
  return ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 96) + 64LL), a3);
}
