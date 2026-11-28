/*
 * XREFs of NtfsCreateScb @ 0x1C00C8890
 * Callers:
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsUpgradeFileSecurity @ 0x1C002E108 (NtfsUpgradeFileSecurity.c)
 *     TxfIsNameVisibleInParent @ 0x1C004BE6C (TxfIsNameVisibleInParent.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C00A0E40 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C00A2CCC (NtfsSetBitmapBits.c)
 *     NtfsAcquireParentForSystemFile @ 0x1C00A52A0 (NtfsAcquireParentForSystemFile.c)
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsRemoveDataAttributes @ 0x1C00ADC50 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsWalkUpTree @ 0x1C00C0640 (NtfsWalkUpTree.c)
 *     NtfsBuildRelativeName @ 0x1C00C11E0 (NtfsBuildRelativeName.c)
 *     NtfsDeleteFile @ 0x1C00C245C (NtfsDeleteFile.c)
 *     NtfsFindPrefix @ 0x1C00C5260 (NtfsFindPrefix.c)
 *     NtfsBreakBatchOplock @ 0x1C00C8530 (NtfsBreakBatchOplock.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00C9850 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 *     NtfsFindStartingNode @ 0x1C00D7EF0 (NtfsFindStartingNode.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsInitializeRecordAllocation @ 0x1C00E75B0 (NtfsInitializeRecordAllocation.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C00F5E90 (NtfsUpdateDuplicateInfo.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F75A4 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtfsUpgradeSecurity @ 0x1C0118608 (NtfsUpgradeSecurity.c)
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C011D334 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsOpenRootDirectory @ 0x1C0125780 (NtfsOpenRootDirectory.c)
 *     TxfGetNextIsoStream @ 0x1C013BE10 (TxfGetNextIsoStream.c)
 *     NtfsModifySecurity @ 0x1C0141B1C (NtfsModifySecurity.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C015D58C (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C0163958 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     NtfsDeleteReparsePoint @ 0x1C016FB3C (NtfsDeleteReparsePoint.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsRemoveReparsePoint @ 0x1C01BC5AC (NtfsRemoveReparsePoint.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsLookupLcnWorker @ 0x1C01C9650 (NtfsLookupLcnWorker.c)
 *     NtfsCleanDirectory @ 0x1C01D928C (NtfsCleanDirectory.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C01E732C (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EAFBC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C01F5A80 (TxfBuildIsolatedNormalizedName.c)
 *     TxfCreateBackupAttr @ 0x1C01F685C (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFileInternal @ 0x1C01F738C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrInternal @ 0x1C01F81FC (TxfMoveAttrInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfOpenNamedAttribute @ 0x1C01FE4E8 (TxfOpenNamedAttribute.c)
 *     TxfRedoMoveAttr @ 0x1C020C95C (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C020D8A0 (TxfRedoRemoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C020EFC8 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0210534 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfResolvePrimaryLinkConflict @ 0x1C0211E04 (TxfResolvePrimaryLinkConflict.c)
 *     TxfUndoCreateAttr @ 0x1C021659C (TxfUndoCreateAttr.c)
 *     TxfUndoMoveAttr @ 0x1C0217C60 (TxfUndoMoveAttr.c)
 * Callees:
 *     NtfsAllocateEresourcePriv @ 0x1C0001FBC (NtfsAllocateEresourcePriv.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     FsLibUninitializeRangeLock @ 0x1C000A158 (FsLibUninitializeRangeLock.c)
 *     NtfsDeleteEncryptionContext @ 0x1C000A1C0 (NtfsDeleteEncryptionContext.c)
 *     NtfsUninitializeNtfsMcb @ 0x1C000A1F0 (NtfsUninitializeNtfsMcb.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     FsLibInitializeRangeLock @ 0x1C000AF64 (FsLibInitializeRangeLock.c)
 *     NtfsInitializeNtfsMcb @ 0x1C000AF70 (NtfsInitializeNtfsMcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002EA20 (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     TxfCreateTxfFcb @ 0x1C00C9550 (TxfCreateTxfFcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfScb @ 0x1C0165D74 (TxfDereferenceTxfScb.c)
 *     TxfCreateTxfScb @ 0x1C0168EB8 (TxfCreateTxfScb.c)
 */

PSLIST_ENTRY __fastcall NtfsCreateScb(__int64 a1, __int64 a2, int a3, const void **a4, char a5, __int64 a6, char *a7)
{
  char *v10; // r12
  __int64 v11; // rsi
  _QWORD *v12; // r14
  _QWORD *v13; // rsi
  __int64 v14; // rax
  unsigned __int16 v15; // ax
  bool v16; // zf
  __int64 v17; // rax
  char v19; // bl
  __int16 v20; // r12
  __int16 v21; // si
  int v22; // eax
  PSLIST_ENTRY v23; // r14
  _SLIST_ENTRY *v24; // rcx
  _SLIST_ENTRY *v25; // rax
  __int64 v26; // rdx
  char v27; // bl
  __int16 v28; // dx
  int v29; // eax
  _SLIST_ENTRY *v30; // rcx
  int v31; // r9d
  _SLIST_ENTRY *v32; // r13
  _SLIST_ENTRY *v33; // rcx
  char v34; // bl
  PSLIST_ENTRY v35; // r12
  __int64 v36; // rsi
  __int64 v37; // r15
  PSLIST_ENTRY v38; // rax
  _WORD *v39; // rax
  struct _ERESOURCE *EresourcePriv; // rax
  unsigned int i; // edx
  _WORD *v42; // rax
  struct _ERESOURCE *v43; // rsi
  unsigned int v44; // ecx
  __int64 v45; // rax
  _SLIST_ENTRY *v46; // rax
  _SLIST_ENTRY *PoolWithTag; // rax
  PVOID v48; // rax
  _SLIST_ENTRY *v49; // rsi
  __int64 v50; // rax
  __int64 v51; // rax
  char v52; // [rsp+30h] [rbp-A8h]
  _SLIST_ENTRY *v53; // [rsp+40h] [rbp-98h]
  char v54; // [rsp+48h] [rbp-90h] BYREF
  unsigned int v55; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v56; // [rsp+50h] [rbp-88h]
  _SLIST_ENTRY *v57; // [rsp+58h] [rbp-80h]
  _SLIST_ENTRY *v58; // [rsp+60h] [rbp-78h]
  PSLIST_ENTRY v59; // [rsp+68h] [rbp-70h]
  _SLIST_ENTRY *v60; // [rsp+70h] [rbp-68h]
  __int64 v61; // [rsp+78h] [rbp-60h]
  PVOID v62; // [rsp+80h] [rbp-58h]
  PSLIST_ENTRY v63; // [rsp+88h] [rbp-50h]
  __int64 v64; // [rsp+90h] [rbp-48h]
  PSLIST_ENTRY v65; // [rsp+98h] [rbp-40h]
  PSLIST_ENTRY v66; // [rsp+A0h] [rbp-38h]
  char *v67; // [rsp+A8h] [rbp-30h]

  v10 = &v54;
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
              v17 = *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL);
              if ( !v17 || *(_QWORD *)(v11 + 168) != *(_QWORD *)(v17 + 168) )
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
  v19 = v52 & 0xE0 | 0x11;
  v67 = 0LL;
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v59 = 0LL;
  v60 = 0LL;
  v61 = 0LL;
  v62 = 0LL;
  *v10 = 0;
  if ( a3 == 160 )
  {
    if ( *(_DWORD *)(a2 + 8) == 5 )
      v20 = 1796;
    else
      v20 = 1795;
    v21 = 720;
  }
  else if ( *(_DWORD *)(a2 + 8) <= 1u && (a3 == 128 || a3 == 176) )
  {
    v20 = 1798;
    v21 = 680;
  }
  else
  {
    v20 = 1797;
    v21 = 600;
    if ( ((a3 & 0xFFFFF000) != 0 || a3 == 128) && (*(_DWORD *)(a2 + 4) & 0x100) == 0 )
      v19 = v52 & 0xE0 | 0x14;
  }
  v22 = *(_DWORD *)(a2 + 4);
  if ( (v22 & 2) != 0 || a3 == 32 )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)528, v21, 0x6E66744Eu);
    v59 = PoolWithTag;
    v53 = PoolWithTag;
    v19 |= 2u;
LABEL_117:
    v23 = PoolWithTag;
    goto LABEL_37;
  }
  if ( a3 != 160 )
  {
    if ( a3 != 128 || (v23 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
    {
      ++dword_1C0089354;
      v23 = ExpInterlockedPopEntrySList(&NtfsScbDataLookasideList);
      if ( !v23 )
      {
        ++dword_1C0089358;
        v23 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0089370)(
                              (unsigned int)dword_1C0089364,
                              (unsigned int)dword_1C008936C,
                              (unsigned int)dword_1C0089368);
      }
      v59 = v23;
      v53 = v23;
    }
    else
    {
      v53 = (_SLIST_ENTRY *)(a2 + 320);
    }
    goto LABEL_37;
  }
  if ( (v22 & 0x400) == 0 || (v23 = (PSLIST_ENTRY)(a2 + 320), *(_WORD *)(a2 + 320)) )
  {
    PoolWithTag = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2D0uLL, 0x5366744Eu);
    v59 = PoolWithTag;
    v53 = PoolWithTag;
    goto LABEL_117;
  }
  v53 = (_SLIST_ENTRY *)(a2 + 320);
LABEL_37:
  memset(v23, 0, v21);
  LOWORD(v23->Next) = v20;
  WORD1(v23->Next) = v21;
  if ( (v19 & 4) != 0 )
  {
    if ( !*(_QWORD *)(a2 + 104) )
    {
      if ( (*(_DWORD *)(a1 + 4) & 0x10000) == 0 || *(_BYTE *)(a1 + 24) || !*(_QWORD *)(a1 + 72) )
        goto LABEL_87;
      for ( i = 0; ; ++i )
      {
        v55 = i;
        if ( i >= 2 )
          break;
        if ( *(_QWORD *)(a1 + 8LL * i + 40) )
          goto LABEL_87;
      }
      if ( *(_QWORD *)(a1 + 56) )
      {
LABEL_87:
        v39 = *(_WORD **)(a2 + 96);
        if ( *v39 == 1859 )
          EresourcePriv = (struct _ERESOURCE *)(v39 + 120);
        else
          EresourcePriv = NtfsAllocateEresourcePriv();
        *(_QWORD *)(a2 + 104) = EresourcePriv;
      }
      else
      {
        v42 = *(_WORD **)(a2 + 96);
        if ( *v42 == 1859 )
          v43 = (struct _ERESOURCE *)(v42 + 120);
        else
          v43 = NtfsAllocateEresourcePriv();
        ExAcquireResourceExclusiveLite(v43, 1u);
        v44 = 0;
        v56 = 0;
        while ( v44 < 2 )
        {
          v45 = *(_QWORD *)(a1 + 8LL * v44 + 40);
          if ( !v45 || v45 == a2 )
          {
            *(_QWORD *)(a1 + 8LL * v44 + 40) = a2;
            break;
          }
          v56 = ++v44;
        }
        *(_QWORD *)(a2 + 104) = v43;
      }
    }
    v23[1].Next = *(_SLIST_ENTRY **)(a2 + 104);
  }
  v24 = (PSLIST_ENTRY)((char *)v23 + 152);
  v25 = (_SLIST_ENTRY *)(a2 + 56);
  v26 = *(_QWORD *)(a2 + 56);
  if ( *(_QWORD *)(v26 + 8) != a2 + 56 )
    __fastfail(3u);
  v24->Next = (_SLIST_ENTRY *)v26;
  v23[10].Next = v25;
  *(_QWORD *)(v26 + 8) = v24;
  v25->Next = v24;
  v27 = v19 | 8;
  *((_QWORD *)&v23[10].Next + 1) = a2;
  v58 = v23 + 11;
  v23[11].Next = *(_SLIST_ENTRY **)(a2 + 88);
  v28 = *(_WORD *)a4;
  if ( *(_WORD *)a4 )
  {
    if ( v28 == 8 && *(_QWORD *)a4[1] == *(_QWORD *)L"$I30" )
    {
      *(UNICODE_STRING *)((char *)&v23[15] + 8) = NtfsFileNameIndex;
    }
    else
    {
      *((_WORD *)&v23[15].Next + 4) = v28;
      *((_WORD *)&v23[15].Next + 5) = *(_WORD *)a4 + 2;
      v46 = (_SLIST_ENTRY *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned __int16 *)a4 + 2LL, 0x7346744Eu);
      v60 = v46;
      v23[16].Next = v46;
      memmove(v46, a4[1], *(unsigned __int16 *)a4);
      *((_WORD *)&v23[16].Next->Next + ((unsigned __int64)*(unsigned __int16 *)a4 >> 1)) = 0;
    }
  }
  v57 = v23 + 15;
  LODWORD(v23[15].Next) = a3;
  if ( a3 == 128 && (*(_DWORD *)(*((_QWORD *)&v23[10].Next + 1) + 4LL) & 0x100) == 0 )
    LODWORD(v23[31].Next) |= 0x80u;
  if ( v20 == 1798 )
  {
    FsRtlInitializeLargeMcb((PLARGE_MCB)&v23[38], (POOL_TYPE)512);
    v65 = v23 + 38;
    FsRtlInitializeLargeMcb((PLARGE_MCB)&v23[40], (POOL_TYPE)512);
    v66 = v23 + 40;
  }
  if ( (v27 & 2) != 0 )
  {
    LODWORD(v23[31].Next) |= 0x10u;
    v48 = ExAllocateFromNPagedLookasideList(&NtfsFastMutexNonpagedLookasideList);
    v23[3].Next = (_SLIST_ENTRY *)v48;
    v62 = v48;
    *(_DWORD *)v48 = 1;
    *((_QWORD *)v48 + 1) = 0LL;
    *((_DWORD *)v48 + 4) = 0;
    KeInitializeEvent((PRKEVENT)v48 + 1, SynchronizationEvent, 0);
  }
  else
  {
    v23[3].Next = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 8LL);
  }
  v29 = *(_DWORD *)(a2 + 4);
  BYTE4(v23->Next) |= 0x40u;
  if ( (v29 & 4) != 0 )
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
  v30 = (_SLIST_ENTRY *)(*(_QWORD *)(a2 + 96) + 168LL);
  if ( LOWORD(v30->Next) )
  {
    ++dword_1C0089014;
    v38 = ExpInterlockedPopEntrySList(&NtfsScbNonpagedLookasideList);
    if ( !v38 )
    {
      ++dword_1C0089018;
      v38 = (PSLIST_ENTRY)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))qword_1C0089030)(
                            (unsigned int)dword_1C0089024,
                            (unsigned int)dword_1C008902C,
                            (unsigned int)dword_1C0089028);
    }
    v61 = (__int64)v38;
    v23[17].Next = v38;
    memset(v38, 0, 0x48uLL);
    LOWORD(v23[17].Next->Next) = 1799;
    WORD1(v23[17].Next->Next) = 72;
    *((_QWORD *)&v23[17].Next[2].Next + 1) = v58->Next;
    HIDWORD(v23[17].Next[4].Next) = 0;
  }
  else
  {
    v61 = *(_QWORD *)(a2 + 96) + 168LL;
    v23[17].Next = v30;
    memset(v30, 0, 0x48uLL);
    LOWORD(v23[17].Next->Next) = 1799;
    WORD1(v23[17].Next->Next) = 72;
    *((_QWORD *)&v23[17].Next[2].Next + 1) = v58->Next;
    HIDWORD(v23[17].Next[4].Next) = 1;
  }
  FsRtlInitializeEofLock(&v23[6].Next + 1, v23);
  v31 = 512;
  if ( ((__int64)v23[31].Next & 0x10) == 0 )
    v31 = 1;
  NtfsInitializeNtfsMcb((__int64)&v23[24], (__int64)v23, &v23[18].Next, v31);
  v63 = v23 + 24;
  FsLibInitializeRangeLock(&v23[17].Next[3].Next);
  v64 = (__int64)&v23[17].Next[3];
  *((_QWORD *)&v23[29].Next + 1) = v23 + 29;
  v23[29].Next = v23 + 29;
  if ( (unsigned __int16)(v20 - 1795) <= 2u )
  {
    FsRtlInitializeOplock((POPLOCK)&v23[5].Next + 1);
    v67 = (char *)(&v23[5].Next + 1);
  }
  if ( v20 == 1797 )
  {
    *((_QWORD *)&v23[35].Next + 1) = v23 + 35;
    v23[35].Next = v23 + 35;
    v32 = v23 + 31;
    if ( (v27 & 4) == 0
      && *(_QWORD *)(*(_QWORD *)(a2 + 88) + 2008LL) == *(_QWORD *)(a2 + 8)
      && *(_WORD *)a4 == 4
      && *(_DWORD *)a4[1] == *(_DWORD *)L"$J" )
    {
      LODWORD(v23[31].Next) |= 1u;
    }
  }
  else
  {
    *((_QWORD *)&v23[34].Next + 1) = v23 + 34;
    v23[34].Next = v23 + 34;
    v16 = a3 == 160;
    v32 = v23 + 31;
    if ( v16 )
    {
      *((_QWORD *)&v23[38].Next + 1) = v23 + 38;
      v23[38].Next = v23 + 38;
      v23[44].Next = (PSLIST_ENTRY)((char *)v23 + 696);
      *((_QWORD *)&v23[43].Next + 1) = (char *)v23 + 696;
    }
  }
  v33 = v57;
  if ( LODWORD(v57->Next) == 160
    || LODWORD(v57->Next) == 128
    && !*((_WORD *)&v23[15].Next + 4)
    && *(_DWORD *)(*((_QWORD *)&v23[10].Next + 1) + 8LL) <= 2u )
  {
    LODWORD(v32->Next) |= 8u;
  }
  if ( (v27 & 1) != 0 )
    LODWORD(v32->Next) |= 0x20u;
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    LODWORD(v32->Next) |= 0x10000u;
  if ( (*(_DWORD *)(a2 + 4) & 0x8000000) != 0 )
    LODWORD(v32->Next) |= 0x4000000u;
  if ( (*(_DWORD *)(a2 + 160) & 0x20000000) != 0 && LODWORD(v33->Next) == 160 && (wchar_t *)v23[16].Next != L"$I30" )
    LODWORD(v32->Next) |= 4u;
  *((_QWORD *)&v23->Next + 1) = *(_QWORD *)(a2 + 96) + 64LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 88) + 24LL) & 0x40000) != 0 )
    *((_DWORD *)&v23[12].Next + 3) = 1;
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  v34 = v27 & 0xEF;
  v35 = v23 + 32;
  if ( !v23[32].Next )
  {
    v36 = *((_QWORD *)&v23[10].Next + 1);
    if ( !*(_QWORD *)(v36 + 304) )
      *(_QWORD *)(v36 + 304) = TxfCreateTxfFcb(
                                 *(_QWORD *)(v36 + 88),
                                 *(_QWORD *)(v36 + 288),
                                 (int)v36 + 8,
                                 *(_DWORD *)(v36 + 4) & 0x400,
                                 0,
                                 1u);
    v37 = *(_QWORD *)(v36 + 304);
    if ( v37 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 136), 1u);
      if ( !*(_QWORD *)(v36 + 288) )
      {
        v50 = *(_QWORD *)(v37 + 40);
        if ( v50 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v50 + 64));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v37 + 40) + 36LL));
          v51 = *(_QWORD *)(v36 + 288);
          if ( v51 )
          {
            _InterlockedDecrement((volatile signed __int32 *)(v51 + 36));
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(v36 + 288) + 64LL), 0xFFFFFFFF) == 1 )
              TxfDeleteTxfRmcb(*(PVOID *)(v36 + 288));
          }
          *(_QWORD *)(v36 + 288) = *(_QWORD *)(v37 + 40);
          v23 = v53;
        }
      }
      if ( a6 )
      {
        v35->Next = (_SLIST_ENTRY *)a6;
        ++*(_DWORD *)(a6 + 28);
        v49 = v57;
      }
      else
      {
        ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
        v49 = v57;
        v35->Next = (_SLIST_ENTRY *)TxfCreateTxfScb(v58->Next, v37, LODWORD(v57->Next), &v23[15].Next + 1, 1, 0);
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v37 + 136), 1u);
      }
      if ( LODWORD(v49->Next) == 128 && v35->Next )
      {
        if ( (*(_DWORD *)(v37 + 4) & 0x100) != 0 )
          *((_DWORD *)&v35->Next[1].Next + 2) |= 1u;
        if ( (*(_DWORD *)(&v35->Next[1].Next + 1) & 6) != 0 )
          LODWORD(v32->Next) |= 0x200000u;
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v37 + 136));
    }
  }
  if ( (v34 & 0x10) != 0 )
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
  return v23;
}
