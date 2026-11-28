/*
 * XREFs of NtfsAcquireQuotaControl @ 0x1C01C95C0
 * Callers:
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsAddSparseAllocation @ 0x1C011B900 (NtfsAddSparseAllocation.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00FCDE4 (NtfsGetPositionInSharedResourceList.c)
 */

void __fastcall NtfsAcquireQuotaControl(__int64 a1, __int64 a2)
{
  unsigned __int16 v3; // cx
  bool v5; // al
  _QWORD *v6; // rax
  int v7; // edx
  __int64 v8; // rcx
  char *PositionInSharedResourceList; // rsi

  v3 = *(_WORD *)(a1 + 26);
  if ( !v3 )
  {
LABEL_9:
    PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(a1);
    if ( !PositionInSharedResourceList )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2752757LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2752757LL);
    }
    _InterlockedAdd((volatile signed __int32 *)(a2 + 12), 1u);
    NtfsAcquireResourceShared(v8, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
    ExAcquireFastMutexUnsafe(*(PFAST_MUTEX *)(a2 + 40));
    *(_QWORD *)PositionInSharedResourceList = a2;
    return;
  }
  if ( v3 == 1 )
  {
    v5 = *(_QWORD *)(a1 + 32) == a2;
LABEL_8:
    if ( !v5 )
      goto LABEL_9;
  }
  else
  {
    v6 = *(_QWORD **)(a1 + 32);
    v7 = v3;
    while ( *v6 != a2 )
    {
      ++v6;
      if ( !--v7 )
      {
        v5 = 0;
        goto LABEL_8;
      }
    }
  }
}
