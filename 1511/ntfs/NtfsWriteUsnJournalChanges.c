/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C00A9600
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00254D4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetInformation @ 0x1C00A75A0 (NtfsCommonSetInformation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CABF0 (NtfsCommonQueryInformation.c)
 *     NtfsQueryDirectory @ 0x1C00CDEC0 (NtfsQueryDirectory.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00D7560 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00EB690 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00F1C0C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C010468C (NtfsWriteUsnCloseRecord.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C011FE54 (TxfMarkObjectAsClfsLog.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01AA9A4 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C0005E08 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00A9958 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsPurgeKernelEA @ 0x1C0103B5C (NtfsPurgeKernelEA.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C0145F30 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(_DWORD *a1)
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
  int v14; // eax
  char v15; // r13
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rcx
  _DWORD *v19; // rax
  char v20; // [rsp+30h] [rbp-48h]
  PVOID v21; // [rsp+88h] [rbp+10h] BYREF
  __int64 v22; // [rsp+90h] [rbp+18h]
  __int64 v23; // [rsp+98h] [rbp+20h]

  v2 = 0LL;
  v3 = 0;
  v4 = 0;
  v20 = 0;
  v5 = (__int64)(a1 + 48);
  do
  {
    if ( (*(_DWORD *)(v5 + 32) & 1) == 0 )
      goto LABEL_36;
    v6 = *(_QWORD *)(v5 + 8);
    if ( !v6 )
      goto LABEL_36;
    v23 = *(_QWORD *)(v5 + 8);
    v7 = *(_QWORD *)(v6 + 88);
    v8 = *(_QWORD *)(v7 + 40);
    v22 = v8;
    v9 = (a1[2] & 1) == 0;
    a1[2] |= 1u;
    v10 = 0LL;
    v21 = 0LL;
    if ( !v4
      && (*(_DWORD *)(v7 + 4) & 0x80000) != 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v8 + 168) + 96LL) + 64LL)) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v22, 0);
      v4 = 1;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
    v11 = *(_QWORD *)(v6 + 264);
    if ( v11 )
    {
      if ( !*(_DWORD *)(v11 + 248) )
        *(_DWORD *)(v11 + 252) = a1[58];
      *(_DWORD *)(*(_QWORD *)(v6 + 264) + 248LL) |= *(_DWORD *)(v5 + 24);
      *(_DWORD *)(*(_QWORD *)(v6 + 264) + 252LL) &= ~*(_DWORD *)(v5 + 28);
      *(_DWORD *)(*(_QWORD *)(v6 + 264) + 260LL) = *(_DWORD *)(v6 + 160) & 0x2FFB7;
      if ( (*(_DWORD *)(v6 + 160) & 0x30000000) != 0 )
        *(_DWORD *)(*(_QWORD *)(v6 + 264) + 260LL) |= 0x10u;
      v12 = *(_QWORD *)(v6 + 264);
      if ( !*(_DWORD *)(v12 + 260) )
        *(_DWORD *)(v12 + 260) = 128;
      v13 = *(_QWORD *)(v6 + 296);
      if ( !v13 || !*(_QWORD *)(v13 + 24) )
      {
        v10 = *(_DWORD **)(v6 + 264);
        v21 = v10;
        ++v10[1];
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
        v14 = v10[62];
        if ( (v14 & 0x200) == 0 && (v14 & 0x100007) != 0 && (*(_DWORD *)(v6 + 4) & 0x30000000) != 0x10000000 )
          NtfsPurgeKernelEA(a1, v6);
        if ( (*(_DWORD *)(v7 + 4) & 0x80000) != 0 )
          NtfsWriteFcbUsnRecordToJournal((_DWORD)a1, v6, (__int64)v10, v5);
        goto LABEL_22;
      }
      v16 = *(_QWORD *)(v6 + 264);
      v17 = *(_DWORD *)(v16 + 248);
      if ( (v17 & 0x80003000) != 0 )
      {
        v10 = *(_DWORD **)(v6 + 264);
        v21 = v10;
        ++*(_DWORD *)(v16 + 4);
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
        KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 88) + 6528LL), Executive, 0, 0, 0LL);
        v15 = 1;
        v20 = 1;
        TxfSaveUsnJournalEntryForCommit(v18, v6);
        goto LABEL_28;
      }
      *(_DWORD *)(v13 + 148) |= v17;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
LABEL_22:
    v15 = v20;
LABEL_28:
    if ( v15 )
    {
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v6 + 88) + 6528LL), 0);
      v20 = 0;
    }
    if ( v10 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v21);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v6 + 96) + 8LL));
    }
    if ( v4 && a1[5] )
      a1[1] |= 0x2000u;
    a1[2] &= ~v9;
    *(_DWORD *)(v5 + 32) &= ~1u;
    v2 = v22;
    v3 = 1;
LABEL_36:
    v5 = *(_QWORD *)v5;
  }
  while ( v5 );
  if ( v3 )
  {
    v19 = a1 + 48;
    do
    {
      v19[8] &= ~1u;
      v19 = *(_DWORD **)v19;
    }
    while ( v19 );
  }
  if ( v4 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v2 + 168));
}
