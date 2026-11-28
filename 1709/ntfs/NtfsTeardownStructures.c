/*
 * XREFs of NtfsTeardownStructures @ 0x1C00C3FE0
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C00242E4 (NtfsFlushLsnStreamsReal.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsTryOpenFcb @ 0x1C00C3550 (NtfsTryOpenFcb.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     NtfsSetLinkInfo @ 0x1C00E4CC4 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00E789C (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsOpenSubdirectory @ 0x1C00FFAC8 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C0100240 (NtfsOpenFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C011E438 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C01291DC (TxfInitializeTxfDir.c)
 *     NtfsOpenSystemFile @ 0x1C0136388 (NtfsOpenSystemFile.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C013B2A8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0156154 (NtfsBuildNormalizedName2.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfCreateAndAcquireFcb @ 0x1C016704C (TxfCreateAndAcquireFcb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01C27CC (NtfsStreamRename.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01E46DC (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01E8F58 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01E9CFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EAFBC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01FB9A4 (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x1C020E1B8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C02191C8 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C0009FF0 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveScb @ 0x1C00C4280 (NtfsRemoveScb.c)
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char *a5)
{
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  char *v12; // r14
  bool v13; // di
  _QWORD *v14; // r15
  _QWORD *v15; // rcx
  _QWORD *v16; // r9
  char v17; // al
  int v18; // ecx
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  char v22; // [rsp+40h] [rbp-38h] BYREF
  char v23; // [rsp+41h] [rbp-37h]
  char i; // [rsp+42h] [rbp-36h]
  char v25; // [rsp+43h] [rbp-35h] BYREF
  bool v26; // [rsp+44h] [rbp-34h]
  int v27; // [rsp+48h] [rbp-30h]

  v8 = 0LL;
  v9 = 0LL;
  v25 = 0;
  v10 = *(_QWORD *)(a1 + 104);
  result = *(unsigned int *)(v10 + 8);
  if ( (result & 0x80u) == 0LL )
  {
    if ( *(_WORD *)a2 != 1794 )
    {
      v9 = a2;
      a2 = *(_QWORD *)(a2 + 168);
    }
    *(_DWORD *)(v10 + 8) = result | 0x80;
    if ( a5 )
      *a5 = 0;
    v12 = &v25;
    if ( a5 )
      v12 = a5;
    v13 = 0;
    v26 = 0;
    if ( *(_DWORD *)(a2 + 20) )
    {
      if ( v9 && !*(_DWORD *)(v9 + 192) && *(_DWORD *)(v9 + 240) != 32 )
        NtfsRemoveScb(a1, v9, a4);
    }
    else
    {
      v13 = NtfsPrepareFcbForRemoval(a1, a2, (_QWORD *)v9, a4);
      v26 = v13;
    }
    v14 = (_QWORD *)(a2 + 40);
    v15 = *(_QWORD **)(a2 + 40);
    if ( v15 == *(_QWORD **)(a2 + 48) )
    {
      if ( v13 )
      {
        if ( v15 != v14 )
          v8 = (__int64)(v15 - 7);
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, v8, a4, &v22, v12);
      }
    }
    else if ( (*(_DWORD *)(a1 + 12) & 0x40000000) != 0
           || (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 12LL) & 0x40000000) != 0
           || ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2232LL))
           || !*(_DWORD *)(a1 + 20) )
    {
      v16 = (_QWORD *)*v14;
      v23 = 0;
      v17 = 0;
      for ( i = 0; ; v17 = i )
      {
        while ( 1 )
        {
          v18 = *((_DWORD *)v16 - 13);
          v27 = v18;
          v19 = (_QWORD *)*v16;
          if ( v17 || v19 == v14 || (v18 & 2) != 0 )
            break;
          v20 = (_QWORD *)v16[1];
          if ( (_QWORD *)v19[1] != v16 || (_QWORD *)*v20 != v16 )
            __fastfail(3u);
          *v20 = v19;
          v19[1] = v20;
          v21 = *(_QWORD **)(a2 + 48);
          if ( (_QWORD *)*v21 != v14 )
            __fastfail(3u);
          *v16 = v14;
          v16[1] = v21;
          *v21 = v16;
          *(_QWORD *)(a2 + 48) = v16;
          v16 = v19;
          v17 = 1;
          i = 1;
        }
        v22 = 0;
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, (__int64)(v16 - 7), a4, &v22, v12);
        if ( !v22 && (v27 & 2) == 0 )
          ++v23;
        if ( *v12 || v19 == v14 || !v13 && !v23 && (_QWORD *)*v19 == v14 )
          break;
        v16 = v19;
      }
    }
    else if ( a3 )
    {
      NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, a3, a4, &v22, v12);
    }
    result = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(result + 8) &= ~0x80u;
  }
  return result;
}
