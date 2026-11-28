/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C000C1D0
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0006300 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002D0F0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0041350 (NtfsFlushVolumeMultiThreadFcbWalkerWorker.c)
 *     TxfClearDir @ 0x1C004E880 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004F4BC (TxfResetRm.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 *     TxfThawRmForSnapshot @ 0x1C00A5FF8 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C00A6A24 (TxfCreateNewRMGuid.c)
 *     NtfsMdlReadA @ 0x1C00B25F0 (NtfsMdlReadA.c)
 *     NtfsForEachVcb @ 0x1C00B36C0 (NtfsForEachVcb.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCopyWriteA @ 0x1C00CFC90 (NtfsCopyWriteA.c)
 *     NtfsCopyReadA @ 0x1C00D1FA0 (NtfsCopyReadA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C011CC74 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C01267D0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C013C590 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C013CE00 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C013D2E0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C013DE40 (NtfsFastUnlockSingle.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0140BA0 (NtfsCheckpointAllVolumes.c)
 *     TxfShutdownVolume @ 0x1C0141F54 (TxfShutdownVolume.c)
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfFlushToLsn @ 0x1C0146868 (TxfFlushToLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0146DE4 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01478A0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     NtfsPrepareMdlWriteA @ 0x1C014D0B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0151F30 (NtfsCheckUsnTimeOut.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0154DA0 (NtfsCheckpointForLogFileFullCallout.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfIoCreateFile @ 0x1C0169B7C (TxfIoCreateFile.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01BAF60 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C01BC100 (NtfsOplockPrePostIrp.c)
 *     NtfsFastUnlockAll @ 0x1C01DAD80 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01DAFF0 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01DB8D0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E3230 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0200198 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C020F9D0 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0212330 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0215F94 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000C830 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CC60 (NtfsFindRollbackStructByType.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C0012EC4 (NtfsReleaseDelayedAllocation.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003EDD0 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C004771C (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0048B74 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C004AE58 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsReleaseSharedResources @ 0x1C00D1E40 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00F5CFC (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00F5DCC (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01BA498 (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r12
  __int64 v4; // r14
  __int64 *v5; // rdi
  __int64 v6; // rbp
  __int64 v7; // rsi
  _QWORD *v8; // r15
  int v9; // ecx
  int v10; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v11; // rcx
  PIRP TopLevelIrp; // rax
  unsigned int v13; // eax
  _SLIST_ENTRY *v14; // rdi
  unsigned __int64 v15; // rbx
  __int64 v16; // rsi
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  _QWORD **v20; // r14
  _QWORD *v21; // rcx
  _QWORD *v22; // rdi
  _QWORD *v23; // rax
  _QWORD *v24; // rbp
  __int64 v25; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rcx
  unsigned int v28; // ecx
  void *v29; // rcx
  __int64 v30; // rcx
  _QWORD *v31; // rax
  __int64 v32; // rcx
  struct _SECURITY_SUBJECT_CONTEXT *v33; // rcx
  __int64 v34; // rsi
  unsigned int v35; // eax
  unsigned __int64 v36; // rdi
  __int64 v37; // rcx
  __int64 v38; // rdx
  _QWORD *RollbackStructByType; // rsi
  __int64 v40; // rax
  _DWORD *v41; // rdx
  _QWORD *v42; // rbp
  __int64 v43; // rcx
  _QWORD *v44; // rcx
  _QWORD *v45; // rcx
  __int64 v46; // rcx
  volatile signed __int32 *v47; // rcx
  char v48; // [rsp+60h] [rbp+8h] BYREF
  int v49; // [rsp+68h] [rbp+10h]

  v49 = a2;
  v3 = (_QWORD *)(a1 + 128);
  do
  {
    v48 = 0;
    if ( (_QWORD *)*v3 != v3 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    *(_DWORD *)(a1 + 20) = 0;
    if ( *(_QWORD *)(a1 + 152) )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 152));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 152));
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    while ( *(_DWORD *)(a1 + 256) )
    {
      v29 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v29 )
      {
        CcUnpinData(v29);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    if ( *(_QWORD *)(a1 + 32) )
      NtfsReleaseSharedResources(a1);
    v4 = *(_QWORD *)(a1 + 56);
    v5 = (__int64 *)(a1 + 40);
    v6 = 2LL;
    do
    {
      v7 = *v5;
      if ( *v5 )
      {
        if ( *(_WORD *)v7 == 1794 )
          v30 = *v5;
        else
          v30 = *(_QWORD *)(v7 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v30 + 104));
        v31 = (_QWORD *)(a1 + 40);
        v32 = 2LL;
        do
        {
          if ( *v31 == v7 )
            *v31 = 0LL;
          ++v31;
          --v32;
        }
        while ( v32 );
      }
      ++v5;
      --v6;
    }
    while ( v6 );
    v8 = (_QWORD *)(a1 + 112);
    v3 = (_QWORD *)(a1 + 128);
    if ( v4 )
    {
      FsRtlReleaseEofLock(v4 + 104, v4 + 144);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( (_QWORD *)*v8 != v8 )
    {
      v16 = *v8 - 72LL;
      v17 = (_QWORD *)*v8;
      if ( *(_QWORD *)*v8 )
      {
        if ( *(_WORD *)(v16 + 32) != 1 )
          goto LABEL_63;
        if ( !*(_DWORD *)(a1 + 20) )
        {
          v18 = *v17;
          if ( *(_QWORD **)(*v17 + 8LL) != v17 || (v19 = (_QWORD *)v17[1], (_QWORD *)*v19 != v17) )
            __fastfail(3u);
          *v19 = v18;
          v20 = (_QWORD **)(a1 + 240);
          *(_QWORD *)(v18 + 8) = v19;
          *v17 = 0LL;
          if ( *v20 != v20 )
          {
            v21 = *v20;
            v22 = 0LL;
            while ( *((_WORD *)v21 - 4) != 1831 )
            {
              v21 = (_QWORD *)*v21;
              if ( v21 == v20 )
                goto LABEL_46;
            }
            v22 = v21 - 1;
LABEL_46:
            if ( v22 )
            {
              while ( 1 )
              {
                v23 = *v20;
                v24 = 0LL;
                if ( *v20 != v20 )
                {
                  if ( v22 )
                    v23 = (_QWORD *)v22[1];
                  if ( v23 != v20 )
                  {
                    while ( *((_WORD *)v23 - 4) != 1831 )
                    {
                      v23 = (_QWORD *)*v23;
                      if ( v23 == v20 )
                        goto LABEL_51;
                    }
                    v24 = v23 - 1;
                  }
                }
LABEL_51:
                v25 = v22[10];
                if ( !v25 )
                  goto LABEL_56;
                if ( *(_QWORD *)(v25 + 168) == v16 )
                  break;
LABEL_60:
                v22 = v24;
                if ( !v24 )
                  goto LABEL_61;
              }
              if ( (*(_DWORD *)(v25 + 184) & 0x2000) != 0 || (*(_DWORD *)(v25 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v25 + 240) == 256 && (*(_DWORD *)(v25 + 496) & 0x40) != 0 )
                  *(_DWORD *)(v25 + 240) = 0;
                v37 = v22[10];
                if ( (*(_DWORD *)(v37 + 184) & 0x2000) != 0 || (*(_DWORD *)(v37 + 496) & 0x4000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v37 + 184), 0xFFFFDFFF);
                  *(_DWORD *)(v22[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v22[10] + 104LL, v22[10] + 144LL);
              *(_QWORD *)(v22[10] + 480LL) = 0LL;
              FsRtlReleaseHeaderMutex(v22[10] + 104LL, v22[10] + 144LL);
LABEL_56:
              v26 = v22[1];
              if ( *(_QWORD **)(v26 + 8) != v22 + 1 || (v27 = (_QWORD *)v22[2], (_QWORD *)*v27 != v22 + 1) )
                __fastfail(3u);
              *v27 = v26;
              *(_QWORD *)(v26 + 8) = v27;
              if ( v22 != (_QWORD *)(a1 + 456) )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v22);
              goto LABEL_60;
            }
          }
LABEL_61:
          if ( *(int *)(v16 + 160) < 0 )
            *(_DWORD *)(a1 + 396) &= ~0x8000u;
LABEL_63:
          --*(_WORD *)(v16 + 32);
          goto LABEL_64;
        }
      }
      else
      {
LABEL_64:
        if ( *(_WORD *)v16 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 64LL));
        else
          ExReleaseResourceLite(*(PERESOURCE *)(v16 + 8));
      }
    }
    if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 240, a2, 0LL);
      if ( RollbackStructByType )
      {
        do
        {
          v40 = NtfsFindRollbackStructByType(a1 + 240, v38, RollbackStructByType);
          v41 = (_DWORD *)RollbackStructByType[10];
          v42 = (_QWORD *)v40;
          if ( v41 )
          {
            if ( (v41[46] & 0x2000) != 0 || (v41[124] & 0x4040) != 0 )
            {
              if ( v41[60] == 256 && (v41[124] & 0x40) != 0 )
                v41[60] = 0;
              v43 = RollbackStructByType[10];
              if ( (*(_DWORD *)(v43 + 184) & 0x2000) != 0 || (*(_DWORD *)(v43 + 496) & 0x4000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v43 + 184), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v38 = RollbackStructByType[1];
          if ( *(_QWORD **)(v38 + 8) != RollbackStructByType + 1
            || (v44 = (_QWORD *)RollbackStructByType[2], (_QWORD *)*v44 != RollbackStructByType + 1) )
          {
            __fastfail(3u);
          }
          *v44 = v38;
          *(_QWORD *)(v38 + 8) = v44;
          if ( RollbackStructByType != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v42;
        }
        while ( v42 );
      }
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 192) )
    {
      do
      {
        v45 = *(_QWORD **)(a1 + 192);
        *(_QWORD *)(a1 + 192) = *v45;
        ExFreePoolWithTag(v45, 0);
      }
      while ( *(_QWORD *)(a1 + 192) );
    }
    if ( (*(_DWORD *)(a1 + 336) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v48);
  }
  while ( v48 );
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v46 = *(_QWORD *)(a1 + 344);
          if ( (v46 & 2) != 0 )
          {
            v47 = (volatile signed __int32 *)(v46 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v47 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v47);
            *(_QWORD *)(a1 + 344) = 0LL;
          }
        }
      }
    }
  }
  v9 = *(_DWORD *)(a1 + 4);
  if ( (v9 & 0x400) != 0 || (v10 = *(_DWORD *)(a1 + 8), (v10 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 396) = *(_DWORD *)(a1 + 392) | *(_DWORD *)(a1 + 396) & 0xFFFDBF49;
    if ( (v9 & 0x40000) != 0 )
    {
      v28 = v9 & 0xFFFBFBFF;
    }
    else if ( v49 )
    {
      v28 = v9 & 0xBE694000;
    }
    else
    {
      v28 = v9 & 0xFE694008;
    }
    *(_DWORD *)(a1 + 4) = v28;
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v11 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 168);
    if ( v11 )
    {
      if ( (v10 & 0x80000010) != 0 )
      {
        v33 = v11 + 1;
        if ( v33->ClientToken )
          NtfsCleanupAlignedMdlContext(v33);
        if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
        {
          v34 = *(_QWORD *)(a1 + 168);
          v35 = *(_DWORD *)(v34 - 8);
          if ( v35 >= NtfsNumberProcessors )
            v35 %= (unsigned int)NtfsNumberProcessors;
          v36 = NtfsIoContextLookasideList + ((unsigned __int64)v35 << 7);
          ++*(_DWORD *)(v36 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v36) >= *(_WORD *)(v36 + 16) )
          {
            ++*(_DWORD *)(v36 + 32);
            (*(void (__fastcall **)(__int64))(v36 + 56))(v34 - 8);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v36, (PSLIST_ENTRY)(v34 - 8));
          }
        }
        *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 168) = 0LL;
        *(_QWORD *)(a1 + 168) = 0LL;
      }
      else
      {
        if ( (v10 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v11);
          ExFreePoolWithTag(*(PVOID *)(a1 + 168), 0);
          *(_DWORD *)(a1 + 8) &= ~0x20u;
        }
        *(_QWORD *)(a1 + 168) = 0LL;
      }
    }
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    if ( (*(_DWORD *)(a1 + 8) & 0x100000) != 0 )
    {
      TopLevelIrp = IoGetTopLevelIrp();
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( !*((_BYTE *)TopLevelIrp + 3) )
      {
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
      }
      *(_DWORD *)(a1 + 8) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 440) )
      NtfsUninitializeIrpContextExtension(a1);
    if ( (*(_DWORD *)(a1 + 8) & 0x80000) != 0 )
    {
      v13 = *(_DWORD *)(a1 - 8);
      v14 = (_SLIST_ENTRY *)(a1 - 8);
      if ( v13 >= NtfsNumberProcessors )
        v13 %= (unsigned int)NtfsNumberProcessors;
      v15 = NtfsIrpContextLookasideList + ((unsigned __int64)v13 << 7);
      ++*(_DWORD *)(v15 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v15) >= *(_WORD *)(v15 + 16) )
      {
        ++*(_DWORD *)(v15 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *))(v15 + 56))(v14);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, v14);
      }
    }
  }
}
