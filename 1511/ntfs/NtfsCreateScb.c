/*
 * XREFs of NtfsCreateScb @ 0x1C00E2620
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsUpgradeFileSecurity @ 0x1C0028028 (NtfsUpgradeFileSecurity.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     TxfIsNameVisibleInParent @ 0x1C00451C0 (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00912CC (NtfsAcquireParentForSystemFile.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C0092A60 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsRemoveDataAttributes @ 0x1C009A6B4 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009B058 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsFindPrefix @ 0x1C00C3100 (NtfsFindPrefix.c)
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00D3C30 (NtfsQueryFileLayoutWorker.c)
 *     NtfsWalkUpTree @ 0x1C00D4970 (NtfsWalkUpTree.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsBreakBatchOplock @ 0x1C00E22F0 (NtfsBreakBatchOplock.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsBuildRelativeName @ 0x1C00EDC60 (NtfsBuildRelativeName.c)
 *     TxfGetNextIsoStream @ 0x1C00EEA10 (TxfGetNextIsoStream.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00F9670 (NtfsInitializeRecordAllocation.c)
 *     NtfsModifySecurity @ 0x1C010328C (NtfsModifySecurity.c)
 *     NtfsOpenRootDirectory @ 0x1C0107A00 (NtfsOpenRootDirectory.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtfsUpgradeSecurity @ 0x1C011FF2C (NtfsUpgradeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     MakeRoomForAttribute @ 0x1C01250B0 (MakeRoomForAttribute.c)
 *     NtfsSetBitmapBits @ 0x1C0131570 (NtfsSetBitmapBits.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C013AB38 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C0193558 (NtfsRemoveReparsePoint.c)
 *     NtfsLookupLcnWorker @ 0x1C019DFD0 (NtfsLookupLcnWorker.c)
 *     NtfsCleanDirectory @ 0x1C01AAFC8 (NtfsCleanDirectory.c)
 *     NtfsDeleteReparsePoint @ 0x1C01B3280 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01B9C34 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BD964 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C2850 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01C78E4 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01C8710 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01C9EB0 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01CFD40 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C01DDA04 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01DE918 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C01DF864 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C01E0E28 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C01E244C (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C01E6718 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C01E7AA4 (TxfUndoMoveAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibUninitializeRangeLock @ 0x1C0015C6C (FsLibUninitializeRangeLock.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0015CA0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsAllocateEresourcePriv @ 0x1C00173A8 (NtfsAllocateEresourcePriv.c)
 *     NtfsInitializeNtfsMcb @ 0x1C001AFBC (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeRangeLock @ 0x1C001EED8 (FsLibInitializeRangeLock.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCreateTxfFcb @ 0x1C00DDE60 (TxfCreateTxfFcb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00EF570 (NtfsAddPagingIoToFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C01354B4 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0145C50 (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

PSLIST_ENTRY __fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v10; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rsi
  _QWORD *v13; // rax
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  bool v16; // zf
  __int64 v17; // rcx
  char v19; // bl
  __int16 v20; // di
  int v21; // eax
  PSLIST_ENTRY v22; // rsi
  __int64 v23; // r8
  char *v24; // rcx
  __int64 v25; // rdx
  char v26; // bl
  __int16 v27; // dx
  char v28; // al
  _SLIST_ENTRY *v29; // rcx
  _SLIST_ENTRY *v30; // r13
  int v31; // eax
  _SLIST_ENTRY *v32; // rcx
  char v33; // bl
  __int64 v34; // rdi
  __int64 v35; // r15
  PSLIST_ENTRY v36; // rax
  _WORD *v37; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  unsigned int i; // ecx
  _SLIST_ENTRY *v40; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  PVOID v42; // rax
  _SLIST_ENTRY *v43; // r12
  _SLIST_ENTRY *v44; // rdi
  __int16 v45; // ax
  __int64 v46; // rax
  __int64 v47; // rax
  char v48; // [rsp+30h] [rbp-A8h]
  _SLIST_ENTRY *v49; // [rsp+40h] [rbp-98h]
  char v50; // [rsp+48h] [rbp-90h] BYREF
  _SLIST_ENTRY *v51; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v52; // [rsp+58h] [rbp-80h]
  unsigned int v53; // [rsp+60h] [rbp-78h]
  __int128 v54; // [rsp+68h] [rbp-70h]
  __int128 v55; // [rsp+78h] [rbp-60h]
  __int64 v56; // [rsp+88h] [rbp-50h]
  char *v57; // [rsp+90h] [rbp-48h]
  char *v58; // [rsp+98h] [rbp-40h]
  char *v59; // [rsp+A0h] [rbp-38h]
  PSLIST_ENTRY v60; // [rsp+A8h] [rbp-30h]
  char *v62; // [rsp+110h] [rbp+38h]
  __int16 v63; // [rsp+110h] [rbp+38h]
  _SLIST_ENTRY *v64; // [rsp+110h] [rbp+38h]

  v10 = &v50;
  if ( a7 )
    v10 = a7;
  v62 = v10;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v11 = 0LL;
  v12 = (_QWORD *)(a2 + 56);
  while ( 1 )
  {
    v13 = v11 ? *(_QWORD **)(v11 + 152) : (_QWORD *)*v12;
    if ( v13 == v12 )
      break;
    v11 = (__int64)(v13 - 19);
    if ( v13 == (_QWORD *)152 )
      break;
    if ( a6 )
    {
      v16 = *(_QWORD *)(v11 + 512) == a6;
      goto LABEL_14;
    }
    v14 = *(_QWORD *)(v11 + 512);
    if ( (!v14 || (*(_DWORD *)(v14 + 24) & 6) == 0)
      && a3 == *(_DWORD *)(v11 + 240)
      && (*(_DWORD *)(v11 + 496) & 0x1000040) == 0 )
    {
      v15 = *(_WORD *)(v11 + 248);
      if ( v15 == *(_WORD *)a4 )
      {
        v16 = memcmp(*(const void **)(v11 + 256), a4[1], v15) == 0;
LABEL_14:
        if ( v16 )
        {
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
          *v62 = 1;
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
          {
            if ( *(_BYTE *)(a1 + 24) != 3 && (*(_DWORD *)(a1 + 8) & 0x400000) == 0 )
            {
              v17 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL);
              if ( !v17 || *(_QWORD *)(v11 + 168) != *(_QWORD *)(v17 + 168) )
                NtfsSnapshotScb(a1, v11);
            }
          }
          return (PSLIST_ENTRY)v11;
        }
      }
    }
  }
  if ( a5 )
  {
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    return 0LL;
  }
  v19 = v48 & 0xE0 | 0x11;
  v58 = 0LL;
  v60 = 0LL;
  v56 = 0LL;
  v59 = 0LL;
  v57 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  *v62 = 0;
  if ( a3 == 160 )
  {
    if ( *(_DWORD *)(a2 + 8) == 5 )
      v45 = 1796;
    else
      v45 = 1795;
    v63 = v45;
    v20 = 712;
  }
  else if ( *(_DWORD *)(a2 + 8) <= 1u && (a3 == 128 || a3 == 176) )
  {
    v63 = 1798;
    v20 = 672;
  }
  else
  {
    v63 = 1797;
    v20 = 584;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v19 = v48 & 0xE0 | 0x14;
  }
  v21 = *(_DWORD *)(a2 + 4);
  if ( (v21 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, v20, 0x6E66744Eu);
    *(_QWORD *)&v54 = PoolWithTag;
    v49 = PoolWithTag;
    v19 |= 2u;
LABEL_108:
    v22 = PoolWithTag;
    goto LABEL_35;
  }
  if ( a3 != 160 )
  {
    if ( a3 != 128 || (v22 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
    {
      ++dword_1C0078F14;
      v22 = ExpInterlockedPopEntrySList(&NtfsScbDataLookasideList);
      if ( !v22 )
      {
        ++dword_1C0078F18;
        v22 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0078F30)(
                              (unsigned int)dword_1C0078F24,
                              (unsigned int)dword_1C0078F2C,
                              (unsigned int)dword_1C0078F28);
      }
      *(_QWORD *)&v54 = v22;
      v49 = v22;
    }
    else
    {
      v49 = (_SLIST_ENTRY *)(a2 + 320);
    }
    goto LABEL_35;
  }
  if ( (v21 & 0x400) == 0 || (v22 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2C8uLL, 0x5366744Eu);
    *(_QWORD *)&v54 = PoolWithTag;
    v49 = PoolWithTag;
    goto LABEL_108;
  }
  v49 = (_SLIST_ENTRY *)(a2 + 320);
LABEL_35:
  memset(v22, 0, v20);
  LOWORD(v22->Next) = v63;
  WORD1(v22->Next) = v20;
  if ( (v19 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 104) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 24) || !*(_QWORD *)(a1 + 72) )
        goto LABEL_92;
      for ( i = 0; ; ++i )
      {
        v53 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) )
          goto LABEL_92;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_92:
        if ( !*(_QWORD *)(a2 + 104) )
        {
          v37 = *(_WORD **)(a2 + 96);
          if ( *v37 == 1859 )
            EresourcePriv = (struct _ERESOURCE *)(v37 + 120);
          else
            EresourcePriv = NtfsAllocateEresourcePriv();
          *(_QWORD *)(a2 + 104) = EresourcePriv;
        }
      }
      else
      {
        LOBYTE(v23) = 1;
        NtfsAddPagingIoToFcb(a1, a2, v23);
      }
    }
    v22[1].Next = *(_SLIST_ENTRY **)(a2 + 104);
  }
  v24 = (char *)(&v22[9].Next + 1);
  v25 = *(_QWORD *)(a2 + 56);
  *((_QWORD *)&v22[9].Next + 1) = v25;
  v22[10].Next = (_SLIST_ENTRY *)(a2 + 56);
  if ( *(_QWORD *)(v25 + 8) != a2 + 56 )
    __fastfail(3u);
  *(_QWORD *)(v25 + 8) = v24;
  *(_QWORD *)(a2 + 56) = v24;
  v26 = v19 | 8;
  *((_QWORD *)&v22[10].Next + 1) = a2;
  v52 = v22 + 11;
  v22[11].Next = *(_SLIST_ENTRY **)(a2 + 88);
  v27 = *(_WORD *)a4;
  if ( *(_WORD *)a4 )
  {
    if ( v27 == 8 && *(_QWORD *)a4[1] == *(_QWORD *)L"$I30" )
    {
      *(UNICODE_STRING *)((char *)&v22[15] + 8) = NtfsFileNameIndex;
    }
    else
    {
      *((_WORD *)&v22[15].Next + 4) = v27;
      *((_WORD *)&v22[15].Next + 5) = *(_WORD *)a4 + 2;
      v40 = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 2LL, 0x7346744Eu);
      *((_QWORD *)&v54 + 1) = v40;
      v22[16].Next = v40;
      memmove(v40, a4[1], *(unsigned __int16 *)a4);
      *((_WORD *)&v22[16].Next->Next + ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  v51 = v22 + 15;
  LODWORD(v22[15].Next) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)&v22[10].Next + 1) + 4LL) & 0x100) == 0 )
    LODWORD(v22[31].Next) |= 0x80u;
  if ( v63 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v22[37].Next + 1), (POOL_TYPE)512);
    v59 = (char *)(&v22[37].Next + 1);
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v22[39].Next + 1), (POOL_TYPE)512);
    v57 = (char *)(&v22[39].Next + 1);
  }
  if ( (v26 & 2) != 0 )
  {
    LODWORD(v22[31].Next) |= 0x10u;
    v42 = ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    v22[3].Next = (_SLIST_ENTRY *)v42;
    *((_QWORD *)&v55 + 1) = v42;
    *(_DWORD *)v42 = 1;
    *((_QWORD *)v42 + 1) = 0LL;
    *((_DWORD *)v42 + 4) = 0;
    KeInitializeEvent((PRKEVENT)v42 + 1, SynchronizationEvent, 0);
  }
  else
  {
    v22[3].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 8LL);
  }
  v28 = BYTE4(v22->Next);
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    BYTE4(v22->Next) = v28 | 0x40;
    BYTE6(v22->Next) |= 8u;
  }
  else
  {
    BYTE4(v22->Next) = v28 | 0x40;
    BYTE6(v22->Next) |= 2u;
    HIBYTE(v22->Next) = HIBYTE(v22->Next) & 0xF | 0x30;
    v22[4].Next = (PSLIST_ENTRY)((char *)v22 + 56);
    *((_QWORD *)&v22[3].Next + 1) = (char *)v22 + 56;
    *((_QWORD *)&v22[4].Next + 1) = 0LL;
    v22[5].Next = 0LL;
    *((_QWORD *)&v22[5].Next + 1) = 0LL;
    v22[6].Next = 0LL;
    if ( a2 != -304 )
      v22[5].Next = (_SLIST_ENTRY *)(a2 + 304);
  }
  v29 = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 168LL);
  if ( LOWORD(v29->Next) )
  {
    ++unk_1C0078C54;
    v36 = ExpInterlockedPopEntrySList(&NtfsScbNonpagedLookasideList);
    if ( !v36 )
    {
      ++unk_1C0078C58;
      v36 = (PSLIST_ENTRY)unk_1C0078C70(unk_1C0078C64, unk_1C0078C6C, unk_1C0078C68);
    }
    *(_QWORD *)&v55 = v36;
    v22[17].Next = v36;
    memset(v36, 0, 0x48uLL);
    LOWORD(v22[17].Next->Next) = 1799;
    WORD1(v22[17].Next->Next) = 72;
    *((_QWORD *)&v22[17].Next[2].Next + 1) = v52->Next;
    HIDWORD(v22[17].Next[4].Next) = 0;
  }
  else
  {
    *(_QWORD *)&v55 = *(_QWORD *)(a2 + 96) + 168LL;
    v22[17].Next = v29;
    memset(v29, 0, 0x48uLL);
    LOWORD(v22[17].Next->Next) = 1799;
    WORD1(v22[17].Next->Next) = 72;
    *((_QWORD *)&v22[17].Next[2].Next + 1) = v52->Next;
    HIDWORD(v22[17].Next[4].Next) = 1;
  }
  FsRtlInitializeEofLock(&v22[6].Next + 1, v22);
  v30 = v22 + 31;
  if ( ((__int64)v22[31].Next & 0x10) != 0 )
    v31 = 512;
  else
    v31 = 1;
  NtfsInitializeNtfsMcb((__int64)&v22[24], (__int64)v22, &v22[18].Next, v31);
  v60 = v22 + 24;
  FsLibInitializeRangeLock(&v22[17].Next[3].Next);
  v56 = (__int64)&v22[17].Next[3];
  *((_QWORD *)&v22[29].Next + 1) = v22 + 29;
  v22[29].Next = v22 + 29;
  if ( (unsigned __int16)(v63 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)&v22[5].Next + 1);
    v58 = (char *)(&v22[5].Next + 1);
  }
  if ( v63 == 1797 )
  {
    v22[35].Next = (PSLIST_ENTRY)((char *)v22 + 552);
    *((_QWORD *)&v22[34].Next + 1) = (char *)v22 + 552;
    if ( (v26 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 88) + 1952LL) == *(_QWORD *)(a2 + 8)
      && *(_WORD *)a4 == 4
      && *(_DWORD *)a4[1] == *(_DWORD *)L"$J" )
    {
      LODWORD(v30->Next) |= 1u;
    }
  }
  else
  {
    v22[34].Next = (PSLIST_ENTRY)((char *)v22 + 536);
    *((_QWORD *)&v22[33].Next + 1) = (char *)v22 + 536;
    if ( a3 == 160 )
    {
      v22[38].Next = (PSLIST_ENTRY)((char *)v22 + 600);
      *((_QWORD *)&v22[37].Next + 1) = (char *)v22 + 600;
      *((_QWORD *)&v22[43].Next + 1) = v22 + 43;
      v22[43].Next = v22 + 43;
    }
  }
  v32 = v51;
  if ( LODWORD(v51->Next) == 160
    || LODWORD(v51->Next) == 128
    && !*((_WORD *)&v22[15].Next + 4)
    && *(_DWORD *)(*((_QWORD *)&v22[10].Next + 1) + 8LL) <= 2u )
  {
    LODWORD(v30->Next) |= 8u;
  }
  if ( (v26 & 1) != 0 )
    LODWORD(v30->Next) |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    LODWORD(v30->Next) |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    LODWORD(v30->Next) |= 0x4000000u;
  if ( (*(_DWORD *)(a2 + 160) & 0x20000000) != 0 && LODWORD(v32->Next) == 160 && (wchar_t *)v22[16].Next != L"$I30" )
    LODWORD(v30->Next) |= 4u;
  *((_QWORD *)&v22->Next + 1) = *(_QWORD *)(a2 + 96) + 64LL;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v33 = v26 & 0xEF;
  v64 = v22 + 32;
  if ( !v22[32].Next )
  {
    v34 = *((_QWORD *)&v22[10].Next + 1);
    if ( !*(_QWORD *)(v34 + 296) )
      *(_QWORD *)(v34 + 296) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v34 + 88),
                                 *(volatile signed __int32 **)(v34 + 280),
                                 (_QWORD *)(v34 + 8),
                                 *(_WORD *)(v34 + 4) & 0x400,
                                 0,
                                 1);
    v35 = *(_QWORD *)(v34 + 296);
    if ( v35 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
      if ( !*(_QWORD *)(v34 + 280) )
      {
        v46 = *(_QWORD *)(v35 + 40);
        if ( v46 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v46 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v35 + 40) + 36LL));
          v47 = *(_QWORD *)(v34 + 280);
          if ( v47 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v47 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v34 + 280) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v34 + 280));
          }
          *(_QWORD *)(v34 + 280) = *(_QWORD *)(v35 + 40);
          v22 = v49;
        }
      }
      if ( a6 )
      {
        v44 = v64;
        v64->Next = (_SLIST_ENTRY *)a6;
        ++*(_DWORD *)(a6 + 28);
        v43 = v51;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
        v43 = v51;
        v44 = v64;
        v64->Next = (_SLIST_ENTRY *)TxfCreateTxfScb(v52->Next, v35, LODWORD(v51->Next), &v22[15].Next + 1, 1, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v35 + 136), 1u);
      }
      if ( LODWORD(v43->Next) == 128 && v44->Next )
      {
        if ( (*(_DWORD *)(v35 + 4) & 0x100) != 0 )
          *((_DWORD *)&v44->Next[1].Next + 2) |= 1u;
        if ( (*(_DWORD *)(&v44->Next[1].Next + 1) & 6) != 0 )
          LODWORD(v30->Next) |= 0x200000u;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v35 + 136));
    }
  }
  if ( (v33 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  return v22;
}
