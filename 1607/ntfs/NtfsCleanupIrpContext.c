/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C000DA30
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0017560 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C00399C0 (NtfsFlushLsnStreamsWorker.c)
 *     TxfThawRmsWorker @ 0x1C0047A50 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C0049DF4 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004AA0C (TxfResetRm.c)
 *     NtfsForEachVcb @ 0x1C00AAEF8 (NtfsForEachVcb.c)
 *     NtfsMdlReadA @ 0x1C00AB290 (NtfsMdlReadA.c)
 *     NtfsFastUnlockSingle @ 0x1C00AB550 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C00AB7A0 (NtfsFastLock.c)
 *     NtfsFastQueryBasicInfo @ 0x1C00C4DC0 (NtfsFastQueryBasicInfo.c)
 *     NtfsCopyWriteA @ 0x1C00C4F90 (NtfsCopyWriteA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCopyReadA @ 0x1C00C8570 (NtfsCopyReadA.c)
 *     NtfsFastQueryStdInfo @ 0x1C00FF3F0 (NtfsFastQueryStdInfo.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C01024D0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0111230 (NtfsCheckpointAllVolumes.c)
 *     NtfsCheckUsnTimeOut @ 0x1C01169B0 (NtfsCheckUsnTimeOut.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0116CD0 (NtfsPrepareMdlWriteA.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C01220B4 (TxfInitializeTxfSystemDirectory.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0130D68 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfFlushToLsn @ 0x1C01401F4 (TxfFlushToLsn.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C014100C (TxfProcessDeferredAbortQueue.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     TxfCriticalRmWorkItem @ 0x1C0141A40 (TxfCriticalRmWorkItem.c)
 *     NtfsSpotVerifyExpiry @ 0x1C0189460 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C018A850 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C01A89D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01A8C40 (NtfsFastUnlockAllByKey.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C01A8F40 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01A97C0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfShutdownVolume @ 0x1C01D42A0 (TxfShutdownVolume.c)
 *     TxfThawRmForSnapshot @ 0x1C01D4FAC (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01D60AC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfIoCreateFile @ 0x1C01E1D48 (TxfIoCreateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C01F0448 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C01F3328 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C01F88C0 (TxfTransSwitchLoggingMode.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsReleaseDelayedAllocation @ 0x1C0008620 (NtfsReleaseDelayedAllocation.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000E0B0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E4F0 (NtfsFindRollbackStructByType.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003745C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C0041310 (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C00427C4 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C0044A1C (NtfsUninitializeIrpContextExtension.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00FD600 (NtfsDeallocateRecordsComplete.c)
 *     NtfsUpdateScbSnapshots @ 0x1C01139F8 (NtfsUpdateScbSnapshots.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01889CC (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, __int64 a2)
{
  _QWORD *v3; // r12
  _QWORD *v4; // r15
  __int64 v5; // r9
  __int64 v6; // r14
  __int64 *v7; // rdi
  __int64 v8; // rbp
  __int64 v9; // rsi
  int v10; // ecx
  int v11; // eax
  struct _SECURITY_SUBJECT_CONTEXT *v12; // rcx
  PIRP TopLevelIrp; // rax
  bool v14; // zf
  _IRP *v15; // rcx
  unsigned int v16; // eax
  _SLIST_ENTRY *v17; // rdi
  unsigned __int64 v18; // rbx
  __int64 v19; // rsi
  _QWORD *v20; // rax
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  _QWORD **v23; // r14
  _QWORD *v24; // rcx
  _QWORD *v25; // rdi
  _QWORD *v26; // rax
  _QWORD *v27; // rbp
  __int64 v28; // rcx
  __int64 v29; // rdx
  _QWORD *v30; // rcx
  unsigned int v31; // ecx
  void *v32; // rcx
  __int64 v33; // rcx
  _QWORD *v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rsi
  unsigned int v37; // eax
  unsigned __int64 v38; // rdi
  __int64 v39; // rcx
  __int64 v40; // rdx
  _QWORD *RollbackStructByType; // rsi
  __int64 v42; // rax
  _DWORD *v43; // rdx
  _QWORD *v44; // rbp
  __int64 v45; // rcx
  _QWORD *v46; // rcx
  _QWORD *v47; // rcx
  __int64 v48; // rcx
  volatile signed __int32 *v49; // rcx
  char v50; // [rsp+60h] [rbp+8h] BYREF
  int v51; // [rsp+68h] [rbp+10h]

  v51 = a2;
  v3 = (_QWORD *)(a1 + 128);
  v4 = (_QWORD *)(a1 + 112);
  do
  {
    v50 = 0;
    if ( (_QWORD *)*v3 != v3 )
    {
      NtfsUpdateScbSnapshots(a1);
      NtfsDeallocateRecordsComplete(a1);
    }
    *(_DWORD *)(a1 + 20) = 0;
    v5 = *(_QWORD *)(a1 + 152);
    if ( v5 )
    {
      NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, v5);
      FsRtlUninitializeBaseMcb(*(PBASE_MCB *)(a1 + 152));
      FsRtlUninitializeBaseMcb((PBASE_MCB)(*(_QWORD *)(a1 + 152) + 40LL));
      ExFreeToNPagedLookasideList(&NtfsDelayedAllocationLookasideList, *(PVOID *)(a1 + 152));
      *(_QWORD *)(a1 + 152) = 0LL;
    }
    while ( *(_DWORD *)(a1 + 256) )
    {
      v32 = *(void **)(a1 + 16 * ((unsigned int)--*(_DWORD *)(a1 + 256) + 17LL));
      if ( v32 )
      {
        CcUnpinData(v32);
        *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
      }
    }
    if ( *(_QWORD *)(a1 + 32) )
      NtfsReleaseSharedResources(a1);
    v6 = *(_QWORD *)(a1 + 56);
    v7 = (__int64 *)(a1 + 40);
    v8 = 2LL;
    do
    {
      v9 = *v7;
      if ( *v7 )
      {
        if ( *(_WORD *)v9 == 1794 )
          v33 = *v7;
        else
          v33 = *(_QWORD *)(v9 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v33 + 104));
        v34 = (_QWORD *)(a1 + 40);
        v35 = 2LL;
        do
        {
          if ( *v34 == v9 )
            *v34 = 0LL;
          ++v34;
          --v35;
        }
        while ( v35 );
      }
      ++v7;
      --v8;
    }
    while ( v8 );
    v3 = (_QWORD *)(a1 + 128);
    if ( v6 )
    {
      FsRtlReleaseEofLock(v6 + 104, v6 + 144);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( (_QWORD *)*v4 != v4 )
    {
      v19 = *v4 - 72LL;
      v20 = (_QWORD *)*v4;
      if ( *(_QWORD *)*v4 )
      {
        if ( *(_WORD *)(v19 + 32) != 1 )
          goto LABEL_67;
        if ( !*(_DWORD *)(a1 + 20) )
        {
          v21 = *v20;
          v22 = (_QWORD *)v20[1];
          if ( *(_QWORD **)(*v20 + 8LL) != v20 || (_QWORD *)*v22 != v20 )
            __fastfail(3u);
          *v22 = v21;
          v23 = (_QWORD **)(a1 + 240);
          *(_QWORD *)(v21 + 8) = v22;
          *v20 = 0LL;
          if ( *v23 != v23 )
          {
            v24 = *v23;
            v25 = 0LL;
            while ( *((_WORD *)v24 - 4) != 1831 )
            {
              v24 = (_QWORD *)*v24;
              if ( v24 == v23 )
                goto LABEL_50;
            }
            v25 = v24 - 1;
LABEL_50:
            if ( v25 )
            {
              while ( 1 )
              {
                v26 = *v23;
                v27 = 0LL;
                if ( *v23 != v23 )
                {
                  if ( v25 )
                    v26 = (_QWORD *)v25[1];
                  if ( v26 != v23 )
                  {
                    while ( *((_WORD *)v26 - 4) != 1831 )
                    {
                      v26 = (_QWORD *)*v26;
                      if ( v26 == v23 )
                        goto LABEL_55;
                    }
                    v27 = v26 - 1;
                  }
                }
LABEL_55:
                v28 = v25[10];
                if ( !v28 )
                  goto LABEL_60;
                if ( *(_QWORD *)(v28 + 168) == v19 )
                  break;
LABEL_64:
                v25 = v27;
                if ( !v27 )
                  goto LABEL_65;
              }
              if ( (*(_DWORD *)(v28 + 184) & 0x2000) != 0 || (*(_DWORD *)(v28 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v28 + 240) == 256 && (*(_DWORD *)(v28 + 496) & 0x40) != 0 )
                  *(_DWORD *)(v28 + 240) = 0;
                v39 = v25[10];
                if ( (*(_DWORD *)(v39 + 184) & 0x2000) != 0 || (*(_DWORD *)(v39 + 496) & 0x4000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v39 + 184), 0xFFFFDFFF);
                  *(_DWORD *)(v25[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v25[10] + 104LL, v25[10] + 144LL);
              *(_QWORD *)(v25[10] + 480LL) = 0LL;
              FsRtlReleaseHeaderMutex(v25[10] + 104LL, v25[10] + 144LL);
LABEL_60:
              v29 = v25[1];
              v30 = (_QWORD *)v25[2];
              if ( *(_QWORD **)(v29 + 8) != v25 + 1 || (_QWORD *)*v30 != v25 + 1 )
                __fastfail(3u);
              *v30 = v29;
              *(_QWORD *)(v29 + 8) = v30;
              if ( v25 != (_QWORD *)(a1 + 456) )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v25);
              goto LABEL_64;
            }
          }
LABEL_65:
          if ( *(int *)(v19 + 160) < 0 )
            *(_DWORD *)(a1 + 396) &= ~0x8000u;
LABEL_67:
          --*(_WORD *)(v19 + 32);
          goto LABEL_68;
        }
      }
      else
      {
LABEL_68:
        if ( *(_WORD *)v19 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 64LL));
        else
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 8));
      }
    }
    if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
    {
      RollbackStructByType = (_QWORD *)NtfsFindRollbackStructByType(a1 + 240, a2, 0LL);
      if ( RollbackStructByType )
      {
        do
        {
          v42 = NtfsFindRollbackStructByType(a1 + 240, v40, RollbackStructByType);
          v43 = (_DWORD *)RollbackStructByType[10];
          v44 = (_QWORD *)v42;
          if ( v43 )
          {
            if ( (v43[46] & 0x2000) != 0 || (v43[124] & 0x4040) != 0 )
            {
              if ( v43[60] == 256 && (v43[124] & 0x40) != 0 )
                v43[60] = 0;
              v45 = RollbackStructByType[10];
              if ( (*(_DWORD *)(v45 + 184) & 0x2000) != 0 || (*(_DWORD *)(v45 + 496) & 0x4000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v45 + 184), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v40 = RollbackStructByType[1];
          v46 = (_QWORD *)RollbackStructByType[2];
          if ( *(_QWORD **)(v40 + 8) != RollbackStructByType + 1 || (_QWORD *)*v46 != RollbackStructByType + 1 )
            __fastfail(3u);
          *v46 = v40;
          *(_QWORD *)(v40 + 8) = v46;
          if ( RollbackStructByType != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v44;
        }
        while ( v44 );
      }
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 192) )
    {
      do
      {
        v47 = *(_QWORD **)(a1 + 192);
        *(_QWORD *)(a1 + 192) = *v47;
        ExFreePoolWithTag(v47, 0);
      }
      while ( *(_QWORD *)(a1 + 192) );
    }
    if ( (*(_DWORD *)(a1 + 336) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v50);
  }
  while ( v50 );
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v48 = *(_QWORD *)(a1 + 344);
          if ( (v48 & 2) != 0 )
          {
            v49 = (volatile signed __int32 *)(v48 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v49 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v49);
            *(_QWORD *)(a1 + 344) = 0LL;
          }
        }
      }
    }
  }
  v10 = *(_DWORD *)(a1 + 4);
  if ( (v10 & 0x400) != 0 || (v11 = *(_DWORD *)(a1 + 8), (v11 & 0x10000) != 0) )
  {
    *(_DWORD *)(a1 + 396) = *(_DWORD *)(a1 + 392) | *(_DWORD *)(a1 + 396) & 0xFFFDBF49;
    if ( (v10 & 0x40000) != 0 )
    {
      v31 = v10 & 0xFFFBFBFF;
    }
    else if ( v51 )
    {
      v31 = v10 & 0xBE694000;
    }
    else
    {
      v31 = v10 & 0xFE694008;
    }
    *(_DWORD *)(a1 + 4) = v31;
    NtfsMarkUnusedContextPreTrimProcessing(a1);
    *(_QWORD *)(a1 + 144) = 0LL;
    *(_DWORD *)(a1 + 16) = 0;
  }
  else
  {
    v12 = *(struct _SECURITY_SUBJECT_CONTEXT **)(a1 + 168);
    if ( v12 )
    {
      if ( (v11 & 0x80000010) != 0 )
      {
        if ( v12[1].ClientToken )
          NtfsCleanupAlignedMdlContext();
        if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
        {
          v36 = *(_QWORD *)(a1 + 168);
          v37 = *(_DWORD *)(v36 - 8);
          if ( v37 >= NtfsNumberProcessors )
            v37 %= (unsigned int)NtfsNumberProcessors;
          v38 = NtfsIoContextLookasideList + ((unsigned __int64)v37 << 7);
          ++*(_DWORD *)(v38 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v38) >= *(_WORD *)(v38 + 16) )
          {
            ++*(_DWORD *)(v38 + 32);
            (*(void (__fastcall **)(__int64))(v38 + 56))(v36 - 8);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v38, (PSLIST_ENTRY)(v36 - 8));
          }
        }
        *(_DWORD *)(a1 + 8) &= 0x7FFFFFEFu;
        *(_QWORD *)(a1 + 168) = 0LL;
        *(_QWORD *)(a1 + 168) = 0LL;
      }
      else
      {
        if ( (v11 & 0x20) != 0 )
        {
          SeReleaseSubjectContext(v12);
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
      v14 = *((_BYTE *)TopLevelIrp + 3) == 0;
      *((_QWORD *)TopLevelIrp + 4) = 0LL;
      if ( v14 )
      {
        v15 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
        *((_DWORD *)TopLevelIrp + 1) = 0;
        IoSetTopLevelIrp(v15);
      }
      *(_DWORD *)(a1 + 8) &= ~0x100000u;
    }
    if ( *(_QWORD *)(a1 + 440) )
      NtfsUninitializeIrpContextExtension(a1);
    if ( (*(_DWORD *)(a1 + 8) & 0x80000) != 0 )
    {
      v16 = *(_DWORD *)(a1 - 8);
      v17 = (_SLIST_ENTRY *)(a1 - 8);
      if ( v16 >= NtfsNumberProcessors )
        v16 %= (unsigned int)NtfsNumberProcessors;
      v18 = NtfsIrpContextLookasideList + ((unsigned __int64)v16 << 7);
      ++*(_DWORD *)(v18 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v18) >= *(_WORD *)(v18 + 16) )
      {
        ++*(_DWORD *)(v18 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *))(v18 + 56))(v17);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, v17);
      }
    }
  }
}
