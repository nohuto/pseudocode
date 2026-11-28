/*
 * XREFs of NtfsProcessException @ 0x1C001D210
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0021890 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C003CCA0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0047A50 (TxfThawRmsWorker.c)
 *     NtfsFsdSetInformation @ 0x1C00A86D0 (NtfsFsdSetInformation.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00ACC40 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B3A80 (NtfsFsdDirectoryControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00C5890 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdCleanup @ 0x1C00C7230 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00C75A0 (NtfsFsdClose.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsCommonCreateCallout @ 0x1C00CA320 (NtfsCommonCreateCallout.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00F8E80 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 *     NtfsCommonCleanupCallout @ 0x1C01026D0 (NtfsCommonCleanupCallout.c)
 *     NtfsFspCloseInternal @ 0x1C010A3CC (NtfsFspCloseInternal.c)
 *     NtfsNetworkOpenCreate @ 0x1C010B2B0 (NtfsNetworkOpenCreate.c)
 *     NtfsFsdFlushBuffers @ 0x1C0112A60 (NtfsFsdFlushBuffers.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0119E50 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1C011EA60 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfTransMgrCheckpoint @ 0x1C012D774 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0130D68 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardUndo @ 0x1C013CBC4 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C013DAB8 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C0140648 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C014121C (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C0194650 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01BCF48 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C8074 (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01D4FAC (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01D60AC (TxfCreateNewRMGuid.c)
 *     TxfFsctlModifyRm @ 0x1C01D7F3C (TxfFsctlModifyRm.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01DF17C (TxfTransMgrRebuildIsolation.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfIoCreateFile @ 0x1C01E1D48 (TxfIoCreateFile.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01E4378 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C01F4E70 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01F58D4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 *     TxfTransMgrPrepareCommit @ 0x1C01F719C (TxfTransMgrPrepareCommit.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01FDCE8 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C0005398 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsFindRollbackStructByType @ 0x1C000E4F0 (NtfsFindRollbackStructByType.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001E5B8 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C001F164 (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C001F1DC (NtfsPostRequest.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     WPP_SF_qqqDD @ 0x1C003C570 (WPP_SF_qqqDD.c)
 *     NtfsProcessExceptionFilter @ 0x1C003E790 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqqx @ 0x1C003EC54 (WPP_SF_qqqqx.c)
 *     NtfsFreeRepairItem @ 0x1C0041310 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C0041CA8 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C004274C (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C00427C4 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050090 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010A660 (NtfsProcessRollbackListPriv.c)
 *     TxfRemoveTxfFcbCleanupStruct @ 0x1C0147B78 (TxfRemoveTxfFcbCleanupStruct.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01D1B1C (TxfRestoreIsoSnapshots.c)
 *     TxfUndoChangesToTxfFcb @ 0x1C01D5540 (TxfUndoChangesToTxfFcb.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v4; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v6; // rsi
  int v7; // esi
  __int64 v8; // r14
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  _QWORD *v13; // rbx
  _QWORD *v14; // r12
  __int64 v15; // r15
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rdx
  __int64 v21; // r8
  _QWORD *v22; // r15
  _QWORD *v23; // rbx
  void *v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  char v27; // al
  _QWORD *v28; // rbx
  _QWORD *v29; // r15
  int v30; // ecx
  unsigned int v31; // ecx
  __int64 v32; // r15
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // al
  PIRP TopLevelIrp; // rax
  _QWORD *v37; // rbx
  int v38; // eax
  _DWORD *v39; // r14
  int v40; // eax
  _IRP *v41; // r12
  struct _MDL *v42; // rdx
  _QWORD *v43; // rbx
  _QWORD *v44; // rcx
  int v45; // eax
  __int64 v46; // r14
  int v47; // eax
  char v48; // [rsp+40h] [rbp-B8h]
  _DWORD *v49; // [rsp+48h] [rbp-B0h] BYREF
  __int64 v50; // [rsp+50h] [rbp-A8h]
  __int64 v51; // [rsp+58h] [rbp-A0h]
  _QWORD *v52; // [rsp+60h] [rbp-98h]
  _QWORD *v53; // [rsp+68h] [rbp-90h]
  __int64 v54; // [rsp+70h] [rbp-88h]
  _QWORD *v55; // [rsp+78h] [rbp-80h]
  _QWORD *v56; // [rsp+80h] [rbp-78h] BYREF
  _QWORD *v57; // [rsp+88h] [rbp-70h]
  _QWORD *v58; // [rsp+90h] [rbp-68h] BYREF
  __int64 v59; // [rsp+98h] [rbp-60h]
  _QWORD *v60; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v62; // [rsp+108h] [rbp+10h]
  int v64; // [rsp+110h] [rbp+18h]
  char v65; // [rsp+118h] [rbp+20h] BYREF

  v62 = a2;
  v49 = 0LL;
  v48 = 0;
  v52 = 0LL;
  v50 = 0LL;
  v54 = 0LL;
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640299LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_88e1356dc5eb336f8dfdc6a2f2c9bd83_Traceguids, a1, a3);
  }
  if ( !a1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      if ( a3 )
        NtfsStatusTraceAndDebugInternal(0LL, a3, 1640317LL);
    }
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v62, a3, v62 != 0, (a3 & 0x80000000) == 0);
    return a3;
  }
  if ( a3 == -1073741432 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    if ( v4 )
      _InterlockedAdd64((volatile signed __int64 *)(v4 + 8LL * *(int *)(a1 + 352) + 9192), 1uLL);
  }
  if ( (a3 == -1073741566 || a3 == -1073741774) && *(_QWORD *)(a1 + 344) )
  {
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    a2 = *(_QWORD *)(a1 + 344);
    if ( (a2 & 1) != 0
      || (*(_DWORD *)(a1 + 8) & 0x8000000) != 0
      || (*(_DWORD *)(TopLevelIrpContext + 8) & 0x8000000) != 0
      || !*(_QWORD *)(a1 + 64)
      || *(_BYTE *)(TopLevelIrpContext + 24) == 18
      || (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
    {
      if ( !a2 || (a2 & 3) != 0 )
      {
        if ( (a2 & 2) != 0 )
        {
          a2 &= 0xFFFFFFFFFFFFFFFCuLL;
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
            NtfsFreeRepairItem((PVOID)a2);
          *(_QWORD *)(a1 + 344) = 0LL;
        }
      }
      else
      {
        v6 = *(_QWORD *)(a2 + 152);
        NtfsFreeRepairItem(*(PVOID *)(a1 + 344));
        *(_QWORD *)(a1 + 344) = 0LL;
        NtfsPostVcbIsCorrupt(a1, 0, 0, 0, v6);
      }
    }
    else
    {
      *(_DWORD *)(a1 + 4) |= 0x400u;
      v54 = a1;
      v50 = v62 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(a1) != 0);
    }
  }
  v7 = *(_DWORD *)(a1 + 16);
  v64 = v7;
  v8 = *(_QWORD *)(a1 + 64);
  v51 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 824);
    if ( v9 )
    {
      a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
      v10 = v9 + 576 * a2;
      if ( v7 == -1073741432 )
        ++*(_DWORD *)(v10 + 104);
      else
        ++*(_DWORD *)(v10 + 108);
    }
  }
  if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 2 )
  {
    if ( v62 )
    {
      a2 = *(_QWORD *)(v62 + 8);
      if ( a2 )
      {
        v59 = *(_QWORD *)(v62 + 184);
        CcMdlWriteAbort(*(PFILE_OBJECT *)(v59 + 48), (PMDL)a2);
        *(_QWORD *)(v62 + 8) = 0LL;
      }
    }
  }
  if ( v8 )
  {
    LOBYTE(a2) = 1;
    NtfsRestoreScbSnapshots(a1, a2);
    v13 = (_QWORD *)(a1 + 192);
    v53 = (_QWORD *)(a1 + 192);
    v14 = v52;
    while ( 1 )
    {
      v15 = v13[1];
      if ( v15 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 96) + 8LL));
        v16 = *(_QWORD *)(v15 + 264);
        if ( v16 )
        {
          if ( (v13[3] & 0x3000) != 0 )
            *(_DWORD *)(v15 + 4) &= ~0x4000u;
          *(_DWORD *)(v16 + 248) &= ~*((_DWORD *)v13 + 6);
          v17 = *(_QWORD *)(v15 + 264);
          if ( *(_DWORD *)(v17 + 248) )
            *(_DWORD *)(v17 + 252) |= *((_DWORD *)v13 + 7);
          else
            *(_DWORD *)(v17 + 252) = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 96) + 8LL));
        v18 = v13[2];
        if ( v18 )
        {
          *(_DWORD *)(v18 + 144) &= ~0x20u;
          v13[3] = 0LL;
          v13[4] = 0LL;
        }
        else
        {
          memset(v13 + 1, 0, 0x20uLL);
          if ( v13 != (_QWORD *)(a1 + 192) )
          {
            *v14 = *v13;
            ExFreePoolWithTag(v13, 0);
            v13 = v14;
            v53 = v14;
          }
        }
      }
      v19 = (_QWORD *)*v13;
      if ( !*v13 )
        break;
      v14 = v13;
      v52 = v13;
      v13 = v19;
      v53 = v19;
    }
    if ( *(_DWORD *)(a1 + 20) && (*(_DWORD *)(v8 + 4) & 1) != 0 )
    {
      NtfsAbortTransaction(a1, v8);
    }
    else
    {
      v20 = (_QWORD *)(a1 + 240);
      if ( (_QWORD *)*v20 != v20 )
      {
        v21 = 4LL;
        if ( v7 >= 0 )
          v21 = 1LL;
        NtfsProcessRollbackListPriv(v11, v20, v21, 0LL);
      }
      v22 = (_QWORD *)(a1 + 400);
      v23 = *(_QWORD **)(a1 + 400);
      if ( v23 && v23 != v22 )
      {
        v55 = *(_QWORD **)(a1 + 400);
        while ( v23 != v22 )
        {
          v56 = v23 - 7;
          v23 = (_QWORD *)*v23;
          v55 = v23;
          if ( (v56[2] & 0xF) != 5 )
          {
            LOBYTE(v12) = 1;
            TxfUndoChangesToTxfFcb(a1, &v56, v12);
          }
        }
      }
      v24 = *(void **)(a1 + 384);
      if ( v24 )
      {
        TxfRestoreIsoSnapshots(v24);
        *(_QWORD *)(a1 + 384) = 0LL;
      }
    }
    LOBYTE(v20) = 1;
    TxfProcessCancelList(a1, v20);
    NtfsRestoreScbSnapshots(a1, 0LL);
    if ( *(_QWORD *)(v8 + 288) != *(_QWORD *)(v8 + 328) )
    {
      v25 = *(_QWORD *)(v8 + 72);
      if ( v25 )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 96LL) + 64LL)) )
          *(_QWORD *)(v8 + 288) = *(_QWORD *)(v8 + 328);
      }
    }
  }
  v26 = *(_DWORD *)(a1 + 12);
  if ( (v26 & 0x20) != 0 )
  {
    v27 = 0;
    v65 = 0;
    *(_DWORD *)(a1 + 12) = v26 & 0xFFFFFFDF;
    v28 = *(_QWORD **)(a1 + 112);
    v57 = v28;
    while ( v28 != (_QWORD *)(a1 + 112) )
    {
      v29 = v28 - 9;
      v58 = v28 - 9;
      v28 = (_QWORD *)*v28;
      v57 = v28;
      if ( !v27 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
        v27 = 1;
        v65 = 1;
      }
      v30 = *((_DWORD *)v29 + 1);
      if ( (v30 & 0x2000000) != 0 )
      {
        v31 = v30 & 0xFDFFFFFF;
        *((_DWORD *)v29 + 1) = v31;
        if ( (v31 & 0x4000000) != 0 && !*((_DWORD *)v29 + 7) )
        {
          NtfsDeleteFcb(a1, &v58, &v65);
          v27 = v65;
        }
        break;
      }
    }
    if ( v27 )
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 624));
    ExReleaseResourceLite((PERESOURCE)(v8 + 2184));
  }
  v32 = a1 + 104;
  v33 = *(_QWORD *)(a1 + 104);
  if ( a1 != v33 && *(int *)(v33 + 16) >= 0 )
  {
    if ( v7 == -1073741740 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641120LL);
      *(_DWORD *)(*(_QWORD *)v32 + 16LL) = -1073741608;
      goto LABEL_106;
    }
    if ( v7 < 0 )
    {
      if ( (v34 = *(_QWORD *)(v62 + 184), v59 = v34, *(_BYTE *)(a1 + 24) != 4)
        || v7 != -1073741801 && v7 != -1073741670 && v7 != -1073741663
        || (*(_DWORD *)(v62 + 16) & 2) == 0
        || *(_DWORD *)(v34 + 8) <= 0x1000u )
      {
        *(_DWORD *)(v33 + 16) = v7;
LABEL_106:
        *(_DWORD *)(*(_QWORD *)v32 + 4LL) |= 0x8000000u;
      }
    }
  }
  if ( v7 == -1073741432 || v7 == -1073741608 )
  {
    v35 = *(_BYTE *)(a1 + 24);
    if ( v35 == 2 )
    {
      v48 = 1;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
      {
        v7 = 259;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641216LL);
LABEL_140:
        v64 = v7;
      }
    }
    else
    {
      if ( v35 == 3 && (a1 != *(_QWORD *)v32 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v62 + 16) & 2) != 0) )
        goto LABEL_121;
      if ( a1 != *(_QWORD *)v32 || !*(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( v7 == -1073741432 )
        {
          ++*(_DWORD *)(v8 + 4812);
          if ( *(_QWORD *)(v8 + 1352) == NtfsLarge0.QuadPart )
            _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v8 + 1352),
              *(_QWORD *)(v8 + 840),
              NtfsLarge0.QuadPart);
          if ( *(_QWORD *)v32 == a1 && (*(_DWORD *)(v8 + 536) & 1) == 0 && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 8) & 0x800) != 0
              && *(_BYTE *)(a1 + 24) == 4
              && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
            }
            else
            {
              v49 = 0LL;
              NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v49);
              v37 = v49;
              if ( v49 )
              {
                NtfsSetIrpContextVcb((__int64)v49, v8);
                v37[20] = *(_QWORD *)(v37[8] + 840LL);
                *((_DWORD *)v37 + 88) = *(_DWORD *)(a1 + 352);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 544));
                v38 = *(_DWORD *)(v8 + 536);
                if ( (v38 & 1) != 0 )
                {
                  NtfsCleanupIrpContext((__int64)v37, 0LL);
                  v49 = 0LL;
                }
                else
                {
                  *(_DWORD *)(v8 + 536) = v38 | 1;
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 544));
              }
            }
          }
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641353LL);
        v7 = -1073741740;
        goto LABEL_140;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x800) != 0 )
        v49 = (_DWORD *)a1;
      else
LABEL_121:
        v48 = 1;
    }
  }
  if ( v7 == -1073740761 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 && *(_BYTE *)(a1 + 24) == 4 )
  {
    v7 = -1073741672;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641372LL);
    v64 = -1073741672;
  }
  if ( v49 )
  {
    v39 = v49;
    v49[4] = 0;
    v39[3] &= ~0x20000u;
    v40 = NtfsPostRequest(v39);
    if ( v39 == (_DWORD *)a1 )
    {
      v62 = 0LL;
      a1 = 0LL;
      v7 = v40;
      v64 = v40;
    }
    v41 = (_IRP *)v50;
  }
  else
  {
    v41 = (_IRP *)v50;
  }
  if ( v48 )
  {
    *(_DWORD *)(a1 + 4) |= 0x400u;
    *(_DWORD *)(a1 + 16) = 0;
  }
  else if ( !a1 || (*(_DWORD *)(a1 + 8) & 0x42) != 2 && !v41 )
  {
    goto LABEL_158;
  }
  v62 = 0LL;
LABEL_158:
  if ( v62 )
  {
    if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 6 )
    {
      v42 = *(struct _MDL **)(v62 + 8);
      if ( v42 )
      {
        CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v62 + 184) + 48LL), v42);
        *(_QWORD *)(v62 + 8) = 0LL;
      }
    }
  }
  if ( a1
    && ((*(_DWORD *)(a1 + 4) & 0x400) == 0 && (*(_DWORD *)(a1 + 8) & 0x10000) == 0
     || v7 != -1073741608 && v7 != -1073741432) )
  {
    v43 = *(_QWORD **)(a1 + 400);
    if ( v43 )
    {
      while ( v43 != (_QWORD *)(a1 + 400) )
      {
        v44 = v43 - 7;
        v60 = v44;
        v43 = (_QWORD *)*v43;
        if ( (v44[2] & 0xF) == 5 )
        {
          *((_DWORD *)v44 + 4) = (unsigned __int8)*((_DWORD *)v44 + 4);
          TxfRemoveTxfFcbCleanupStruct(v44, &v60, 0LL);
        }
      }
    }
  }
  if ( a1 && (v45 = *(_DWORD *)(a1 + 12), (v45 & 1) != 0) && v62 )
  {
    *(_DWORD *)(a1 + 12) = v45 | 2;
  }
  else
  {
    v7 = v64;
    if ( NtfsStatusDebugFlags && v64 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v64, 1641568LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v62, v64, v62 != 0, v64 >= 0);
  }
  v46 = v54;
  if ( v54 )
  {
    *(_DWORD *)(a1 + 16) = v7;
    v7 = NtfsPostRepairRequest(v46, v41);
    if ( v7 != -1073741608 && (*(_DWORD *)(a1 + 8) & 0x42) != 2 )
    {
      v47 = *(_DWORD *)(v46 + 12);
      if ( (v47 & 1) != 0 && v41 )
      {
        *(_DWORD *)(v46 + 12) = v47 | 2;
      }
      else
      {
        if ( NtfsStatusDebugFlags && v7 )
          NtfsStatusTraceAndDebugInternal(v46, (unsigned int)v7, 1641618LL);
        NtfsExtendedCompleteRequestInternal(v46, v41, v7, v41 != 0LL, v7 >= 0);
      }
    }
  }
  return (unsigned int)v7;
}
