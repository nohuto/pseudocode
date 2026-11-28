/*
 * XREFs of NtfsDeleteInternalAttributeStream @ 0x1C00F8D40
 * Callers:
 *     NtfsDecrementCleanupCounts @ 0x1C000EAB0 (NtfsDecrementCleanupCounts.c)
 *     NtfsCacheCoherencyFlush @ 0x1C001A948 (NtfsCacheCoherencyFlush.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsRemoveScb @ 0x1C00C29F0 (NtfsRemoveScb.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsInitializeCorruptLog @ 0x1C0121360 (NtfsInitializeCorruptLog.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0149B6C (NtfsCloseAttributesFromRestart.c)
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 *     TxfFloatNonpagedScb @ 0x1C01E0D60 (TxfFloatNonpagedScb.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94 (TxfRedoUndoMoveReparsePoint.c)
 *     NtfsCloseCorruptLog @ 0x1C01FFDD8 (NtfsCloseCorruptLog.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 */

char __fastcall NtfsDeleteInternalAttributeStream(__int64 a1, __int64 a2, char a3)
{
  char v3; // bl
  char v6; // bp
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax

  v3 = 0;
  v6 = 0;
  if ( *(_QWORD *)(a2 + 264)
    && (*(_DWORD *)(a2 + 184) & 0x400) == 0
    && (!*(_QWORD *)(a2 + 16) || NtfsAcquirePagingResourceExclusive(a1, a2, 0)) )
  {
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL))
      || !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(a2 + 176) + 2184LL)) )
    {
      ExAcquirePushLockExclusiveEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
      v6 = 1;
    }
    v8 = *(_QWORD *)(a2 + 264);
    *(_QWORD *)(a2 + 264) = 0LL;
    v9 = *(_QWORD *)(v8 + 24);
    if ( v9 && (*(_DWORD *)(v9 + 184) & 0x4000) == 0 )
    {
      *(_DWORD *)(v8 + 88) = 0;
      *(_QWORD *)(v8 + 96) = 0LL;
    }
    if ( v6 )
      ExReleasePushLockEx(*(_QWORD *)(a2 + 168) + 184LL, 0LL);
    if ( *(_QWORD *)(v8 + 48) )
      CcUninitializeCacheMap(
        (PFILE_OBJECT)v8,
        (PLARGE_INTEGER)((unsigned __int64)&NtfsLarge0 & -(__int64)(a3 != 0)),
        0LL);
    if ( *(_QWORD *)(a2 + 16) )
      NtfsReleasePagingResourcePriv(v7, a2);
    ObfDereferenceObject((PVOID)v8);
    return 1;
  }
  return v3;
}
