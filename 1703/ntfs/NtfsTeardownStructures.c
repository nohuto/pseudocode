/*
 * XREFs of NtfsTeardownStructures @ 0x1C00C1BB0
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C00010C4 (NtfsFlushLsnStreamsReal.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsOpenSubdirectory @ 0x1C00C14E0 (NtfsOpenSubdirectory.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsSetRenameInfo @ 0x1C00EA770 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x1C00F0F70 (NtfsOpenFile.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsSetLinkInfo @ 0x1C0106E98 (NtfsSetLinkInfo.c)
 *     NtfsBuildNormalizedName2 @ 0x1C011C614 (NtfsBuildNormalizedName2.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     NtfsCreateCorruptLog @ 0x1C012284C (NtfsCreateCorruptLog.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsOpenSystemFile @ 0x1C0123764 (NtfsOpenSystemFile.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C014276C (NtfsCloseAttributesFromRestart.c)
 *     TxfInitializeTxfDir @ 0x1C01432E4 (TxfInitializeTxfDir.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfCreateAndAcquireFcb @ 0x1C014B7F0 (TxfCreateAndAcquireFcb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsStreamRename @ 0x1C01AF174 (NtfsStreamRename.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x1C01C68FC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C01D28E0 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C01D7128 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C01D7EFC (NtfsProcessRepairVerbOrphanChildFRS.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C01EC968 (TxfFsctlListTransLockedFiles.c)
 *     TxfRedoRenameStream @ 0x1C01FF4B4 (TxfRedoRenameStream.c)
 *     TxfUndoRenameStream @ 0x1C020A478 (TxfUndoRenameStream.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPrepareFcbForRemoval @ 0x1C0008240 (NtfsPrepareFcbForRemoval.c)
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRemoveScb @ 0x1C00C1E50 (NtfsRemoveScb.c)
 */

__int64 __fastcall NtfsTeardownStructures(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 a4, char *a5)
{
  __int64 v8; // r12
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 result; // rax
  char *v12; // rsi
  bool v13; // di
  _QWORD *v14; // r15
  _QWORD *v15; // rax
  int v16; // eax
  _QWORD *v17; // r9
  char v18; // cl
  int v19; // eax
  _QWORD *v20; // r12
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  char v23; // [rsp+40h] [rbp-38h] BYREF
  char i; // [rsp+41h] [rbp-37h]
  char v25; // [rsp+42h] [rbp-36h] BYREF
  bool v26; // [rsp+43h] [rbp-35h]
  char v27; // [rsp+44h] [rbp-34h]
  int v28; // [rsp+48h] [rbp-30h]
  int v29; // [rsp+4Ch] [rbp-2Ch]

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
    v12 = a5;
    if ( a5 )
      *a5 = 0;
    else
      v12 = &v25;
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
          v8 = (__int64)(v15 - 6);
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, v8, a4, &v23, v12);
      }
    }
    else if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a2 + 88) + 2232LL)) && *(_DWORD *)(a1 + 20) )
    {
      if ( a3 )
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, a3, a4, &v23, v12);
    }
    else
    {
      v17 = (_QWORD *)*v14;
      LOBYTE(v16) = 0;
      v28 = v16;
      v27 = 0;
      v18 = 0;
      for ( i = 0; ; v18 = i )
      {
        while ( 1 )
        {
          v19 = *((_DWORD *)v17 - 11);
          v29 = v19;
          v20 = (_QWORD *)*v17;
          if ( v18 || v20 == v14 || (v19 & 2) != 0 )
            break;
          v21 = (_QWORD *)v17[1];
          if ( (_QWORD *)v20[1] != v17 || (_QWORD *)*v21 != v17 )
            __fastfail(3u);
          *v21 = v20;
          v20[1] = v21;
          v22 = *(_QWORD **)(a2 + 48);
          if ( (_QWORD *)*v22 != v14 )
            __fastfail(3u);
          *v17 = v14;
          v17[1] = v22;
          *v22 = v17;
          *(_QWORD *)(a2 + 48) = v17;
          v17 = v20;
          v18 = 1;
          i = 1;
        }
        v23 = 0;
        NtfsTeardownFromLcb(a1, *(_QWORD *)(a2 + 88), a2, (__int64)(v17 - 6), a4, &v23, v12);
        if ( !v23 && (v29 & 2) == 0 )
        {
          v28 = (unsigned __int8)v28 + 1;
          v27 = v28;
        }
        if ( v20 == v14 || *v12 || !v13 && !(_BYTE)v28 && (_QWORD *)*v20 == v14 )
          break;
        v17 = v20;
      }
    }
    result = *(_QWORD *)(a1 + 104);
    *(_DWORD *)(result + 8) &= ~0x80u;
  }
  return result;
}
