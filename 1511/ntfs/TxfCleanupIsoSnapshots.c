/*
 * XREFs of TxfCleanupIsoSnapshots @ 0x1C00FFBC0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     TxfCompleteRequest @ 0x1C0026398 (TxfCompleteRequest.c)
 *     NtfsCompleteLargeAllocation @ 0x1C00927F8 (NtfsCompleteLargeAllocation.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01DB254 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C013452C (TxfDereferenceTxfFcb.c)
 */

void __fastcall TxfCleanupIsoSnapshots(_QWORD *Entry)
{
  _QWORD *v1; // rbx
  _QWORD *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rcx

  if ( Entry )
  {
    v1 = Entry;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)v1[4];
      v3 = v2[5];
      if ( v3 )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 64) + 136LL), 1u);
        --*(_DWORD *)(v2[5] + 28LL);
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v2[5] + 64LL) + 136LL));
      }
      v4 = (void *)v2[6];
      if ( v4 )
        TxfDereferenceTxfFcb(v4);
      v5 = (void *)v2[2];
      if ( v5 )
        ExFreePoolWithTag(v5, 0);
      ExFreeToNPagedLookasideList(&TxfIsoSnapshotLookasideList, v2);
    }
    while ( v1 );
  }
}
