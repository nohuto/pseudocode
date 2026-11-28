/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1C00AEC08
 * Callers:
 *     NtfsDecrementCleanupCounts @ 0x1C0018820 (NtfsDecrementCleanupCounts.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsCacheCoherencyFlush @ 0x1C0022A2C (NtfsCacheCoherencyFlush.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsRemoveScb @ 0x1C00C1E50 (NtfsRemoveScb.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeCorruptLog @ 0x1C0121614 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C014276C (NtfsCloseAttributesFromRestart.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsCloseCorruptLog @ 0x1C0159B8C (NtfsCloseCorruptLog.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfFloatNonpagedScb @ 0x1C01F1FA0 (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3, char a4)
{
  char v4; // bl
  __int64 v7; // rdi
  char v8; // bp
  __int64 *v9; // r14
  __int64 v10; // rsi

  v4 = 0;
  v7 = a2;
  v8 = 0;
  if ( *(_QWORD *)(a2 + 264)
    && (*(_DWORD *)(a2 + 184) & 0x400) == 0
    && (!*(_QWORD *)(a2 + 16) || NtfsAcquirePagingResourceExclusive(a1, a2, 0)) )
  {
    v9 = (__int64 *)(v7 + 168);
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 96LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v7 + 176) + 2232LL)) )
    {
      ExAcquirePushLockExclusiveEx(*v9 + 184, 0LL);
      v8 = 1;
    }
    v10 = *(_QWORD *)(v7 + 264);
    *(_QWORD *)(v7 + 264) = 0LL;
    if ( (*(_DWORD *)(*(_QWORD *)(v10 + 24) + 184LL) & 0x4000) == 0 )
    {
      *(_DWORD *)(v10 + 88) = 0;
      *(_QWORD *)(v10 + 96) = 0LL;
    }
    if ( v8 )
      ExReleasePushLockEx(*v9 + 184, 0LL);
    if ( *(_QWORD *)(v10 + 48) )
      CcUninitializeCacheMap(
        (PFILE_OBJECT)v10,
        (PLARGE_INTEGER)((unsigned __int64)&NtfsLarge0 & -(__int64)(a3 != 0)),
        0LL);
    if ( *(_QWORD *)(v7 + 16) )
    {
      if ( *(_WORD *)v7 != 1794 )
        v7 = *v9;
      ExReleaseResourceLite(*(PERESOURCE *)(v7 + 104));
    }
    if ( a4 )
      ObDereferenceObjectDeferDelete((PVOID)v10);
    else
      ObfDereferenceObject((PVOID)v10);
    return 1;
  }
  return v4;
}
