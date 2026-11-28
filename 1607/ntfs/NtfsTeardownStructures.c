/*
 * XREFs of NtfsTeardownStructures @ 0x1C00C2740
 * Callers:
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0021890 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C003918C (NtfsFlushLsnStreamsReal.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     NtfsOpenSubdirectory @ 0x1C00C2250 (NtfsOpenSubdirectory.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsOpenFile @ 0x1C00D8B90 (NtfsOpenFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00F36A8 (NtfsSetRenameInfo.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsSetLinkInfo @ 0x1C0103570 (NtfsSetLinkInfo.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C01223F4 (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenSystemFile @ 0x1C0126FE0 (NtfsOpenSystemFile.c)
 *     TxfInitializeTxfDir @ 0x1C012B424 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C0149B6C (NtfsCloseAttributesFromRestart.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0185E30 (NtfsBuildNormalizedName2.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01903E8 (NtfsStreamRename.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01A7D9C (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01B5478 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01B9CC8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01BAAF4 (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BBFEC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfCreateAndAcquireFcb @ 0x1C01C9578 (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01D751C (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x1C01EEBB8 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C01FC928 (TxfUndoRenameStream.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C000BF00 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C000C1B0 (NtfsTeardownFromLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveScb @ 0x1C00C29F0 (NtfsRemoveScb.c)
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
    else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2184LL)) && *(_DWORD *)(a1 + 20) )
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
          if ( (_QWORD *)*v16 != v14 )
            __fastfail(3u);
          *v17 = v14;
          v17[1] = v16;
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
