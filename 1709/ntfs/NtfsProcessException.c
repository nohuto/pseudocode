/*
 * XREFs of NtfsProcessException @ 0x1C00202D0
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0001400 (TxfThawRmsWorker.c)
 *     NtfsFsdRead @ 0x1C000EEF0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0028C10 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C00447C0 (NtfsFsdLockControl.c)
 *     TxfThawRmForSnapshot @ 0x1C00A5FF8 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C00A6A24 (TxfCreateNewRMGuid.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00AF640 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B28D0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B96A0 (NtfsFsdDirectoryControl.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00CEF40 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdCleanup @ 0x1C00D1280 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00D15F0 (NtfsFsdClose.c)
 *     NtfsCommonCreateCallout @ 0x1C00D28C0 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonCleanupCallout @ 0x1C00DA790 (NtfsCommonCleanupCallout.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C00E3080 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C00E4178 (NtfsGetAllocatedClustersCount.c)
 *     NtfsFsdSetInformation @ 0x1C00F2DC0 (NtfsFsdSetInformation.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     TxfTransMgrCheckpoint @ 0x1C0122F90 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012882C (TxfConvertRmPoliciesToClfsPolicies.c)
 *     NtfsFspCloseInternal @ 0x1C012A1EC (NtfsFspCloseInternal.c)
 *     NtfsSpecialDispatch @ 0x1C01324A0 (NtfsSpecialDispatch.c)
 *     NtfsFsdDeviceControl @ 0x1C0135E90 (NtfsFsdDeviceControl.c)
 *     NtfsCommonQueryOpen @ 0x1C013D0B8 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C01409E0 (NtfsFsdFlushBuffers.c)
 *     TxfRollforwardUndo @ 0x1C01442DC (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0145198 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C0146FF8 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C0147AC8 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C0155CB0 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0166030 (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0166E64 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfIoCreateFile @ 0x1C0169B7C (TxfIoCreateFile.c)
 *     TxfFsctlModifyRm @ 0x1C016C9B4 (TxfFsctlModifyRm.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C01C663C (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01EBF58 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F3198 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01F57C4 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C0200198 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C0203F9C (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C0212D48 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C02137C0 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CC60 (NtfsFindRollbackStructByType.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0021284 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C0021E8C (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C0021FFC (NtfsPostRequest.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0022098 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qqqDD @ 0x1C0043FCC (WPP_SF_qqqDD.c)
 *     NtfsProcessExceptionFilter @ 0x1C0046098 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqqx @ 0x1C0046398 (WPP_SF_qqqqx.c)
 *     NtfsFreeRepairItem @ 0x1C004771C (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C0048134 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0048B38 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0048B74 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0053D00 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00C4A8C (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C0120914 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0125440 (NtfsProcessRollbackListPriv.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01F9B38 (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IRP *v4; // r13
  int v5; // r12d
  int v6; // esi
  __int64 v7; // r14
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rax
  _QWORD *v12; // r13
  _DWORD *v13; // rbx
  __int64 v14; // r15
  _QWORD *v15; // rdx
  __int64 v16; // rcx
  void *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // r15
  __int64 v24; // rdx
  char v25; // al
  int v26; // ecx
  PVOID v27; // rax
  int v28; // eax
  __int64 v29; // r14
  _DWORD *v31; // r14
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  _QWORD *v35; // rbx
  int v36; // eax
  __int64 TopLevelIrpContext; // rax
  __int64 v38; // rsi
  char v39; // al
  __int64 v40; // rcx
  _QWORD *v41; // rbx
  _QWORD *v42; // r15
  __int64 v43; // r8
  PIRP TopLevelIrp; // rax
  struct _MDL *v45; // rdx
  __int64 v46; // r9
  int v47; // eax
  bool v48; // [rsp+40h] [rbp-B8h]
  PVOID StartContext; // [rsp+48h] [rbp-B0h] BYREF
  _IRP *v50; // [rsp+50h] [rbp-A8h]
  __int64 v51; // [rsp+58h] [rbp-A0h]
  _QWORD *v52; // [rsp+60h] [rbp-98h]
  _QWORD *v53; // [rsp+68h] [rbp-90h]
  __int64 v54; // [rsp+70h] [rbp-88h]
  _DWORD *v55; // [rsp+78h] [rbp-80h]
  _QWORD *v56; // [rsp+80h] [rbp-78h]
  _QWORD *v57; // [rsp+88h] [rbp-70h] BYREF
  __int64 v58; // [rsp+90h] [rbp-68h]
  _IRP *v59; // [rsp+98h] [rbp-60h]
  __int64 v61; // [rsp+108h] [rbp+10h]
  unsigned int v62; // [rsp+110h] [rbp+18h]
  int v63; // [rsp+110h] [rbp+18h]
  char v64; // [rsp+118h] [rbp+20h] BYREF

  v62 = a3;
  v61 = a2;
  StartContext = 0LL;
  v48 = 0;
  v52 = 0LL;
  v4 = 0LL;
  v50 = 0LL;
  v54 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)a3 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1640294LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_5a0d2e27ec33391caa6bf0ae49219570_Traceguids, a1, v62);
  }
  if ( a1 )
  {
    if ( v62 == -1073741432 )
    {
      v34 = *(_QWORD *)(a1 + 64);
      if ( v34 )
        _InterlockedIncrement64((volatile signed __int64 *)(v34 + 8LL * *(int *)(a1 + 352) + 9128));
    }
    if ( (v62 == -1073741566 || v62 == -1073741774) && *(_QWORD *)(a1 + 344) )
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
          v38 = *(_QWORD *)(a2 + 152);
          NtfsFreeRepairItem(*(PVOID *)(a1 + 344));
          *(_QWORD *)(a1 + 344) = 0LL;
          NtfsPostVcbIsCorrupt(a1, 0, 0, 0, v38);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v54 = a1;
        v4 = (_IRP *)(v61 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(a1) != 0));
        v50 = v4;
      }
    }
    v59 = v4;
    v5 = *(_DWORD *)(a1 + 16);
    v6 = v5;
    v63 = v5;
    v7 = *(_QWORD *)(a1 + 64);
    v51 = v7;
    if ( v7 )
    {
      a3 = *(_QWORD *)(v7 + 872);
      if ( a3 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v8 = a3 + 640 * a2;
        v6 = v5;
        if ( v5 == -1073741432 )
          ++*(_DWORD *)(v8 + 104);
        else
          ++*(_DWORD *)(v8 + 108);
      }
    }
    if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 2 )
    {
      if ( v61 )
      {
        a2 = *(_QWORD *)(v61 + 8);
        if ( a2 )
        {
          v58 = *(_QWORD *)(v61 + 184);
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v58 + 48), (PMDL)a2);
          *(_QWORD *)(v61 + 8) = 0LL;
        }
      }
    }
    if ( v7 )
    {
      LOBYTE(a2) = 1;
      NtfsRestoreScbSnapshots(a1, a2);
      v11 = (_QWORD *)(a1 + 192);
      v55 = (_DWORD *)(a1 + 192);
      v53 = (_QWORD *)(a1 + 192);
      v12 = v52;
      while ( 1 )
      {
        v13 = v11;
        v14 = v11[1];
        if ( v14 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
          v18 = *(_QWORD *)(v14 + 272);
          if ( v18 )
          {
            if ( (v13[6] & 0x3000) != 0 )
              *(_DWORD *)(v14 + 4) &= ~0x4000u;
            *(_DWORD *)(v18 + 248) &= ~v13[6];
            v19 = *(_QWORD *)(v14 + 272);
            if ( *(_DWORD *)(v19 + 248) )
              *(_DWORD *)(v19 + 252) |= v13[7];
            else
              *(_DWORD *)(v19 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v14 + 96) + 8LL));
          v20 = *((_QWORD *)v13 + 2);
          if ( v20 )
          {
            *(_DWORD *)(v20 + 144) &= ~0x20u;
            *((_QWORD *)v13 + 3) = 0LL;
            *((_QWORD *)v13 + 4) = 0LL;
          }
          else
          {
            memset(v13 + 2, 0, 0x20uLL);
            if ( v13 != v55 )
            {
              *v12 = *(_QWORD *)v13;
              ExFreePoolWithTag(v13, 0);
              v13 = v12;
              v53 = v12;
            }
          }
        }
        v11 = *(_QWORD **)v13;
        if ( !*(_QWORD *)v13 )
          break;
        v12 = v13;
        v52 = v13;
        v53 = v11;
      }
      if ( *(_DWORD *)(a1 + 20) && (*(_DWORD *)(v7 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(a1);
      }
      else
      {
        v15 = (_QWORD *)(a1 + 240);
        if ( (_QWORD *)*v15 != v15 )
          NtfsProcessRollbackListPriv(v9, v15, ((v5 >> 31) & 3u) + 1);
        v16 = *(_QWORD *)(a1 + 400);
        if ( v16 && v16 != a1 + 400 )
        {
          LOBYTE(v10) = 1;
          LOBYTE(v15) = 1;
          TxfProcessTxfFcbCleanupListInternal(a1, v15, v10, 0LL);
        }
        v17 = *(void **)(a1 + 384);
        if ( v17 )
        {
          TxfRestoreIsoSnapshots(v17);
          *(_QWORD *)(a1 + 384) = 0LL;
        }
      }
      LOBYTE(v15) = 1;
      TxfProcessCancelList(a1, v15);
      NtfsRestoreScbSnapshots(a1, 0LL);
      if ( *(_QWORD *)(v7 + 288) == *(_QWORD *)(v7 + 328) || (v21 = *(_QWORD *)(v7 + 72)) == 0 )
      {
        v4 = v50;
      }
      else
      {
        v4 = v50;
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v21 + 168) + 96LL) + 64LL)) )
          *(_QWORD *)(v7 + 288) = *(_QWORD *)(v7 + 328);
      }
    }
    v22 = *(_DWORD *)(a1 + 12);
    if ( (v22 & 0x20) != 0 )
    {
      v39 = 0;
      v64 = 0;
      v40 = v22 & 0xFFFFFFDF;
      *(_DWORD *)(a1 + 12) = v40;
      v41 = *(_QWORD **)(a1 + 112);
      v56 = v41;
      while ( v41 != (_QWORD *)(a1 + 112) )
      {
        v42 = v41 - 9;
        v57 = v41 - 9;
        v41 = (_QWORD *)*v41;
        v56 = v41;
        if ( !v39 )
        {
          NtfsAcquireFcbTableExclusive(v40, v7, a3);
          v39 = 1;
          v64 = 1;
        }
        v40 = *((unsigned int *)v42 + 1);
        if ( (v40 & 0x2000000) != 0 )
        {
          LODWORD(v40) = v40 & 0xFDFFFFFF;
          *((_DWORD *)v42 + 1) = v40;
          if ( (v40 & 0x4000000) != 0 && !*((_DWORD *)v42 + 7) )
          {
            NtfsDeleteFcb(a1, &v57, &v64);
            v39 = v64;
          }
          break;
        }
      }
      if ( v39 )
        NtfsReleaseFcbTable(v40, v7);
      ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
    }
    v23 = a1 + 104;
    v24 = *(_QWORD *)(a1 + 104);
    if ( a1 != v24 && *(int *)(v24 + 16) >= 0 )
    {
      if ( v6 == -1073741740 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641117LL);
        *(_DWORD *)(*(_QWORD *)v23 + 16LL) = -1073741608;
        v6 = v5;
        goto LABEL_164;
      }
      if ( v6 < 0 )
      {
        if ( (v43 = *(_QWORD *)(v61 + 184), v58 = v43, *(_BYTE *)(a1 + 24) != 4)
          || v6 != -1073741801 && v6 != -1073741670 && v6 != -1073741663
          || (*(_DWORD *)(v61 + 16) & 2) == 0
          || *(_DWORD *)(v43 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v24 + 16) = v6;
LABEL_164:
          *(_DWORD *)(*(_QWORD *)v23 + 4LL) |= 0x8000000u;
        }
      }
    }
    if ( v6 != -1073741608 && v6 != -1073741432 )
      goto LABEL_57;
    v25 = *(_BYTE *)(a1 + 24);
    if ( v25 == 2 )
    {
      v48 = 1;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) == 0 )
        goto LABEL_57;
      v6 = 259;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641213LL);
    }
    else
    {
      if ( v25 == 3 && (a1 != *(_QWORD *)v23 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v61 + 16) & 2) != 0) )
      {
        v48 = 1;
        goto LABEL_57;
      }
      if ( a1 == *(_QWORD *)v23 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        v26 = *(_DWORD *)(a1 + 4) & 0x800;
        v27 = StartContext;
        if ( v26 )
          v27 = (PVOID)a1;
        StartContext = v27;
        v48 = v26 == 0;
LABEL_57:
        if ( v6 == -1073740761 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 && *(_BYTE *)(a1 + 24) == 4 )
        {
          v6 = -1073741672;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641369LL);
          v63 = -1073741672;
        }
        if ( StartContext )
        {
          v31 = StartContext;
          *((_DWORD *)StartContext + 4) = 0;
          v31[3] &= ~0x20000u;
          v32 = NtfsPostRequest(v31);
          if ( v31 == (_DWORD *)a1 )
          {
            v61 = 0LL;
            a1 = 0LL;
            v6 = v32;
            v63 = v32;
          }
        }
        if ( v48 )
        {
          *(_DWORD *)(a1 + 4) |= 0x400u;
          *(_DWORD *)(a1 + 16) = 0;
        }
        else if ( !a1 || (*(_DWORD *)(a1 + 8) & 0x42) != 2 && !v4 )
        {
          goto LABEL_64;
        }
        v61 = 0LL;
LABEL_64:
        if ( v61 )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 6 )
          {
            v45 = *(struct _MDL **)(v61 + 8);
            if ( v45 )
            {
              CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v61 + 184) + 48LL), v45);
              *(_QWORD *)(v61 + 8) = 0LL;
            }
          }
        }
        if ( a1
          && ((*(_DWORD *)(a1 + 4) & 0x400) == 0 && (*(_DWORD *)(a1 + 8) & 0x10000) == 0
           || v6 != -1073741608 && v6 != -1073741432) )
        {
          v33 = *(_QWORD *)(a1 + 400);
          if ( v33 )
          {
            if ( v33 != a1 + 400 )
            {
              LOBYTE(a4) = 1;
              TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 0LL, a4);
            }
          }
        }
        if ( a1 && (v28 = *(_DWORD *)(a1 + 12), (v28 & 1) != 0) && v61 )
        {
          *(_DWORD *)(a1 + 12) = v28 | 2;
        }
        else
        {
          v6 = v63;
          if ( (_BYTE)NtfsStatusDebugFlags && v63 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v63, 1641565LL);
          LOBYTE(a4) = v61 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v61, v63, a4, v63 >= 0);
        }
        v29 = v54;
        if ( v54 )
        {
          *(_DWORD *)(a1 + 16) = v6;
          v6 = NtfsPostRepairRequest(v29, v4);
          if ( v6 != -1073741608 && (*(_DWORD *)(a1 + 8) & 0x42) != 2 )
          {
            v47 = *(_DWORD *)(v29 + 12);
            if ( (v47 & 1) != 0 && v4 )
            {
              *(_DWORD *)(v29 + 12) = v47 | 2;
            }
            else
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                if ( v6 )
                  NtfsStatusTraceAndDebugInternal(v29, (unsigned int)v6, 1641615LL);
              }
              LOBYTE(v46) = v59 != 0LL;
              NtfsExtendedCompleteRequestInternal(v29, v4, v6, v46, v6 >= 0);
            }
          }
        }
        return (unsigned int)v6;
      }
      if ( v6 == -1073741432 )
      {
        ++*(_DWORD *)(v7 + 4860);
        if ( *(_QWORD *)(v7 + 1400) == NtfsLarge0.QuadPart )
          _InterlockedCompareExchange64(
            (volatile signed __int64 *)(v7 + 1400),
            *(_QWORD *)(v7 + 888),
            NtfsLarge0.QuadPart);
        if ( *(_QWORD *)v23 == a1 && (*(_DWORD *)(v7 + 536) & 1) == 0 && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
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
            StartContext = 0LL;
            NtfsInitializeIrpContext(0LL, 1, 0, &StartContext);
            v35 = StartContext;
            if ( StartContext )
            {
              NtfsSetIrpContextVcb((__int64)StartContext, v7);
              v35[20] = *(_QWORD *)(v35[8] + 888LL);
              *((_DWORD *)v35 + 88) = *(_DWORD *)(a1 + 352);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 544));
              v36 = *(_DWORD *)(v7 + 536);
              if ( (v36 & 1) != 0 )
              {
                NtfsCleanupIrpContext((__int64)v35, 0LL);
                StartContext = 0LL;
              }
              else
              {
                *(_DWORD *)(v7 + 536) = v36 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 544));
            }
          }
        }
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641350LL);
      v6 = -1073741740;
    }
    v63 = v6;
    goto LABEL_57;
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v62 )
    NtfsStatusTraceAndDebugInternal(0LL, v62, 1640312LL);
  LOBYTE(a4) = v61 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v61, v62, a4, (v62 & 0x80000000) == 0);
  return v62;
}
