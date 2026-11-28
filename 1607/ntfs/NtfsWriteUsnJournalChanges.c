/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C00E830C
 * Callers:
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonSetInformation @ 0x1C00A889C (NtfsCommonSetInformation.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B1870 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B4360 (NtfsQueryDirectory.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsCommonQueryInformation @ 0x1C00C8970 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F2F3C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00F7090 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FEE78 (NtfsWriteUsnCloseRecord.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014310C (TxfMarkObjectAsClfsLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01A6790 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0010B34 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00E8970 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C01FF8E8 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // dl
  char v4; // r12
  char v5; // r13
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r15d
  _DWORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // [rsp+38h] [rbp-40h]
  PVOID v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = a1 + 192;
  do
  {
    if ( (*(_DWORD *)(v6 + 32) & 1) == 0 )
      goto LABEL_31;
    v7 = *(_QWORD *)(v6 + 8);
    if ( !v7 )
      goto LABEL_31;
    v22 = *(_QWORD *)(v6 + 8);
    v8 = *(_QWORD *)(v7 + 88);
    v19 = v8;
    v9 = *(_QWORD *)(v8 + 40);
    v21 = v9;
    v10 = (*(_DWORD *)(a1 + 8) & 1) == 0;
    *(_DWORD *)(a1 + 8) |= 1u;
    v11 = 0LL;
    v20 = 0LL;
    if ( !v4
      && (*(_DWORD *)(v8 + 4) & 0x80000) != 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v9 + 168) + 96LL) + 64LL)) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
      v4 = 1;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    v12 = *(_QWORD *)(v7 + 264);
    if ( !v12 )
      goto LABEL_22;
    if ( !*(_DWORD *)(v12 + 248) )
      *(_DWORD *)(v12 + 252) = *(_DWORD *)(a1 + 232);
    *(_DWORD *)(*(_QWORD *)(v7 + 264) + 248LL) |= *(_DWORD *)(v6 + 24);
    *(_DWORD *)(*(_QWORD *)(v7 + 264) + 252LL) &= ~*(_DWORD *)(v6 + 28);
    *(_DWORD *)(*(_QWORD *)(v7 + 264) + 260LL) = *(_DWORD *)(v7 + 160) & 0x2FFB7;
    if ( (*(_DWORD *)(v7 + 160) & 0x30000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v7 + 264) + 260LL) |= 0x10u;
    v13 = *(_QWORD *)(v7 + 264);
    if ( !*(_DWORD *)(v13 + 260) )
      *(_DWORD *)(v13 + 260) = 128;
    v14 = *(_QWORD *)(v7 + 296);
    if ( !v14 || !*(_QWORD *)(v14 + 24) )
    {
      v11 = *(_DWORD **)(v7 + 264);
      v20 = v11;
      ++v11[1];
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
      if ( (*(_DWORD *)(v19 + 4) & 0x80000) != 0 )
        NtfsWriteFcbUsnRecordToJournal(a1, v7, (__int64)v11, v6);
      goto LABEL_23;
    }
    v15 = *(_QWORD *)(v7 + 264);
    v16 = *(_DWORD *)(v15 + 248);
    if ( (v16 & 0x80003000) == 0 )
    {
      *(_DWORD *)(v14 + 148) |= v16;
LABEL_22:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
      goto LABEL_23;
    }
    v11 = *(_DWORD **)(v7 + 264);
    v20 = v11;
    ++*(_DWORD *)(v15 + 4);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v7 + 88) + 6536LL), Executive, 0, 0, 0LL);
    v5 = 1;
    TxfSaveUsnJournalEntryForCommit(v17, v7);
LABEL_23:
    if ( v5 )
    {
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v7 + 88) + 6536LL), 0);
      v5 = 0;
    }
    if ( v11 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v20);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v7 + 96) + 8LL));
    }
    if ( v4 && *(_DWORD *)(a1 + 20) )
      *(_DWORD *)(a1 + 4) |= 0x2000u;
    *(_DWORD *)(a1 + 8) &= ~v10;
    *(_DWORD *)(v6 + 32) &= ~1u;
    v2 = v21;
    v3 = 1;
LABEL_31:
    v6 = *(_QWORD *)v6;
  }
  while ( v6 );
  if ( v3 )
  {
    v18 = a1 + 192;
    do
    {
      *(_DWORD *)(v18 + 32) &= ~1u;
      v18 = *(_QWORD *)v18;
    }
    while ( v18 );
  }
  if ( v4 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v2 + 168));
}
