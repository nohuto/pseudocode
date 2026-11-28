/*
 * XREFs of NtfsTeardownStructures @ 0x1C00DC6B0
 * Callers:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020630 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C0027004 (NtfsFlushLsnStreamsReal.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsOpenFile @ 0x1C00C0690 (NtfsOpenFile.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2720 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsSetRenameInfo @ 0x1C00F1CB8 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C00F65F4 (NtfsSetLinkInfo.c)
 *     NtfsOpenSystemFile @ 0x1C010DDB4 (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E938 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C0110560 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0126298 (NtfsCloseAttributesFromRestart.c)
 *     TxfInitializeTxfDir @ 0x1C0126DF4 (TxfInitializeTxfDir.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0132594 (TxfCreateAndAcquireFcb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1C018E974 (NtfsBuildNormalizedName2.c)
 *     NtfsStreamRename @ 0x1C0196CBC (NtfsStreamRename.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01ABFC4 (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B7004 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01BB864 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BC690 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BD964 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C2850 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01CD288 (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x1C01DEF14 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01E8F04 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C0015B30 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveScb @ 0x1C00DC960 (NtfsRemoveScb.c)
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
  _QWORD *v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  int v18; // ecx
  _QWORD *v19; // r12
  _QWORD *v20; // rax
  char v21; // [rsp+40h] [rbp-38h] BYREF
  char i; // [rsp+41h] [rbp-37h]
  char v23; // [rsp+42h] [rbp-36h] BYREF
  bool v24; // [rsp+43h] [rbp-35h]
  char v25; // [rsp+44h] [rbp-34h]
  int v26; // [rsp+48h] [rbp-30h]
  int v27; // [rsp+4Ch] [rbp-2Ch]

  v8 = 0LL;
  v9 = 0LL;
  v23 = 0;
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
    v12 = a5;
    if ( a5 )
      *a5 = 0;
    else
      v12 = &v23;
    v13 = 0;
    v24 = 0;
    if ( *(_DWORD *)(a2 + 20) )
    {
      if ( v9 && !*(_DWORD *)(v9 + 192) && *(_DWORD *)(v9 + 240) != 32 )
        NtfsRemoveScb(a1, v9, a4);
    }
    else
    {
      v13 = NtfsPrepareFcbForRemoval(a1, a2, (_QWORD *)v9, a4);
      v24 = v13;
    }
    v14 = (_QWORD *)(a2 + 40);
    v15 = *(_QWORD **)(a2 + 40);
    if ( v15 == *(_QWORD **)(a2 + 48) )
    {
      if ( v13 )
      {
        if ( v15 != v14 )
          v8 = (__int64)(v15 - 6);
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, v8, a4, &v21, v12);
      }
    }
    else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2176LL)) && *(_DWORD *)(a1 + 20) )
    {
      if ( a3 )
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, a3, a4, &v21, v12);
    }
    else
    {
      v17 = (_QWORD *)*v14;
      LOBYTE(v16) = 0;
      v26 = (int)v16;
      v25 = 0;
      for ( i = 0; ; LOBYTE(v16) = i )
      {
        while ( 1 )
        {
          v18 = *((_DWORD *)v17 - 11);
          v27 = v18;
          v19 = (_QWORD *)*v17;
          if ( (_BYTE)v16 || v19 == v14 || (v18 & 2) != 0 )
            break;
          v20 = (_QWORD *)v17[1];
          if ( (_QWORD *)v19[1] != v17 || (_QWORD *)*v20 != v17 )
            __fastfail(3u);
          *v20 = v19;
          v19[1] = v20;
          v16 = *(_QWORD **)(a2 + 48);
          *v17 = v14;
          v17[1] = v16;
          if ( (_QWORD *)*v16 != v14 )
            __fastfail(3u);
          *v16 = v17;
          *(_QWORD *)(a2 + 48) = v17;
          v17 = v19;
          LOBYTE(v16) = 1;
          i = 1;
        }
        v21 = 0;
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, (__int64)(v17 - 6), a4, &v21, v12);
        if ( !v21 && (v27 & 2) == 0 )
        {
          v26 = (unsigned __int8)v26 + 1;
          v25 = v26;
        }
        if ( *v12 || v19 == v14 || !v13 && !(_BYTE)v26 && (_QWORD *)*v19 == v14 )
          break;
        v17 = v19;
      }
    }
    result = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(result + 8) &= ~0x80u;
  }
  return result;
}
