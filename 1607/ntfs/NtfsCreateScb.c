/*
 * XREFs of NtfsCreateScb @ 0x1C00BC280
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002632C (NtfsInitializeUpcaseInfo.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0040A68 (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C0046858 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C0097A14 (NtfsAcquireParentForSystemFile.c)
 *     MakeRoomForAttribute @ 0x1C009CBDC (MakeRoomForAttribute.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeleteFile @ 0x1C00A3270 (NtfsDeleteFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00A417C (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsWalkUpTree @ 0x1C00A4440 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00A4F50 (NtfsBuildRelativeName.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00BB320 (NtfsQueryFileLayoutWorker.c)
 *     NtfsBreakBatchOplock @ 0x1C00BBF50 (NtfsBreakBatchOplock.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     NtfsCommonCreate @ 0x1C00CA680 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 *     NtfsFindPrefix @ 0x1C00CF780 (NtfsFindPrefix.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00E7A74 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     TxfGetNextIsoStream @ 0x1C010AE4C (TxfGetNextIsoStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C0110F48 (NtfsInitializeRecordAllocation.c)
 *     NtfsModifySecurity @ 0x1C0112428 (NtfsModifySecurity.c)
 *     NtfsRemoveDataAttributes @ 0x1C0112C0C (NtfsRemoveDataAttributes.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C0144EB0 (NtfsUpgradeSecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C0145C40 (NtfsOpenRootDirectory.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C018ACC4 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01986D0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01A0480 (NtfsSetBitmapBits.c)
 *     NtfsCleanDirectory @ 0x1C01A6DF4 (NtfsCleanDirectory.c)
 *     NtfsDeleteReparsePoint @ 0x1C01AFBA0 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B8094 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BBFEC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C8320 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01C97E4 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01CE1B4 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01D46A8 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfOpenNamedAttribute @ 0x1C01DC678 (TxfOpenNamedAttribute.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfRedoMoveAttr @ 0x1C01ED38C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01EE2A4 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01EF9C4 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01F0F94 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01F2E20 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C01F9C44 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01FB314 (TxfUndoMoveAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0006CC4 (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeRangeLock @ 0x1C0006D34 (FsLibInitializeRangeLock.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     FsLibUninitializeRangeLock @ 0x1C000C03C (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C000C068 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C000C094 (NtfsUninitializeNtfsMcb.c)
 *     NtfsAllocateEresourcePriv @ 0x1C0015F64 (NtfsAllocateEresourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00BB9C0 (TxfCreateTxfFcb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00F016C (NtfsAddPagingIoToFcb.c)
 *     TxfCreateTxfScb @ 0x1C01CA808 (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfScb @ 0x1C01CC3DC (TxfDereferenceTxfScb.c)
 */

PSLIST_ENTRY __fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v11; // rcx
  __int64 v12; // rdi
  _QWORD *v13; // rsi
  __int64 v14; // rax
  _QWORD *v15; // rdi
  __int64 v16; // rax
  bool v17; // zf
  unsigned __int16 v18; // ax
  __int64 v19; // rax
  char v21; // bl
  __int16 v22; // r13
  __int16 v23; // di
  int v24; // eax
  PSLIST_ENTRY v25; // rsi
  _SLIST_ENTRY *PoolWithTag; // rax
  __int64 v27; // r8
  unsigned int v28; // ecx
  _WORD *v29; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  _SLIST_ENTRY *v31; // rcx
  _SLIST_ENTRY *v32; // rax
  __int64 v33; // rdx
  char v34; // bl
  _SLIST_ENTRY *v35; // r15
  __int16 v36; // dx
  _SLIST_ENTRY *v37; // rax
  PVOID v38; // rax
  char v39; // al
  _SLIST_ENTRY *v40; // rax
  PSLIST_ENTRY v41; // rax
  _SLIST_ENTRY *v42; // r15
  int v43; // r9d
  char v44; // bl
  PSLIST_ENTRY v45; // r12
  __int64 v46; // rdi
  __int64 v47; // r13
  __int64 v48; // rax
  __int64 v49; // rax
  _SLIST_ENTRY *v50; // rdi
  char v51; // [rsp+30h] [rbp-A8h]
  _SLIST_ENTRY *v52; // [rsp+40h] [rbp-98h]
  char v53; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v54; // [rsp+4Ch] [rbp-8Ch]
  __int128 v55; // [rsp+50h] [rbp-88h]
  __int128 v56; // [rsp+60h] [rbp-78h]
  int v57; // [rsp+70h] [rbp-68h]
  int v58; // [rsp+74h] [rbp-64h]
  _SLIST_ENTRY *v59; // [rsp+78h] [rbp-60h]
  PSLIST_ENTRY v60; // [rsp+80h] [rbp-58h]
  __int64 v61; // [rsp+88h] [rbp-50h]
  char *v62; // [rsp+90h] [rbp-48h]
  char *v63; // [rsp+98h] [rbp-40h]
  char *v64; // [rsp+A0h] [rbp-38h]
  char *v66; // [rsp+110h] [rbp+38h]
  _SLIST_ENTRY *v67; // [rsp+110h] [rbp+38h]

  v11 = &v53;
  if ( a7 )
    v11 = a7;
  v66 = v11;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v12 = 0LL;
  v13 = (_QWORD *)(a2 + 56);
LABEL_4:
  v14 = a6;
  while ( 1 )
  {
    v15 = v12 ? *(_QWORD **)(v12 + 152) : (_QWORD *)*v13;
    if ( v15 == v13 )
      break;
    v12 = (__int64)(v15 - 19);
    if ( !v12 )
      break;
    if ( v14 )
    {
      if ( *(_QWORD *)(v12 + 512) == v14 )
        goto LABEL_19;
    }
    else
    {
      v16 = *(_QWORD *)(v12 + 512);
      if ( !v16 || (v17 = (*(_DWORD *)(v16 + 24) & 6) == 0, v14 = a6, v17) )
      {
        v14 = a6;
        if ( a3 == *(_DWORD *)(v12 + 240) && (*(_DWORD *)(v12 + 496) & 0x1000040) == 0 )
        {
          v18 = *(_WORD *)(v12 + 248);
          if ( v18 != *(_WORD *)a4 )
            goto LABEL_4;
          v17 = memcmp(*(const void **)(v12 + 256), a4[1], v18) == 0;
          v14 = a6;
          if ( v17 )
          {
LABEL_19:
            ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
            *v66 = 1;
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v12 + 168) + 96LL) + 64LL)) )
            {
              if ( *(_BYTE *)(a1 + 24) != 3 && (*(_DWORD *)(a1 + 8) & 0x400000) == 0 )
              {
                v19 = *(_QWORD *)(*(_QWORD *)(v12 + 176) + 48LL);
                if ( !v19 || *(_QWORD *)(v12 + 168) != *(_QWORD *)(v19 + 168) )
                  NtfsSnapshotScb(a1, v12);
              }
            }
            if ( (*(_DWORD *)(v12 + 184) & 0x1000000) != 0 )
              NtfsDeleteEncryptionContext(v12);
            return (PSLIST_ENTRY)v12;
          }
        }
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    return 0LL;
  }
  v21 = v51 & 0xE0 | 0x11;
  v64 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  v63 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  *v66 = 0;
  if ( a3 == 160 )
  {
    if ( *(_DWORD *)(a2 + 8) == 5 )
      v22 = 1796;
    else
      v22 = 1795;
    v23 = 712;
  }
  else if ( *(_DWORD *)(a2 + 8) <= 1u && (a3 == 128 || a3 == 176) )
  {
    v22 = 1798;
    v23 = 672;
  }
  else
  {
    v22 = 1797;
    v23 = 584;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v21 = v51 & 0xE0 | 0x14;
  }
  v24 = *(_DWORD *)(a2 + 4);
  if ( (v24 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, v23, 0x6E66744Eu);
    *(_QWORD *)&v55 = PoolWithTag;
    v52 = PoolWithTag;
    v21 |= 2u;
    goto LABEL_57;
  }
  if ( a3 != 160 )
  {
    if ( a3 != 128 || (v25 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
    {
      ++dword_1C007DBD4;
      v25 = ExpInterlockedPopEntrySList(&NtfsScbDataLookasideList);
      if ( !v25 )
      {
        ++dword_1C007DBD8;
        v25 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007DBF0)(
                              (unsigned int)dword_1C007DBE4,
                              (unsigned int)dword_1C007DBEC,
                              (unsigned int)dword_1C007DBE8);
      }
      *(_QWORD *)&v55 = v25;
      v52 = v25;
    }
    else
    {
      v52 = (_SLIST_ENTRY *)(a2 + 320);
    }
    goto LABEL_58;
  }
  if ( (v24 & 0x400) == 0 || (v25 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2C8uLL, 0x5366744Eu);
    *(_QWORD *)&v55 = PoolWithTag;
    v52 = PoolWithTag;
LABEL_57:
    v25 = PoolWithTag;
    goto LABEL_58;
  }
  v52 = (_SLIST_ENTRY *)(a2 + 320);
LABEL_58:
  memset(v25, 0, v23);
  LOWORD(v25->Next) = v22;
  WORD1(v25->Next) = v23;
  if ( (v21 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 104) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 24) || !*(_QWORD *)(a1 + 72) )
        goto LABEL_69;
      v28 = 0;
      v54 = 0;
      while ( v28 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v28 + 40) )
          goto LABEL_69;
        v54 = ++v28;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_69:
        if ( !*(_QWORD *)(a2 + 104) )
        {
          v29 = *(_WORD **)(a2 + 96);
          if ( *v29 == 1859 )
            EresourcePriv = (struct _ERESOURCE *)(v29 + 120);
          else
            EresourcePriv = NtfsAllocateEresourcePriv();
          *(_QWORD *)(a2 + 104) = EresourcePriv;
        }
      }
      else
      {
        LOBYTE(v27) = 1;
        NtfsAddPagingIoToFcb(a1, a2, v27);
      }
    }
    v25[1].Next = *(_SLIST_ENTRY **)(a2 + 104);
  }
  v31 = (PSLIST_ENTRY)((char *)v25 + 152);
  v32 = (_SLIST_ENTRY *)(a2 + 56);
  v33 = *(_QWORD *)(a2 + 56);
  if ( *(_QWORD *)(v33 + 8) != a2 + 56 )
    __fastfail(3u);
  v31->Next = (_SLIST_ENTRY *)v33;
  v25[10].Next = v32;
  *(_QWORD *)(v33 + 8) = v31;
  v32->Next = v31;
  v34 = v21 | 8;
  *((_QWORD *)&v25[10].Next + 1) = a2;
  v35 = v25 + 11;
  v59 = v25 + 11;
  v25[11].Next = *(_SLIST_ENTRY **)(a2 + 88);
  v36 = *(_WORD *)a4;
  if ( *(_WORD *)a4 )
  {
    if ( v36 == 8 && *(_QWORD *)a4[1] == *(_QWORD *)L"$I30" )
    {
      *(UNICODE_STRING *)((char *)&v25[15] + 8) = NtfsFileNameIndex;
    }
    else
    {
      *((_WORD *)&v25[15].Next + 4) = v36;
      *((_WORD *)&v25[15].Next + 5) = *(_WORD *)a4 + 2;
      v37 = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 2LL, 0x7346744Eu);
      *((_QWORD *)&v55 + 1) = v37;
      v25[16].Next = v37;
      memmove(v37, a4[1], *(unsigned __int16 *)a4);
      *((_WORD *)&v25[16].Next->Next + ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  v67 = v25 + 15;
  LODWORD(v25[15].Next) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)&v25[10].Next + 1) + 4LL) & 0x100) == 0 )
    LODWORD(v25[31].Next) |= 0x80u;
  if ( v22 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v25[37].Next + 1), (POOL_TYPE)512);
    v62 = (char *)(&v25[37].Next + 1);
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v25[39].Next + 1), (POOL_TYPE)512);
    v63 = (char *)(&v25[39].Next + 1);
    v35 = v59;
  }
  if ( (v34 & 2) != 0 )
  {
    LODWORD(v25[31].Next) |= 0x10u;
    v38 = ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    v25[3].Next = (_SLIST_ENTRY *)v38;
    *((_QWORD *)&v56 + 1) = v38;
    *(_DWORD *)v38 = 1;
    *((_QWORD *)v38 + 1) = 0LL;
    *((_DWORD *)v38 + 4) = 0;
    KeInitializeEvent((PRKEVENT)v38 + 1, SynchronizationEvent, 0);
  }
  else
  {
    v25[3].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 8LL);
  }
  v39 = BYTE4(v25->Next);
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    BYTE4(v25->Next) = v39 | 0x40;
    BYTE6(v25->Next) |= 8u;
  }
  else
  {
    BYTE4(v25->Next) = v39 | 0x40;
    BYTE6(v25->Next) |= 2u;
    HIBYTE(v25->Next) = HIBYTE(v25->Next) & 0xF | 0x30;
    v25[4].Next = (PSLIST_ENTRY)((char *)v25 + 56);
    *((_QWORD *)&v25[3].Next + 1) = (char *)v25 + 56;
    *((_QWORD *)&v25[4].Next + 1) = 0LL;
    v25[5].Next = 0LL;
    *((_QWORD *)&v25[5].Next + 1) = 0LL;
    v25[6].Next = 0LL;
    if ( a2 != -304 )
      v25[5].Next = (_SLIST_ENTRY *)(a2 + 304);
  }
  v40 = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 168LL);
  if ( LOWORD(v40->Next) )
  {
    ++dword_1C007E554;
    v41 = ExpInterlockedPopEntrySList(&NtfsScbNonpagedLookasideList);
    if ( !v41 )
    {
      ++dword_1C007E558;
      v41 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C007E570)(
                            (unsigned int)dword_1C007E564,
                            (unsigned int)dword_1C007E56C,
                            (unsigned int)dword_1C007E568);
    }
    *(_QWORD *)&v56 = v41;
    v25[17].Next = v41;
    v41->Next = 0LL;
    *((_QWORD *)&v41->Next + 1) = 0LL;
    v41[1].Next = 0LL;
    *((_QWORD *)&v41[1].Next + 1) = 0LL;
    v41[2].Next = 0LL;
    *((_QWORD *)&v41[2].Next + 1) = 0LL;
    v41[3].Next = 0LL;
    *((_QWORD *)&v41[3].Next + 1) = 0LL;
    v41[4].Next = 0LL;
    LOWORD(v25[17].Next->Next) = 1799;
    WORD1(v25[17].Next->Next) = 72;
    *((_QWORD *)&v25[17].Next[2].Next + 1) = v35->Next;
    HIDWORD(v25[17].Next[4].Next) = 0;
  }
  else
  {
    *(_QWORD *)&v56 = *(_QWORD *)(a2 + 96) + 168LL;
    v25[17].Next = v40;
    v40->Next = 0LL;
    *((_QWORD *)&v40->Next + 1) = 0LL;
    v40[1].Next = 0LL;
    *((_QWORD *)&v40[1].Next + 1) = 0LL;
    v40[2].Next = 0LL;
    *((_QWORD *)&v40[2].Next + 1) = 0LL;
    v40[3].Next = 0LL;
    *((_QWORD *)&v40[3].Next + 1) = 0LL;
    v40[4].Next = 0LL;
    LOWORD(v25[17].Next->Next) = 1799;
    WORD1(v25[17].Next->Next) = 72;
    *((_QWORD *)&v25[17].Next[2].Next + 1) = v35->Next;
    HIDWORD(v25[17].Next[4].Next) = 1;
  }
  FsRtlInitializeEofLock(&v25[6].Next + 1, v25);
  v42 = v25 + 31;
  v43 = 1;
  if ( ((__int64)v25[31].Next & 0x10) != 0 )
    v43 = 512;
  NtfsInitializeNtfsMcb((__int64)&v25[24], (__int64)v25, &v25[18].Next, v43);
  v60 = v25 + 24;
  FsLibInitializeRangeLock(&v25[17].Next[3].Next);
  v61 = (__int64)&v25[17].Next[3];
  *((_QWORD *)&v25[29].Next + 1) = v25 + 29;
  v25[29].Next = v25 + 29;
  if ( (unsigned __int16)(v22 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)&v25[5].Next + 1);
    v64 = (char *)(&v25[5].Next + 1);
  }
  if ( v22 == 1797 )
  {
    v25[35].Next = (PSLIST_ENTRY)((char *)v25 + 552);
    *((_QWORD *)&v25[34].Next + 1) = (char *)v25 + 552;
    if ( (v34 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 88) + 1960LL) == *(_QWORD *)(a2 + 8)
      && *(_WORD *)a4 == 4
      && *(_DWORD *)a4[1] == *(_DWORD *)L"$J" )
    {
      LODWORD(v42->Next) |= 1u;
    }
  }
  else
  {
    v25[34].Next = (PSLIST_ENTRY)((char *)v25 + 536);
    *((_QWORD *)&v25[33].Next + 1) = (char *)v25 + 536;
    if ( a3 == 160 )
    {
      v25[38].Next = (PSLIST_ENTRY)((char *)v25 + 600);
      *((_QWORD *)&v25[37].Next + 1) = (char *)v25 + 600;
      *((_QWORD *)&v25[43].Next + 1) = v25 + 43;
      v25[43].Next = v25 + 43;
    }
  }
  v57 = 0;
  v58 = 0x10000;
  if ( LODWORD(v67->Next) == 160
    || LODWORD(v67->Next) == 128
    && !*((_WORD *)&v25[15].Next + 4)
    && *(_DWORD *)(*((_QWORD *)&v25[10].Next + 1) + 8LL) <= 2u )
  {
    LODWORD(v42->Next) |= 8u;
  }
  if ( (v34 & 1) != 0 )
    LODWORD(v42->Next) |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    LODWORD(v42->Next) |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    LODWORD(v42->Next) |= 0x4000000u;
  if ( (*(_DWORD *)(a2 + 160) & 0x20000000) != 0 && LODWORD(v67->Next) == 160 && (wchar_t *)v25[16].Next != L"$I30" )
    LODWORD(v42->Next) |= 4u;
  *((_QWORD *)&v25->Next + 1) = *(_QWORD *)(a2 + 96) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)&v25[12].Next + 3) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v44 = v34 & 0xEF;
  v45 = v25 + 32;
  if ( !v25[32].Next )
  {
    v46 = *((_QWORD *)&v25[10].Next + 1);
    if ( !*(_QWORD *)(v46 + 296) )
      *(_QWORD *)(v46 + 296) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v46 + 88),
                                 *(volatile signed __int32 **)(v46 + 280),
                                 (_QWORD *)(v46 + 8),
                                 *(_WORD *)(v46 + 4) & 0x400,
                                 0,
                                 1);
    v47 = *(_QWORD *)(v46 + 296);
    if ( v47 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v47 + 136), 1u);
      if ( !*(_QWORD *)(v46 + 280) )
      {
        v48 = *(_QWORD *)(v47 + 40);
        if ( v48 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v48 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v47 + 40) + 36LL));
          v49 = *(_QWORD *)(v46 + 280);
          if ( v49 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v49 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v46 + 280) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v46 + 280));
          }
          *(_QWORD *)(v46 + 280) = *(_QWORD *)(v47 + 40);
          v25 = v52;
        }
      }
      if ( a6 )
      {
        v45->Next = (_SLIST_ENTRY *)a6;
        ++*(_DWORD *)(a6 + 28);
        v50 = v67;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v47 + 136));
        v50 = v67;
        v45->Next = (_SLIST_ENTRY *)TxfCreateTxfScb(v59->Next, v47, LODWORD(v67->Next), &v25[15].Next + 1, 1, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v47 + 136), 1u);
      }
      if ( LODWORD(v50->Next) == 128 && v45->Next )
      {
        if ( (*(_DWORD *)(v47 + 4) & 0x100) != 0 )
          *((_DWORD *)&v45->Next[1].Next + 2) |= 1u;
        if ( (*(_DWORD *)(&v45->Next[1].Next + 1) & 6) != 0 )
          LODWORD(v42->Next) |= 0x200000u;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v47 + 136));
    }
  }
  if ( (v44 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  return v25;
}
