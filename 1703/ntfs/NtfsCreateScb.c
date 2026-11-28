/*
 * XREFs of NtfsCreateScb @ 0x1C00C4F10
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0024C10 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeFileSecurity @ 0x1C00296B4 (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C004871C (TxfIsNameVisibleInParent.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C009DE00 (NtfsAcquireParentForSystemFile.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0920 (NtfsQueryFileLayoutWorker.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00A7FC0 (NtfsInitializeRecordAllocation.c)
 *     NtfsWalkUpTree @ 0x1C00BCB00 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00BD690 (NtfsBuildRelativeName.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00BF5F4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtfsBreakBatchOplock @ 0x1C00C4080 (NtfsBreakBatchOplock.c)
 *     NtfsFindPrefix @ 0x1C00C5BB0 (NtfsFindPrefix.c)
 *     NtfsFindStartingNode @ 0x1C00C6F30 (NtfsFindStartingNode.c)
 *     NtfsCommonCreate @ 0x1C00C7F50 (NtfsCommonCreate.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsModifySecurity @ 0x1C00E9AD4 (NtfsModifySecurity.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00F3DF0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     TxfGetNextIsoStream @ 0x1C010E580 (TxfGetNextIsoStream.c)
 *     MakeRoomForAttribute @ 0x1C0111590 (MakeRoomForAttribute.c)
 *     NtfsRemoveDataAttributes @ 0x1C0114314 (NtfsRemoveDataAttributes.c)
 *     NtfsUpgradeSecurity @ 0x1C011E610 (NtfsUpgradeSecurity.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtfsOpenRootDirectory @ 0x1C013C46C (NtfsOpenRootDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C01534CC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C01A9A70 (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01B73F0 (NtfsLookupLcnWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01BF0E8 (NtfsSetBitmapBits.c)
 *     NtfsCleanDirectory @ 0x1C01C5910 (NtfsCleanDirectory.c)
 *     NtfsDeleteReparsePoint @ 0x1C01CDDB8 (NtfsDeleteReparsePoint.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01D54F4 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01E4040 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01E4F38 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01E7168 (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01EF6A0 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C01FDC64 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C01FEB9C (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02002C0 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0201830 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0203104 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C0207840 (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0208F18 (TxfUndoMoveAttr.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibUninitializeRangeLock @ 0x1C00083A0 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C0008408 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C0008438 (NtfsUninitializeNtfsMcb.c)
 *     NtfsInitializeNtfsMcb @ 0x1C0008D3C (NtfsInitializeNtfsMcb.c)
 *     FsLibInitializeRangeLock @ 0x1C0008DB0 (FsLibInitializeRangeLock.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsAllocateEresourcePriv @ 0x1C002083C (NtfsAllocateEresourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00C3D60 (TxfCreateTxfFcb.c)
 *     NtfsAddPagingIoToFcb @ 0x1C011036C (NtfsAddPagingIoToFcb.c)
 *     TxfDereferenceTxfScb @ 0x1C014DD90 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C015A798 (TxfCreateTxfScb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 */

PSLIST_ENTRY __fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v10; // r15
  __int64 v11; // rsi
  _QWORD *v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  bool v16; // zf
  __int64 v18; // rax
  char v19; // bl
  __int16 v20; // r15
  __int16 v21; // si
  int v22; // eax
  PSLIST_ENTRY v23; // r14
  __int64 v24; // r8
  _SLIST_ENTRY *v25; // rcx
  _SLIST_ENTRY *v26; // rax
  __int64 v27; // rdx
  char v28; // bl
  __int16 v29; // dx
  int v30; // eax
  _SLIST_ENTRY *v31; // rcx
  int v32; // r9d
  _SLIST_ENTRY *v33; // r15
  _SLIST_ENTRY *v34; // rcx
  char v35; // bl
  PSLIST_ENTRY v36; // r12
  __int64 v37; // rsi
  __int64 v38; // r13
  PSLIST_ENTRY v39; // rax
  _WORD *v40; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  unsigned int i; // ecx
  _SLIST_ENTRY *v43; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  PVOID v45; // rax
  _SLIST_ENTRY *v46; // rsi
  __int16 v47; // ax
  __int64 v48; // rax
  __int64 v49; // rax
  char v50; // [rsp+30h] [rbp-A8h]
  _SLIST_ENTRY *v51; // [rsp+40h] [rbp-98h]
  char v52; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v53; // [rsp+4Ch] [rbp-8Ch]
  _SLIST_ENTRY *v54; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v55; // [rsp+58h] [rbp-80h]
  __int128 v56; // [rsp+60h] [rbp-78h]
  __int128 v57; // [rsp+70h] [rbp-68h]
  PSLIST_ENTRY v58; // [rsp+80h] [rbp-58h]
  __int64 v59; // [rsp+88h] [rbp-50h]
  char *v60; // [rsp+90h] [rbp-48h]
  char *v61; // [rsp+98h] [rbp-40h]
  char *v62; // [rsp+A0h] [rbp-38h]
  __int16 v64; // [rsp+110h] [rbp+38h]

  v10 = &v52;
  if ( a7 )
    v10 = a7;
  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v11 = 0LL;
  v12 = (_QWORD *)(a2 + 56);
  while ( 1 )
  {
    v13 = v11 ? *(_QWORD **)(v11 + 152) : (_QWORD *)*v12;
    if ( v13 == v12 )
      break;
    v11 = (__int64)(v13 - 19);
    if ( !v11 )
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
          *v10 = 1;
          if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v11 + 168) + 96LL) + 64LL)) )
          {
            if ( *(_BYTE *)(a1 + 24) != 3 && (*(_DWORD *)(a1 + 8) & 0x400000) == 0 )
            {
              v18 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL);
              if ( !v18 || *(_QWORD *)(v11 + 168) != *(_QWORD *)(v18 + 168) )
                NtfsSnapshotScb(a1, v11);
            }
          }
          if ( (*(_DWORD *)(v11 + 184) & 0x1000000) != 0 )
            NtfsDeleteEncryptionContext(v11);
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
  v19 = v50 & 0xE0 | 0x11;
  v62 = 0LL;
  v58 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v56 = 0LL;
  v57 = 0LL;
  *v10 = 0;
  if ( a3 == 160 )
  {
    if ( *(_DWORD *)(a2 + 8) == 5 )
      v47 = 1796;
    else
      v47 = 1795;
    v64 = v47;
    v21 = 712;
    v20 = v47;
  }
  else if ( *(_DWORD *)(a2 + 8) <= 1u && (a3 == 128 || a3 == 176) )
  {
    v20 = 1798;
    v64 = 1798;
    v21 = 672;
  }
  else
  {
    v20 = 1797;
    v64 = 1797;
    v21 = 584;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v19 = v50 & 0xE0 | 0x14;
  }
  v22 = *(_DWORD *)(a2 + 4);
  if ( (v22 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, v21, 0x6E66744Eu);
    *(_QWORD *)&v56 = PoolWithTag;
    v51 = PoolWithTag;
    v19 |= 2u;
LABEL_113:
    v23 = PoolWithTag;
    goto LABEL_39;
  }
  if ( a3 != 160 )
  {
    if ( a3 != 128 || (v23 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
    {
      ++dword_1C0084194;
      v23 = ExpInterlockedPopEntrySList(&NtfsScbDataLookasideList);
      if ( !v23 )
      {
        ++dword_1C0084198;
        v23 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C00841B0)(
                              (unsigned int)dword_1C00841A4,
                              (unsigned int)dword_1C00841AC,
                              (unsigned int)dword_1C00841A8);
      }
      *(_QWORD *)&v56 = v23;
      v51 = v23;
    }
    else
    {
      v51 = (_SLIST_ENTRY *)(a2 + 320);
    }
    goto LABEL_39;
  }
  if ( (v22 & 0x400) == 0 || (v23 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2C8uLL, 0x5366744Eu);
    *(_QWORD *)&v56 = PoolWithTag;
    v51 = PoolWithTag;
    goto LABEL_113;
  }
  v51 = (_SLIST_ENTRY *)(a2 + 320);
LABEL_39:
  memset(v23, 0, v21);
  LOWORD(v23->Next) = v20;
  WORD1(v23->Next) = v21;
  if ( (v19 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 104) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 24) || !*(_QWORD *)(a1 + 72) )
        goto LABEL_97;
      for ( i = 0; ; ++i )
      {
        v53 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) )
          goto LABEL_97;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_97:
        if ( !*(_QWORD *)(a2 + 104) )
        {
          v40 = *(_WORD **)(a2 + 96);
          if ( *v40 == 1859 )
            EresourcePriv = (struct _ERESOURCE *)(v40 + 120);
          else
            EresourcePriv = NtfsAllocateEresourcePriv();
          *(_QWORD *)(a2 + 104) = EresourcePriv;
        }
      }
      else
      {
        LOBYTE(v24) = 1;
        NtfsAddPagingIoToFcb(a1, a2, v24);
      }
    }
    v23[1].Next = *(_SLIST_ENTRY **)(a2 + 104);
  }
  v25 = (PSLIST_ENTRY)((char *)v23 + 152);
  v26 = (_SLIST_ENTRY *)(a2 + 56);
  v27 = *(_QWORD *)(a2 + 56);
  if ( *(_QWORD *)(v27 + 8) != a2 + 56 )
    __fastfail(3u);
  v25->Next = (_SLIST_ENTRY *)v27;
  v23[10].Next = v26;
  *(_QWORD *)(v27 + 8) = v25;
  v26->Next = v25;
  v28 = v19 | 8;
  *((_QWORD *)&v23[10].Next + 1) = a2;
  v55 = v23 + 11;
  v23[11].Next = *(_SLIST_ENTRY **)(a2 + 88);
  v29 = *(_WORD *)a4;
  if ( *(_WORD *)a4 )
  {
    if ( v29 == 8 && *(_QWORD *)a4[1] == *(_QWORD *)L"$I30" )
    {
      *(UNICODE_STRING *)((char *)&v23[15] + 8) = NtfsFileNameIndex;
    }
    else
    {
      *((_WORD *)&v23[15].Next + 4) = v29;
      *((_WORD *)&v23[15].Next + 5) = *(_WORD *)a4 + 2;
      v43 = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 2LL, 0x7346744Eu);
      *((_QWORD *)&v56 + 1) = v43;
      v23[16].Next = v43;
      memmove(v43, a4[1], *(unsigned __int16 *)a4);
      *((_WORD *)&v23[16].Next->Next + ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  v54 = v23 + 15;
  LODWORD(v23[15].Next) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)&v23[10].Next + 1) + 4LL) & 0x100) == 0 )
    LODWORD(v23[31].Next) |= 0x80u;
  if ( v64 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v23[37].Next + 1), (POOL_TYPE)512);
    v60 = (char *)(&v23[37].Next + 1);
    FsRtlInitializeLargeMcb((PLARGE_MCB)(&v23[39].Next + 1), (POOL_TYPE)512);
    v61 = (char *)(&v23[39].Next + 1);
  }
  if ( (v28 & 2) != 0 )
  {
    LODWORD(v23[31].Next) |= 0x10u;
    v45 = ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    v23[3].Next = (_SLIST_ENTRY *)v45;
    *((_QWORD *)&v57 + 1) = v45;
    *(_DWORD *)v45 = 1;
    *((_QWORD *)v45 + 1) = 0LL;
    *((_DWORD *)v45 + 4) = 0;
    KeInitializeEvent((PRKEVENT)v45 + 1, SynchronizationEvent, 0);
  }
  else
  {
    v23[3].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 8LL);
  }
  v30 = *(_DWORD *)(a2 + 4);
  BYTE4(v23->Next) |= 0x40u;
  if ( (v30 & 4) != 0 )
  {
    BYTE6(v23->Next) |= 8u;
  }
  else
  {
    BYTE6(v23->Next) |= 2u;
    HIBYTE(v23->Next) = HIBYTE(v23->Next) & 0xF | 0x30;
    v23[4].Next = (PSLIST_ENTRY)((char *)v23 + 56);
    *((_QWORD *)&v23[3].Next + 1) = (char *)v23 + 56;
    *((_QWORD *)&v23[4].Next + 1) = 0LL;
    v23[5].Next = 0LL;
    *((_QWORD *)&v23[5].Next + 1) = 0LL;
    v23[6].Next = 0LL;
    if ( a2 != -312 )
      v23[5].Next = (_SLIST_ENTRY *)(a2 + 312);
  }
  v31 = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 168LL);
  if ( LOWORD(v31->Next) )
  {
    ++dword_1C0083F54;
    v39 = ExpInterlockedPopEntrySList(&NtfsScbNonpagedLookasideList);
    if ( !v39 )
    {
      ++dword_1C0083F58;
      v39 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0083F70)(
                            (unsigned int)dword_1C0083F64,
                            (unsigned int)dword_1C0083F6C,
                            (unsigned int)dword_1C0083F68);
    }
    *(_QWORD *)&v57 = v39;
    v23[17].Next = v39;
    memset(v39, 0, 0x48uLL);
    LOWORD(v23[17].Next->Next) = 1799;
    WORD1(v23[17].Next->Next) = 72;
    *((_QWORD *)&v23[17].Next[2].Next + 1) = v55->Next;
    HIDWORD(v23[17].Next[4].Next) = 0;
  }
  else
  {
    *(_QWORD *)&v57 = *(_QWORD *)(a2 + 96) + 168LL;
    v23[17].Next = v31;
    memset(v31, 0, 0x48uLL);
    LOWORD(v23[17].Next->Next) = 1799;
    WORD1(v23[17].Next->Next) = 72;
    *((_QWORD *)&v23[17].Next[2].Next + 1) = v55->Next;
    HIDWORD(v23[17].Next[4].Next) = 1;
  }
  FsRtlInitializeEofLock(&v23[6].Next + 1, v23);
  v32 = 512;
  if ( ((__int64)v23[31].Next & 0x10) == 0 )
    v32 = 1;
  NtfsInitializeNtfsMcb((__int64)&v23[24], (__int64)v23, &v23[18].Next, v32);
  v58 = v23 + 24;
  FsLibInitializeRangeLock(&v23[17].Next[3].Next);
  v59 = (__int64)&v23[17].Next[3];
  *((_QWORD *)&v23[29].Next + 1) = v23 + 29;
  v23[29].Next = v23 + 29;
  if ( (unsigned __int16)(v64 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)&v23[5].Next + 1);
    v62 = (char *)(&v23[5].Next + 1);
  }
  if ( v64 == 1797 )
  {
    v23[35].Next = (PSLIST_ENTRY)((char *)v23 + 552);
    *((_QWORD *)&v23[34].Next + 1) = (char *)v23 + 552;
    if ( (v28 & 4) == 0 && *(_QWORD *)(*(_QWORD *)(a2 + 88) + 2008LL) == *(_QWORD *)(a2 + 8) && *(_WORD *)a4 == 4 )
    {
      v33 = v23 + 31;
      if ( *(_DWORD *)a4[1] == *(_DWORD *)L"$J" )
        LODWORD(v23[31].Next) |= 1u;
    }
    else
    {
      v33 = v23 + 31;
    }
  }
  else
  {
    v23[34].Next = (PSLIST_ENTRY)((char *)v23 + 536);
    *((_QWORD *)&v23[33].Next + 1) = (char *)v23 + 536;
    v33 = v23 + 31;
    if ( a3 == 160 )
    {
      v23[38].Next = (PSLIST_ENTRY)((char *)v23 + 600);
      *((_QWORD *)&v23[37].Next + 1) = (char *)v23 + 600;
      *((_QWORD *)&v23[43].Next + 1) = v23 + 43;
      v23[43].Next = v23 + 43;
    }
  }
  v34 = v54;
  if ( LODWORD(v54->Next) == 160
    || LODWORD(v54->Next) == 128
    && !*((_WORD *)&v23[15].Next + 4)
    && *(_DWORD *)(*((_QWORD *)&v23[10].Next + 1) + 8LL) <= 2u )
  {
    LODWORD(v33->Next) |= 8u;
  }
  if ( (v28 & 1) != 0 )
    LODWORD(v33->Next) |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    LODWORD(v33->Next) |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    LODWORD(v33->Next) |= 0x4000000u;
  if ( (*(_DWORD *)(a2 + 160) & 0x20000000) != 0 && LODWORD(v34->Next) == 160 && (wchar_t *)v23[16].Next != L"$I30" )
    LODWORD(v33->Next) |= 4u;
  *((_QWORD *)&v23->Next + 1) = *(_QWORD *)(a2 + 96) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)&v23[12].Next + 3) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v35 = v28 & 0xEF;
  v36 = v23 + 32;
  if ( !v23[32].Next )
  {
    v37 = *((_QWORD *)&v23[10].Next + 1);
    if ( !*(_QWORD *)(v37 + 304) )
      *(_QWORD *)(v37 + 304) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v37 + 88),
                                 *(volatile signed __int32 **)(v37 + 288),
                                 (_QWORD *)(v37 + 8),
                                 *(_WORD *)(v37 + 4) & 0x400,
                                 0,
                                 1);
    v38 = *(_QWORD *)(v37 + 304);
    if ( v38 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v38 + 136), 1u);
      if ( !*(_QWORD *)(v37 + 288) )
      {
        v48 = *(_QWORD *)(v38 + 40);
        if ( v48 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v48 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v38 + 40) + 36LL));
          v49 = *(_QWORD *)(v37 + 288);
          if ( v49 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v49 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v37 + 288) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v37 + 288));
          }
          *(_QWORD *)(v37 + 288) = *(_QWORD *)(v38 + 40);
          v23 = v51;
        }
      }
      if ( a6 )
      {
        v36->Next = (_SLIST_ENTRY *)a6;
        ++*(_DWORD *)(a6 + 28);
        v46 = v54;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v38 + 136));
        v46 = v54;
        v36->Next = (_SLIST_ENTRY *)TxfCreateTxfScb(v55->Next, v38, LODWORD(v54->Next), &v23[15].Next + 1, 1, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v38 + 136), 1u);
      }
      if ( LODWORD(v46->Next) == 128 && v36->Next )
      {
        if ( (*(_DWORD *)(v38 + 4) & 0x100) != 0 )
          *((_DWORD *)&v36->Next[1].Next + 2) |= 1u;
        if ( (*(_DWORD *)(&v36->Next[1].Next + 1) & 6) != 0 )
          LODWORD(v33->Next) |= 0x200000u;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v38 + 136));
    }
  }
  if ( (v35 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  return v23;
}
