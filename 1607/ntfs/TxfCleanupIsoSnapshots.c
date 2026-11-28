/*
 * XREFs of TxfCleanupIsoSnapshots @ 0x1C01020B0
 * Callers:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     TxfCompleteRequest @ 0x1C0045A7C (TxfCompleteRequest.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsCompleteLargeAllocation @ 0x1C0101F88 (NtfsCompleteLargeAllocation.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C01EAA44 (TxfRebuildNamespaceIsolationDuringRecovery.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     TxfDereferenceTxfFcb @ 0x1C01CC29C (TxfDereferenceTxfFcb.c)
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
      ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfIsoSnapshotLookasideList, v2);
    }
    while ( v1 );
  }
}
