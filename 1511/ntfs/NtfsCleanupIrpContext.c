/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C000D590
 * Callers:
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C00047C0 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsPrePostIrpInternal @ 0x1C00151A8 (NtfsPrePostIrpInternal.c)
 *     NtfsVolumeDasdIo @ 0x1C00178C0 (NtfsVolumeDasdIo.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019ED0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     TxfThawRmsWorker @ 0x1C0025800 (TxfThawRmsWorker.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C003BA30 (NtfsFlushLsnStreamsWorker.c)
 *     TxfClearDir @ 0x1C0047C54 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004886C (TxfResetRm.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0092F90 (NtfsCheckpointAllVolumes.c)
 *     NtfsCopyWriteA @ 0x1C0096970 (NtfsCopyWriteA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastUnlockSingle @ 0x1C00A5E50 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C00A60B0 (NtfsFastLock.c)
 *     NtfsMdlReadA @ 0x1C00A6400 (NtfsMdlReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsForEachVcb @ 0x1C00A6E3C (NtfsForEachVcb.c)
 *     NtfsCopyReadA @ 0x1C00CBD10 (NtfsCopyReadA.c)
 *     NtfsFastQueryStdInfo @ 0x1C00EA560 (NtfsFastQueryStdInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C00FE6E0 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C00FEA20 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0105740 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x1C0105D40 (NtfsCheckUsnTimeOut.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C010E938 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012C864 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C012FB3C (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01305D0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfFlushToLsn @ 0x1C0131274 (TxfFlushToLsn.c)
 *     NtfsCommonDeviceControl @ 0x1C0131A70 (NtfsCommonDeviceControl.c)
 *     TxfThawRmForSnapshot @ 0x1C0132CE8 (TxfThawRmForSnapshot.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfShutdownVolume @ 0x1C013E180 (TxfShutdownVolume.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0143944 (TxfIoCreateFile.c)
 *     TxfCreateNewRMGuid @ 0x1C0149004 (TxfCreateNewRMGuid.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C0149C20 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0191E00 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C01930D0 (NtfsOplockPrePostIrp.c)
 *     NtfsFastUnlockAll @ 0x1C01ACC00 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01ACE70 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01AD720 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01B5BD0 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C01E02E0 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C01E2954 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01E6104 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsFindRollbackStructByType @ 0x1C000D050 (NtfsFindRollbackStructByType.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000DC00 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C00124E4 (NtfsReleaseDelayedAllocation.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C0039288 (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C00413C0 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C00427D4 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C00448C4 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateScbSnapshots @ 0x1C0103650 (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C0185FE4 (NtfsDeallocateRecordsComplete.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C019136C (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r12
  _QWORD *v4; // r15
  __int64 v5; // r14
  __int64 *v6; // rdi
  __int64 v7; // rbp
  __int64 v8; // rsi
  int v9; // ecx
  int v10; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v11; // rcx
  PIRP TopLevelIrp; // rax
  bool v13; // zf
  _IRP *v14; // rcx
  unsigned int v15; // eax
  _SLIST_ENTRY *v16; // rdi
  unsigned __int64 v17; // rbx
  __int64 v18; // rsi
  _QWORD *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rcx
  _QWORD **v22; // r14
  _QWORD *v23; // rcx
  _QWORD *v24; // rdi
  _QWORD *v25; // rax
  _QWORD *v26; // rbp
  __int64 v27; // rcx
  __int64 v28; // rdx
  _QWORD *v29; // rcx
  unsigned int v30; // ecx
  void *v31; // rcx
  __int64 v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rsi
  unsigned int v36; // eax
  unsigned __int64 v37; // rdi
  __int64 v38; // rcx
  __int64 v39; // rdx
  _QWORD *RollbackStructByType; // rsi
  _QWORD *v41; // rax
  _DWORD *v42; // rdx
  _QWORD *v43; // rbp
  __int64 v44; // rcx
  __int64 *v45; // rcx
  _QWORD *v46; // rcx
  __int64 v47; // rcx
  volatile signed __int32 *v48; // rcx
  char v49; // [rsp+60h] [rbp+8h] BYREF
  int v50; // [rsp+68h] [rbp+10h]

  v50 = a2;
  v3 = (_QWORD *)(a1 + 128);
  v4 = (_QWORD *)(a1 + 112);
  do
  {
    v49 = 0;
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
      v31 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v31 )
      {
        CcUnpinData(v31);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    if ( *(_QWORD *)(a1 + 32) )
      NtfsReleaseSharedResources(a1);
    v5 = *(_QWORD *)(a1 + 56);
    v6 = (__int64 *)(a1 + 40);
    v7 = 2LL;
    do
    {
      v8 = *v6;
      if ( *v6 )
      {
        if ( *(_WORD *)v8 == 1794 )
          v32 = *v6;
        else
          v32 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v32 + 104));
        v33 = (_QWORD *)(a1 + 40);
        v34 = 2LL;
        do
        {
          if ( *v33 == v8 )
            *v33 = 0LL;
          ++v33;
          --v34;
        }
        while ( v34 );
      }
      ++v6;
      --v7;
    }
    while ( v7 );
    v3 = (_QWORD *)(a1 + 128);
    if ( v5 )
    {
      FsRtlReleaseEofLock(v5 + 104);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( (_QWORD *)*v4 != v4 )
    {
      v18 = *v4 - 72LL;
      v19 = (_QWORD *)*v4;
      if ( *(_QWORD *)*v4 )
      {
        if ( *(_WORD *)(v18 + 32) != 1 )
          goto LABEL_63;
        if ( !*(_DWORD *)(a1 + 20) )
        {
          v20 = *v19;
          v21 = (_QWORD *)v19[1];
          if ( *(_QWORD **)(*v19 + 8LL) != v19 || (_QWORD *)*v21 != v19 )
            __fastfail(3u);
          *v21 = v20;
          v22 = (_QWORD **)(a1 + 240);
          *(_QWORD *)(v20 + 8) = v21;
          *v19 = 0LL;
          if ( *v22 != v22 )
          {
            v23 = *v22;
            v24 = 0LL;
            while ( *((_WORD *)v23 - 4) != 1831 )
            {
              v23 = (_QWORD *)*v23;
              if ( v23 == v22 )
                goto LABEL_46;
            }
            v24 = v23 - 1;
LABEL_46:
            if ( v24 )
            {
              while ( 1 )
              {
                v25 = *v22;
                v26 = 0LL;
                if ( *v22 != v22 )
                {
                  if ( v24 )
                    v25 = (_QWORD *)v24[1];
                  if ( v25 != v22 )
                  {
                    while ( *((_WORD *)v25 - 4) != 1831 )
                    {
                      v25 = (_QWORD *)*v25;
                      if ( v25 == v22 )
                        goto LABEL_51;
                    }
                    v26 = v25 - 1;
                  }
                }
LABEL_51:
                v27 = v24[10];
                if ( !v27 )
                  goto LABEL_56;
                if ( *(_QWORD *)(v27 + 168) == v18 )
                  break;
LABEL_60:
                v24 = v26;
                if ( !v26 )
                  goto LABEL_61;
              }
              if ( (*(_DWORD *)(v27 + 184) & 0x2000) != 0 || (*(_DWORD *)(v27 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v27 + 240) == 256 && (*(_DWORD *)(v27 + 496) & 0x40) != 0 )
                  *(_DWORD *)(v27 + 240) = 0;
                v38 = v24[10];
                if ( (*(_DWORD *)(v38 + 184) & 0x2000) != 0 || (*(_DWORD *)(v38 + 496) & 0x4000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v38 + 184), 0xFFFFDFFF);
                  *(_DWORD *)(v24[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v24[10] + 104LL);
              _InterlockedIncrement((volatile signed __int32 *)(v24[10] + 144LL));
              *(_QWORD *)(v24[10] + 480LL) = 0LL;
              _InterlockedIncrement((volatile signed __int32 *)(v24[10] + 144LL));
              FsRtlReleaseHeaderMutex(v24[10] + 104LL);
LABEL_56:
              v28 = v24[1];
              v29 = (_QWORD *)v24[2];
              if ( *(_QWORD **)(v28 + 8) != v24 + 1 || (_QWORD *)*v29 != v24 + 1 )
                __fastfail(3u);
              *v29 = v28;
              *(_QWORD *)(v28 + 8) = v29;
              if ( v24 != (_QWORD *)(a1 + 456) )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v24);
              goto LABEL_60;
            }
          }
LABEL_61:
          if ( *(int *)(v18 + 160) < 0 )
            *(_DWORD *)(a1 + 396) &= ~0x8000u;
LABEL_63:
          --*(_WORD *)(v18 + 32);
          goto LABEL_64;
        }
      }
      else
      {
LABEL_64:
        if ( *(_WORD *)v18 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v18 + 96) + 64LL));
        else
          ExReleaseResourceLite(*(PERESOURCE *)(v18 + 8));
      }
    }
    if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), a2, 0LL);
      if ( RollbackStructByType )
      {
        do
        {
          v41 = NtfsFindRollbackStructByType((_QWORD **)(a1 + 240), v39, (__int64)RollbackStructByType);
          v42 = (_DWORD *)RollbackStructByType[10];
          v43 = v41;
          if ( v42 )
          {
            if ( (v42[46] & 0x2000) != 0 || (v42[124] & 0x4040) != 0 )
            {
              if ( v42[60] == 256 && (v42[124] & 0x40) != 0 )
                v42[60] = 0;
              v44 = RollbackStructByType[10];
              if ( (*(_DWORD *)(v44 + 184) & 0x2000) != 0 || (*(_DWORD *)(v44 + 496) & 0x4000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v44 + 184), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 104LL);
            _InterlockedIncrement((volatile signed __int32 *)(RollbackStructByType[10] + 144LL));
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            _InterlockedIncrement((volatile signed __int32 *)(RollbackStructByType[10] + 144LL));
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL);
          }
          v39 = RollbackStructByType[1];
          v45 = (__int64 *)RollbackStructByType[2];
          if ( *(_QWORD **)(v39 + 8) != RollbackStructByType + 1 || (_QWORD *)*v45 != RollbackStructByType + 1 )
            __fastfail(3u);
          *v45 = v39;
          *(_QWORD *)(v39 + 8) = v45;
          if ( RollbackStructByType != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v43;
        }
        while ( v43 );
      }
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 192) )
    {
      do
      {
        v46 = *(_QWORD **)(a1 + 192);
        *(_QWORD *)(a1 + 192) = *v46;
        ExFreePoolWithTag(v46, 0);
      }
      while ( *(_QWORD *)(a1 + 192) );
    }
    if ( (*(_DWORD *)(a1 + 336) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v49);
  }
  while ( v49 );
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v47 = *(_QWORD *)(a1 + 344);
          if ( (v47 & 2) != 0 )
          {
            v48 = (volatile signed __int32 *)(v47 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v48 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v48);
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
      v30 = v9 & 0xFFFBFBFF;
    }
    else if ( v50 )
    {
      v30 = v9 & 0xBE694000;
    }
    else
    {
      v30 = v9 & 0xFE694008;
    }
    *(_DWORD *)(a1 + 4) = v30;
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
        if ( v11[1].ClientToken )
          NtfsCleanupAlignedMdlContext();
        if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
        {
          v35 = *(_QWORD *)(a1 + 168);
          v36 = *(_DWORD *)(v35 - 8);
          if ( v36 >= NtfsNumberProcessors )
            v36 %= (unsigned int)NtfsNumberProcessors;
          v37 = NtfsIoContextLookasideList + ((unsigned __int64)v36 << 7);
          ++*(_DWORD *)(v37 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v37) >= *(_WORD *)(v37 + 16) )
          {
            ++*(_DWORD *)(v37 + 32);
            (*(void (__fastcall **)(__int64))(v37 + 56))(v35 - 8);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v37, (PSLIST_ENTRY)(v35 - 8));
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
      v13 = *((_BYTE *)TopLevelIrp + 3) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v13 )
      {
        v14 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v14);
      }
      *(_DWORD *)(a1 + 8) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 440) )
      NtfsUninitializeIrpContextExtension(a1);
    if ( (*(_DWORD *)(a1 + 8) & 0x80000) != 0 )
    {
      v15 = *(_DWORD *)(a1 - 8);
      v16 = (_SLIST_ENTRY *)(a1 - 8);
      if ( v15 >= NtfsNumberProcessors )
        v15 %= (unsigned int)NtfsNumberProcessors;
      v17 = NtfsIrpContextLookasideList + ((unsigned __int64)v15 << 7);
      ++*(_DWORD *)(v17 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v17) >= *(_WORD *)(v17 + 16) )
      {
        ++*(_DWORD *)(v17 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *))(v17 + 56))(v16);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v17, v16);
      }
    }
  }
}
