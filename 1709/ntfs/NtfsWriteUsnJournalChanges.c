/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C00F2848
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00AB848 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B81AC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00BA100 (NtfsQueryDirectory.c)
 *     NtfsCommonQueryInformation @ 0x1C00D34D0 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonSetInformation @ 0x1C00F2F90 (NtfsCommonSetInformation.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0117950 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C01489D0 (NtfsWriteUsnCloseRecord.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C014CEE4 (TxfMarkObjectAsClfsLog.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01D8C78 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C000E178 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00F2200 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0165E98 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // dl
  char v4; // r12
  __int64 v5; // rsi
  __int64 v6; // rbx
  __int64 v7; // r13
  __int64 v8; // rcx
  int v9; // r15d
  _DWORD *v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  int v15; // ecx
  char v16; // r13
  __int64 v17; // rcx
  __int64 i; // rax
  char v19; // [rsp+30h] [rbp-48h]
  PVOID v20; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v19 = 0;
  v5 = a1 + 192;
  do
  {
    if ( (*(_DWORD *)(v5 + 32) & 1) == 0 )
      goto LABEL_34;
    v6 = *(_QWORD *)(v5 + 8);
    if ( !v6 )
      goto LABEL_34;
    v22 = *(_QWORD *)(v5 + 8);
    v7 = *(_QWORD *)(v6 + 88);
    v8 = *(_QWORD *)(v7 + 40);
    v21 = v8;
    v9 = (*(_DWORD *)(a1 + 8) & 1) == 0;
    *(_DWORD *)(a1 + 8) |= 1u;
    v10 = 0LL;
    v20 = 0LL;
    if ( !v4 )
    {
      if ( (*(_DWORD *)(v7 + 4) & 0x80000) == 0 )
        goto LABEL_10;
      if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 64LL)) )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
        v4 = 1;
      }
    }
    if ( (*(_DWORD *)(v7 + 4) & 0x80000) != 0
      && (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 88) + 40LL) + 496LL) & 0x4000000) != 0 )
    {
      goto LABEL_25;
    }
LABEL_10:
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
    v11 = *(_QWORD *)(v6 + 272);
    if ( !v11 )
      goto LABEL_11;
    if ( !*(_DWORD *)(v11 + 248) )
      *(_DWORD *)(v11 + 252) = *(_DWORD *)(a1 + 232);
    *(_DWORD *)(*(_QWORD *)(v6 + 272) + 248LL) |= *(_DWORD *)(v5 + 24);
    *(_DWORD *)(*(_QWORD *)(v6 + 272) + 252LL) &= ~*(_DWORD *)(v5 + 28);
    *(_DWORD *)(*(_QWORD *)(v6 + 272) + 260LL) = *(_DWORD *)(v6 + 160) & 0x5AFFB7;
    if ( (*(_DWORD *)(v6 + 160) & 0x30000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v6 + 272) + 260LL) |= 0x10u;
    v12 = *(_QWORD *)(v6 + 272);
    if ( !*(_DWORD *)(v12 + 260) )
      *(_DWORD *)(v12 + 260) = 128;
    v13 = *(_QWORD *)(v6 + 304);
    if ( !v13 || !*(_QWORD *)(v13 + 24) )
    {
      v10 = *(_DWORD **)(v6 + 272);
      v20 = v10;
      ++v10[1];
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      if ( (*(_DWORD *)(v7 + 4) & 0x80000) != 0 )
        NtfsWriteFcbUsnRecordToJournal(a1, v6, (__int64)(v10 + 52), v21, (__int64)v10, v5);
      goto LABEL_25;
    }
    v14 = *(_QWORD *)(v6 + 272);
    v15 = *(_DWORD *)(v14 + 248);
    if ( (v15 & 0x80003000) == 0 )
    {
      *(_DWORD *)(v13 + 148) |= v15;
LABEL_11:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
LABEL_25:
      v16 = v19;
      goto LABEL_26;
    }
    v10 = *(_DWORD **)(v6 + 272);
    v20 = v10;
    ++*(_DWORD *)(v14 + 4);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 88) + 6520LL), Executive, 0, 0, 0LL);
    v16 = 1;
    v19 = 1;
    TxfSaveUsnJournalEntryForCommit(v17, v6);
LABEL_26:
    if ( v16 )
    {
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v6 + 88) + 6520LL), 0);
      v19 = 0;
    }
    if ( v10 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v20);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
    }
    if ( v4 && *(_DWORD *)(a1 + 20) )
      *(_DWORD *)(a1 + 4) |= 0x2000u;
    *(_DWORD *)(a1 + 8) &= ~v9;
    *(_DWORD *)(v5 + 32) &= ~1u;
    v2 = v21;
    v3 = 1;
LABEL_34:
    v5 = *(_QWORD *)v5;
  }
  while ( v5 );
  if ( v3 )
  {
    for ( i = a1 + 192; ; i = *(_QWORD *)i )
    {
      *(_DWORD *)(i + 32) &= ~1u;
      if ( !*(_QWORD *)i )
        break;
    }
  }
  if ( v4 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v2 + 168));
}
