/*
 * XREFs of NtfsCleanupIrpContext @ 0x1C0009F90
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C000353C (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsAsyncCachedReadCompletionCallBack @ 0x1C0005490 (NtfsAsyncCachedReadCompletionCallBack.c)
 *     NtfsPrePostIrpInternal @ 0x1C0007B94 (NtfsPrePostIrpInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsVolumeDasdIo @ 0x1C001A4D4 (NtfsVolumeDasdIo.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C003CC90 (NtfsFlushLsnStreamsWorker.c)
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 *     TxfClearDir @ 0x1C004B534 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C004C154 (TxfResetRm.c)
 *     NtfsCheckpointForLogFileFullCallout @ 0x1C009FEF0 (NtfsCheckpointForLogFileFullCallout.c)
 *     NtfsMdlReadA @ 0x1C00AFF10 (NtfsMdlReadA.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsForEachVcb @ 0x1C00B0AA4 (NtfsForEachVcb.c)
 *     NtfsFastUnlockSingle @ 0x1C00B0E30 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C00B1080 (NtfsFastLock.c)
 *     NtfsCopyReadA @ 0x1C00CD2E0 (NtfsCopyReadA.c)
 *     NtfsCopyWriteA @ 0x1C01030D0 (NtfsCopyWriteA.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C01062E0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C0106580 (NtfsFastQueryBasicInfo.c)
 *     NtfsCheckpointAllVolumes @ 0x1C0113900 (NtfsCheckpointAllVolumes.c)
 *     NtfsPrepareMdlWriteA @ 0x1C01155B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsCheckUsnTimeOut @ 0x1C011B260 (NtfsCheckUsnTimeOut.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C0121970 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfFlushToLsn @ 0x1C0136844 (TxfFlushToLsn.c)
 *     TxfProcessDeferredAbortQueue @ 0x1C0136DF8 (TxfProcessDeferredAbortQueue.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfCriticalRmWorkItem @ 0x1C01378B0 (TxfCriticalRmWorkItem.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0148E40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 *     NtfsSpotVerifyExpiry @ 0x1C01A8440 (NtfsSpotVerifyExpiry.c)
 *     NtfsOplockPrePostIrp @ 0x1C01A95F0 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonDeviceControl @ 0x1C01AA3AC (NtfsCommonDeviceControl.c)
 *     NtfsFastUnlockAll @ 0x1C01C73D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01C7640 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01C7F20 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01D1440 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01E3D8C (TxfAsynchronousRmShutdown.c)
 *     TxfShutdownVolume @ 0x1C01EABC8 (TxfShutdownVolume.c)
 *     TxfThawRmForSnapshot @ 0x1C01EB220 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01EBE14 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01F12E8 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoUndoFileRename @ 0x1C0200CC4 (TxfRedoUndoFileRename.c)
 *     TxfRollbackToSavepoint @ 0x1C0203624 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 *     TxfTransSwitchLoggingMode @ 0x1C0207228 (TxfTransSwitchLoggingMode.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsFindRollbackStructByType @ 0x1C0009A00 (NtfsFindRollbackStructByType.c)
 *     NtfsMarkUnusedContextPreTrimProcessing @ 0x1C000A5F0 (NtfsMarkUnusedContextPreTrimProcessing.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000F58C (NtfsReleaseDelayedAllocation.c)
 *     _guard_dispatch_icall_nop @ 0x1C002A220 (_guard_dispatch_icall_nop.c)
 *     NtfsCleanupAlignedMdlContext @ 0x1C003AE0C (NtfsCleanupAlignedMdlContext.c)
 *     NtfsFreeRepairItem @ 0x1C0043D4C (NtfsFreeRepairItem.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004519C (NtfsRepairIsTopLevelRequest.c)
 *     NtfsUninitializeIrpContextExtension @ 0x1C00473C0 (NtfsUninitializeIrpContextExtension.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00BFC2C (NtfsUpdateScbSnapshots.c)
 *     NtfsDeallocateRecordsComplete @ 0x1C00BFCEC (NtfsDeallocateRecordsComplete.c)
 *     NtfsReleaseSharedResources @ 0x1C00CD6C0 (NtfsReleaseSharedResources.c)
 *     NtfsProcessAttachedCorruptions @ 0x1C01A7974 (NtfsProcessAttachedCorruptions.c)
 */

void __fastcall NtfsCleanupIrpContext(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // r12
  _QWORD *v5; // r15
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
  struct _SECURITY_SUBJECT_CONTEXT *v36; // rcx
  __int64 v37; // rsi
  unsigned int v38; // eax
  unsigned __int64 v39; // rdi
  __int64 v40; // rcx
  __int64 v41; // rdx
  _QWORD *RollbackStructByType; // rsi
  _QWORD *v43; // rax
  __int64 v44; // r8
  _DWORD *v45; // rdx
  _QWORD *v46; // rbp
  __int64 v47; // rcx
  __int64 *v48; // rcx
  _QWORD *v49; // rcx
  __int64 v50; // rcx
  volatile signed __int32 *v51; // rcx
  char v52; // [rsp+60h] [rbp+8h] BYREF
  int v53; // [rsp+68h] [rbp+10h]

  v53 = a2;
  v4 = (_QWORD *)(a1 + 128);
  v5 = (_QWORD *)(a1 + 112);
  do
  {
    v52 = 0;
    if ( (_QWORD *)*v4 != v4 )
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
    v4 = (_QWORD *)(a1 + 128);
    if ( v6 )
    {
      FsRtlReleaseEofLock(v6 + 104, v6 + 144);
      *(_QWORD *)(a1 + 56) = 0LL;
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    while ( (_QWORD *)*v5 != v5 )
    {
      v19 = *v5 - 72LL;
      v20 = (_QWORD *)*v5;
      if ( *(_QWORD *)*v5 )
      {
        if ( *(_WORD *)(v19 + 32) != 1 )
          goto LABEL_63;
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
                goto LABEL_46;
            }
            v25 = v24 - 1;
LABEL_46:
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
                        goto LABEL_51;
                    }
                    v27 = v26 - 1;
                  }
                }
LABEL_51:
                v28 = v25[10];
                if ( !v28 )
                  goto LABEL_56;
                if ( *(_QWORD *)(v28 + 168) == v19 )
                  break;
LABEL_60:
                v25 = v27;
                if ( !v27 )
                  goto LABEL_61;
              }
              if ( (*(_DWORD *)(v28 + 184) & 0x2000) != 0 || (*(_DWORD *)(v28 + 496) & 0x4040) != 0 )
              {
                if ( *(_DWORD *)(v28 + 240) == 256 && (*(_DWORD *)(v28 + 496) & 0x40) != 0 )
                  *(_DWORD *)(v28 + 240) = 0;
                v40 = v25[10];
                if ( (*(_DWORD *)(v40 + 184) & 0x2000) != 0 || (*(_DWORD *)(v40 + 496) & 0x4000) != 0 )
                {
                  _InterlockedAnd((volatile signed __int32 *)(v40 + 184), 0xFFFFDFFF);
                  *(_DWORD *)(v25[10] + 496LL) &= ~0x4000u;
                }
              }
              FsRtlAcquireHeaderMutex(v25[10] + 104LL, v25[10] + 144LL, a3);
              *(_QWORD *)(v25[10] + 480LL) = 0LL;
              FsRtlReleaseHeaderMutex(v25[10] + 104LL, v25[10] + 144LL);
LABEL_56:
              v29 = v25[1];
              v30 = (_QWORD *)v25[2];
              if ( *(_QWORD **)(v29 + 8) != v25 + 1 || (_QWORD *)*v30 != v25 + 1 )
                __fastfail(3u);
              *v30 = v29;
              *(_QWORD *)(v29 + 8) = v30;
              if ( v25 != (_QWORD *)(a1 + 456) )
                ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, v25);
              goto LABEL_60;
            }
          }
LABEL_61:
          if ( *(int *)(v19 + 160) < 0 )
            *(_DWORD *)(a1 + 396) &= ~0x8000u;
LABEL_63:
          --*(_WORD *)(v19 + 32);
          goto LABEL_64;
        }
      }
      else
      {
LABEL_64:
        if ( *(_WORD *)v19 == 1794 )
          ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v19 + 96) + 64LL));
        else
          ExReleaseResourceLite(*(PERESOURCE *)(v19 + 8));
      }
    }
    if ( *(_QWORD *)(a1 + 240) != a1 + 240 )
    {
      RollbackStructByType = NtfsFindRollbackStructByType((_QWORD *)(a1 + 240), a2, 0LL);
      if ( RollbackStructByType )
      {
        do
        {
          v43 = NtfsFindRollbackStructByType((_QWORD *)(a1 + 240), v41, (__int64)RollbackStructByType);
          v45 = (_DWORD *)RollbackStructByType[10];
          v46 = v43;
          if ( v45 )
          {
            if ( (v45[46] & 0x2000) != 0 || (v45[124] & 0x4040) != 0 )
            {
              if ( v45[60] == 256 && (v45[124] & 0x40) != 0 )
                v45[60] = 0;
              v47 = RollbackStructByType[10];
              if ( (*(_DWORD *)(v47 + 184) & 0x2000) != 0 || (*(_DWORD *)(v47 + 496) & 0x4000) != 0 )
              {
                _InterlockedAnd((volatile signed __int32 *)(v47 + 184), 0xFFFFDFFF);
                *(_DWORD *)(RollbackStructByType[10] + 496LL) &= ~0x4000u;
              }
            }
            FsRtlAcquireHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL, v44);
            *(_QWORD *)(RollbackStructByType[10] + 480LL) = 0LL;
            FsRtlReleaseHeaderMutex(RollbackStructByType[10] + 104LL, RollbackStructByType[10] + 144LL);
          }
          v41 = RollbackStructByType[1];
          v48 = (__int64 *)RollbackStructByType[2];
          if ( *(_QWORD **)(v41 + 8) != RollbackStructByType + 1 || (_QWORD *)*v48 != RollbackStructByType + 1 )
            __fastfail(3u);
          *v48 = v41;
          *(_QWORD *)(v41 + 8) = v48;
          if ( RollbackStructByType != (_QWORD *)(a1 + 456) )
            ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsScbSnapshotLookasideList, RollbackStructByType);
          RollbackStructByType = v46;
        }
        while ( v46 );
      }
    }
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 && *(_QWORD *)(a1 + 192) )
    {
      do
      {
        v49 = *(_QWORD **)(a1 + 192);
        *(_QWORD *)(a1 + 192) = *v49;
        ExFreePoolWithTag(v49, 0);
      }
      while ( *(_QWORD *)(a1 + 192) );
    }
    if ( (*(_DWORD *)(a1 + 336) & 1) == 0 && (*(_DWORD *)(a1 + 12) & 0x3000) == 0 )
      break;
    NtfsProcessAttachedCorruptions(a1, &v52);
  }
  while ( v52 );
  if ( *(_QWORD *)(a1 + 344) )
  {
    if ( (*(_DWORD *)(a1 + 4) & 0x400) == 0 )
    {
      if ( IoGetTopLevelIrp() )
      {
        if ( (unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        {
          v50 = *(_QWORD *)(a1 + 344);
          if ( (v50 & 2) != 0 )
          {
            v51 = (volatile signed __int32 *)(v50 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !_InterlockedCompareExchange(v51 + 5, 0, 1) )
              NtfsFreeRepairItem((PVOID)v51);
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
    else if ( v53 )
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
        v36 = v12 + 1;
        if ( v36->ClientToken )
          NtfsCleanupAlignedMdlContext(v36);
        if ( (*(_DWORD *)(a1 + 8) & 0x10) != 0 )
        {
          v37 = *(_QWORD *)(a1 + 168);
          v38 = *(_DWORD *)(v37 - 8);
          if ( v38 >= NtfsNumberProcessors )
            v38 %= (unsigned int)NtfsNumberProcessors;
          v39 = NtfsIoContextLookasideList + ((unsigned __int64)v38 << 7);
          ++*(_DWORD *)(v39 + 28);
          if ( ExQueryDepthSList((PSLIST_HEADER)v39) >= *(_WORD *)(v39 + 16) )
          {
            ++*(_DWORD *)(v39 + 32);
            (*(void (__fastcall **)(__int64))(v39 + 56))(v37 - 8);
          }
          else
          {
            ExpInterlockedPushEntrySList((PSLIST_HEADER)v39, (PSLIST_ENTRY)(v37 - 8));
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
