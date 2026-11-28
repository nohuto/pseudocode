/*
 * XREFs of NtfsWriteUsnJournalChanges @ 0x1C00D6568
 * Callers:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003FDC8 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00B3DAC (NtfsCommonQuerySecurityInfo.c)
 *     NtfsQueryDirectory @ 0x1C00B6760 (NtfsQueryDirectory.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsCommonQueryInformation @ 0x1C00CC090 (NtfsCommonQueryInformation.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C00E9F70 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsCommonSetInformation @ 0x1C00FB66C (NtfsCommonSetInformation.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C010D594 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C0114F5C (NtfsWriteUsnCloseRecord.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C0139908 (TxfMarkObjectAsClfsLog.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteUsnReason @ 0x1C01C4F94 (NtfsWriteUsnReason.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt @ 0x1C00120B8 (NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C00D6898 (NtfsWriteFcbUsnRecordToJournal.c)
 *     TxfSaveUsnJournalEntryForCommit @ 0x1C015AA10 (TxfSaveUsnJournalEntryForCommit.c)
 */

void __fastcall NtfsWriteUsnJournalChanges(_DWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  char v5; // dl
  char v6; // r12
  char v7; // r13
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r15d
  _DWORD *v13; // r14
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rcx
  _DWORD *v20; // rax
  __int64 v21; // [rsp+38h] [rbp-40h]
  PVOID v22; // [rsp+88h] [rbp+10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+18h]
  __int64 v24; // [rsp+98h] [rbp+20h]

  v4 = 0LL;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = (__int64)(a1 + 48);
  do
  {
    if ( (*(_DWORD *)(v8 + 32) & 1) == 0 )
      goto LABEL_31;
    v9 = *(_QWORD *)(v8 + 8);
    if ( !v9 )
      goto LABEL_31;
    v24 = *(_QWORD *)(v8 + 8);
    v10 = *(_QWORD *)(v9 + 88);
    v21 = v10;
    v11 = *(_QWORD *)(v10 + 40);
    v23 = v11;
    v12 = (a1[2] & 1) == 0;
    a1[2] |= 1u;
    v13 = 0LL;
    v22 = 0LL;
    if ( !v6
      && (*(_DWORD *)(v10 + 4) & 0x80000) != 0
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v23, 0);
      v6 = 1;
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
    v14 = *(_QWORD *)(v9 + 272);
    if ( !v14 )
      goto LABEL_22;
    if ( !*(_DWORD *)(v14 + 248) )
      *(_DWORD *)(v14 + 252) = a1[58];
    *(_DWORD *)(*(_QWORD *)(v9 + 272) + 248LL) |= *(_DWORD *)(v8 + 24);
    *(_DWORD *)(*(_QWORD *)(v9 + 272) + 252LL) &= ~*(_DWORD *)(v8 + 28);
    *(_DWORD *)(*(_QWORD *)(v9 + 272) + 260LL) = *(_DWORD *)(v9 + 160) & 0x5AFFB7;
    if ( (*(_DWORD *)(v9 + 160) & 0x30000000) != 0 )
      *(_DWORD *)(*(_QWORD *)(v9 + 272) + 260LL) |= 0x10u;
    v15 = *(_QWORD *)(v9 + 272);
    if ( !*(_DWORD *)(v15 + 260) )
      *(_DWORD *)(v15 + 260) = 128;
    v16 = *(_QWORD *)(v9 + 304);
    if ( !v16 || !*(_QWORD *)(v16 + 24) )
    {
      v13 = *(_DWORD **)(v9 + 272);
      v22 = v13;
      ++v13[1];
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
      if ( (*(_DWORD *)(v21 + 4) & 0x80000) != 0 )
        NtfsWriteFcbUsnRecordToJournal((_DWORD)a1, v9, (__int64)v13, v8);
      goto LABEL_23;
    }
    v17 = *(_QWORD *)(v9 + 272);
    v18 = *(_DWORD *)(v17 + 248);
    if ( (v18 & 0x80003000) == 0 )
    {
      *(_DWORD *)(v16 + 148) |= v18;
LABEL_22:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
      goto LABEL_23;
    }
    v13 = *(_DWORD **)(v9 + 272);
    v22 = v13;
    ++*(_DWORD *)(v17 + 4);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(v9 + 88) + 6584LL), Executive, 0, 0, 0LL);
    v7 = 1;
    TxfSaveUsnJournalEntryForCommit(v19, v9);
LABEL_23:
    if ( v7 )
    {
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v9 + 88) + 6584LL), 0);
      v7 = 0;
    }
    if ( v13 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
      NtfsDecrementFcbUsnRecordReferenceCountAndFreeIt(&v22);
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v9 + 96) + 8LL));
    }
    if ( v6 && a1[5] )
      a1[1] |= 0x2000u;
    a1[2] &= ~v12;
    *(_DWORD *)(v8 + 32) &= ~1u;
    v4 = v23;
    v5 = 1;
LABEL_31:
    v8 = *(_QWORD *)v8;
  }
  while ( v8 );
  if ( v5 )
  {
    v20 = a1 + 48;
    do
    {
      v20[8] &= ~1u;
      v20 = *(_DWORD **)v20;
    }
    while ( v20 );
  }
  if ( v6 )
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168), a3);
}
