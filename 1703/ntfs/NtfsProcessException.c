/*
 * XREFs of NtfsProcessException @ 0x1C001DE88
 * Callers:
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C003FCB0 (NtfsFsdLockControl.c)
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00AB1D0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B5D20 (NtfsFsdDirectoryControl.c)
 *     NtfsCommonCreateCallout @ 0x1C00C6ED0 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CD830 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsFsdSetInformation @ 0x1C00FB4A0 (NtfsFsdSetInformation.c)
 *     NtfsCommonCleanupCallout @ 0x1C00FCE60 (NtfsCommonCleanupCallout.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C010A2F4 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C010B3BC (NtfsGetAllocatedClustersCount.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 *     NtfsCommonQueryOpen @ 0x1C010FAB8 (NtfsCommonQueryOpen.c)
 *     NtfsFsdFlushBuffers @ 0x1C0114160 (NtfsFsdFlushBuffers.c)
 *     NtfsTelemetryLogFileObjectInfo @ 0x1C011C180 (NtfsTelemetryLogFileObjectInfo.c)
 *     NtfsSpecialDispatch @ 0x1C011E210 (NtfsSpecialDispatch.c)
 *     TxfInitializeVolume @ 0x1C0121CB0 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0148E40 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01E3D8C (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01EB220 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C01EBE14 (TxfCreateNewRMGuid.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01F12E8 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01F5148 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C0009A00 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C001F92C (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C001FA9C (NtfsPostRequest.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qqqDD @ 0x1C003F528 (WPP_SF_qqqDD.c)
 *     NtfsProcessExceptionFilter @ 0x1C00418A0 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqqx @ 0x1C0041CA8 (WPP_SF_qqqqx.c)
 *     NtfsFreeRepairItem @ 0x1C0043D4C (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C0044700 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0045118 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004519C (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C0050638 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsAcquireFcbTableExclusive @ 0x1C00C2630 (NtfsAcquireFcbTableExclusive.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010DB9C (NtfsProcessRollbackListPriv.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01E8A8C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  _IRP *v4; // r13
  int v5; // r12d
  int v6; // esi
  __int64 v7; // r14
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rax
  _QWORD *v13; // r13
  _DWORD *v14; // rbx
  __int64 v15; // r15
  _QWORD *v16; // rdx
  __int64 v17; // rcx
  void *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // r15
  __int64 v25; // rdx
  char v26; // al
  int v27; // ecx
  _DWORD *v28; // rax
  int v29; // eax
  __int64 v30; // r14
  __int64 v32; // rcx
  _DWORD *v33; // r14
  int v34; // eax
  __int64 v35; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v37; // rsi
  char v38; // al
  __int64 v39; // rcx
  _QWORD *v40; // rbx
  _QWORD *v41; // r15
  __int64 v42; // r8
  PIRP TopLevelIrp; // rax
  _QWORD *v44; // rbx
  __int64 v45; // r8
  int v46; // eax
  struct _MDL *v47; // rdx
  __int64 v48; // r9
  int v49; // eax
  bool v50; // [rsp+40h] [rbp-A8h]
  _DWORD *v51; // [rsp+48h] [rbp-A0h] BYREF
  _IRP *v52; // [rsp+50h] [rbp-98h]
  __int64 v53; // [rsp+58h] [rbp-90h]
  _QWORD *v54; // [rsp+60h] [rbp-88h]
  _QWORD *v55; // [rsp+68h] [rbp-80h]
  __int64 v56; // [rsp+70h] [rbp-78h]
  _DWORD *v57; // [rsp+78h] [rbp-70h]
  _QWORD *v58; // [rsp+80h] [rbp-68h]
  _QWORD *v59; // [rsp+88h] [rbp-60h] BYREF
  __int64 v60; // [rsp+90h] [rbp-58h]
  __int64 v62; // [rsp+F8h] [rbp+10h]
  int v64; // [rsp+100h] [rbp+18h]
  char v65; // [rsp+108h] [rbp+20h] BYREF

  v62 = a2;
  v51 = 0LL;
  v50 = 0;
  v54 = 0LL;
  v4 = 0LL;
  v52 = 0LL;
  v56 = 0LL;
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640298LL);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_18674333b73935de60a1796a1d052cbd_Traceguids, a1, a3);
  }
  if ( a1 )
  {
    if ( a3 == -1073741432 )
    {
      v35 = *(_QWORD *)(a1 + 64);
      if ( v35 )
        _InterlockedIncrement64((volatile signed __int64 *)(v35 + 8LL * *(int *)(a1 + 352) + 9192));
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
          v37 = *(_QWORD *)(a2 + 152);
          NtfsFreeRepairItem(*(PVOID *)(a1 + 344));
          *(_QWORD *)(a1 + 344) = 0LL;
          NtfsPostVcbIsCorrupt(a1, 0, 0, 0, v37);
        }
      }
      else
      {
        *(_DWORD *)(a1 + 4) |= 0x400u;
        v56 = a1;
        v4 = (_IRP *)(v62 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(a1) != 0));
        v52 = v4;
      }
    }
    v5 = *(_DWORD *)(a1 + 16);
    v6 = v5;
    v64 = v5;
    v7 = *(_QWORD *)(a1 + 64);
    v53 = v7;
    if ( v7 )
    {
      v8 = *(_QWORD *)(v7 + 872);
      if ( v8 )
      {
        a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
        v9 = v8 + 576 * a2;
        v6 = v5;
        if ( v5 == -1073741432 )
          ++*(_DWORD *)(v9 + 104);
        else
          ++*(_DWORD *)(v9 + 108);
      }
    }
    if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 2 )
    {
      if ( v62 )
      {
        a2 = *(_QWORD *)(v62 + 8);
        if ( a2 )
        {
          v60 = *(_QWORD *)(v62 + 184);
          CcMdlWriteAbort(*(PFILE_OBJECT *)(v60 + 48), (PMDL)a2);
          *(_QWORD *)(v62 + 8) = 0LL;
        }
      }
    }
    if ( v7 )
    {
      LOBYTE(a2) = 1;
      NtfsRestoreScbSnapshots(a1, a2);
      v12 = (_QWORD *)(a1 + 192);
      v57 = (_DWORD *)(a1 + 192);
      v55 = (_QWORD *)(a1 + 192);
      v13 = v54;
      while ( 1 )
      {
        v14 = v12;
        v15 = v12[1];
        if ( v15 )
        {
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 96) + 8LL));
          v19 = *(_QWORD *)(v15 + 272);
          if ( v19 )
          {
            if ( (v14[6] & 0x3000) != 0 )
              *(_DWORD *)(v15 + 4) &= ~0x4000u;
            *(_DWORD *)(v19 + 248) &= ~v14[6];
            v20 = *(_QWORD *)(v15 + 272);
            if ( *(_DWORD *)(v20 + 248) )
              *(_DWORD *)(v20 + 252) |= v14[7];
            else
              *(_DWORD *)(v20 + 252) = 0;
          }
          ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v15 + 96) + 8LL));
          v21 = *((_QWORD *)v14 + 2);
          if ( v21 )
          {
            *(_DWORD *)(v21 + 144) &= ~0x20u;
            *((_QWORD *)v14 + 3) = 0LL;
            *((_QWORD *)v14 + 4) = 0LL;
          }
          else
          {
            memset(v14 + 2, 0, 0x20uLL);
            if ( v14 != v57 )
            {
              *v13 = *(_QWORD *)v14;
              ExFreePoolWithTag(v14, 0);
              v14 = v13;
              v55 = v13;
            }
          }
        }
        v12 = *(_QWORD **)v14;
        if ( !*(_QWORD *)v14 )
          break;
        v13 = v14;
        v54 = v14;
        v55 = v12;
      }
      if ( *(_DWORD *)(a1 + 20) && (*(_DWORD *)(v7 + 4) & 1) != 0 )
      {
        NtfsAbortTransaction(a1, v7);
      }
      else
      {
        v16 = (_QWORD *)(a1 + 240);
        if ( (_QWORD *)*v16 != v16 )
          NtfsProcessRollbackListPriv(v10, v16, ((v5 >> 31) & 3u) + 1);
        v17 = *(_QWORD *)(a1 + 400);
        if ( v17 && v17 != a1 + 400 )
        {
          LOBYTE(v11) = 1;
          LOBYTE(v16) = 1;
          TxfProcessTxfFcbCleanupListInternal(a1, v16, v11, 0LL);
        }
        v18 = *(void **)(a1 + 384);
        if ( v18 )
        {
          TxfRestoreIsoSnapshots(v18);
          *(_QWORD *)(a1 + 384) = 0LL;
        }
      }
      LOBYTE(v16) = 1;
      TxfProcessCancelList(a1, v16);
      NtfsRestoreScbSnapshots(a1, 0LL);
      if ( *(_QWORD *)(v7 + 288) == *(_QWORD *)(v7 + 328) || (v22 = *(_QWORD *)(v7 + 72)) == 0 )
      {
        v4 = v52;
      }
      else
      {
        v4 = v52;
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v22 + 168) + 96LL) + 64LL)) )
          *(_QWORD *)(v7 + 288) = *(_QWORD *)(v7 + 328);
      }
    }
    v23 = *(_DWORD *)(a1 + 12);
    if ( (v23 & 0x20) != 0 )
    {
      v38 = 0;
      v65 = 0;
      v39 = v23 & 0xFFFFFFDF;
      *(_DWORD *)(a1 + 12) = v39;
      v40 = *(_QWORD **)(a1 + 112);
      v58 = v40;
      while ( v40 != (_QWORD *)(a1 + 112) )
      {
        v41 = v40 - 9;
        v59 = v40 - 9;
        v40 = (_QWORD *)*v40;
        v58 = v40;
        if ( !v38 )
        {
          NtfsAcquireFcbTableExclusive(v39, v7);
          v38 = 1;
          v65 = 1;
        }
        v39 = *((unsigned int *)v41 + 1);
        if ( (v39 & 0x2000000) != 0 )
        {
          LODWORD(v39) = v39 & 0xFDFFFFFF;
          *((_DWORD *)v41 + 1) = v39;
          if ( (v39 & 0x4000000) != 0 && !*((_DWORD *)v41 + 7) )
          {
            NtfsDeleteFcb(a1, &v59, &v65);
            v38 = v65;
          }
          break;
        }
      }
      if ( v38 )
        NtfsReleaseFcbTable(v39, v7);
      ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
    }
    v24 = a1 + 104;
    v25 = *(_QWORD *)(a1 + 104);
    if ( a1 != v25 && *(int *)(v25 + 16) >= 0 )
    {
      if ( v6 == -1073741740 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641121LL);
        *(_DWORD *)(*(_QWORD *)v24 + 16LL) = -1073741608;
        v6 = v5;
        goto LABEL_148;
      }
      if ( v6 < 0 )
      {
        if ( (v42 = *(_QWORD *)(v62 + 184), v60 = v42, *(_BYTE *)(a1 + 24) != 4)
          || v6 != -1073741801 && v6 != -1073741670 && v6 != -1073741663
          || (*(_DWORD *)(v62 + 16) & 2) == 0
          || *(_DWORD *)(v42 + 8) <= 0x1000u )
        {
          *(_DWORD *)(v25 + 16) = v6;
LABEL_148:
          *(_DWORD *)(*(_QWORD *)v24 + 4LL) |= 0x8000000u;
        }
      }
    }
    if ( v6 != -1073741608 && v6 != -1073741432 )
      goto LABEL_57;
    v26 = *(_BYTE *)(a1 + 24);
    if ( v26 == 2 )
    {
      v50 = 1;
      if ( (*(_DWORD *)(a1 + 4) & 0x800) == 0 )
        goto LABEL_57;
      v6 = 259;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641217LL);
    }
    else
    {
      if ( v26 == 3 && (a1 != *(_QWORD *)v24 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v62 + 16) & 2) != 0) )
      {
        v50 = 1;
        goto LABEL_57;
      }
      if ( a1 == *(_QWORD *)v24 && *(_BYTE *)IoGetTopLevelIrp() )
      {
        v27 = *(_DWORD *)(a1 + 4) & 0x800;
        v28 = v51;
        if ( v27 )
          v28 = (_DWORD *)a1;
        v51 = v28;
        v50 = v27 == 0;
LABEL_57:
        if ( v6 == -1073740761 && (*(_DWORD *)(a1 + 8) & 0x800) != 0 && *(_BYTE *)(a1 + 24) == 4 )
        {
          v6 = -1073741672;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641373LL);
          v64 = -1073741672;
        }
        if ( v51 )
        {
          v33 = v51;
          v51[4] = 0;
          v33[3] &= ~0x20000u;
          v34 = NtfsPostRequest(v33);
          if ( v33 == (_DWORD *)a1 )
          {
            v62 = 0LL;
            a1 = 0LL;
            v6 = v34;
            v64 = v34;
          }
        }
        if ( v50 )
        {
          *(_DWORD *)(a1 + 4) |= 0x400u;
          *(_DWORD *)(a1 + 16) = 0;
        }
        else if ( !a1 || (*(_DWORD *)(a1 + 8) & 0x42) != 2 && !v4 )
        {
          goto LABEL_66;
        }
        v62 = 0LL;
LABEL_66:
        if ( v62 )
        {
          if ( *(_BYTE *)(a1 + 24) == 4 && (*(_BYTE *)(a1 + 25) & 6) == 6 )
          {
            v47 = *(struct _MDL **)(v62 + 8);
            if ( v47 )
            {
              CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v62 + 184) + 48LL), v47);
              *(_QWORD *)(v62 + 8) = 0LL;
            }
          }
        }
        if ( a1
          && ((*(_DWORD *)(a1 + 4) & 0x400) == 0 && (*(_DWORD *)(a1 + 8) & 0x10000) == 0
           || v6 != -1073741608 && v6 != -1073741432) )
        {
          v32 = *(_QWORD *)(a1 + 400);
          if ( v32 )
          {
            if ( v32 != a1 + 400 )
            {
              LOBYTE(a4) = 1;
              TxfProcessTxfFcbCleanupListInternal(a1, 0LL, 0LL, a4);
            }
          }
        }
        if ( a1 && (v29 = *(_DWORD *)(a1 + 12), (v29 & 1) != 0) && v62 )
        {
          *(_DWORD *)(a1 + 12) = v29 | 2;
        }
        else
        {
          v6 = v64;
          if ( NtfsStatusDebugFlags && v64 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v64, 1641569LL);
          LOBYTE(a4) = v62 != 0;
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v62, v64, a4, v64 >= 0);
        }
        v30 = v56;
        if ( v56 )
        {
          *(_DWORD *)(a1 + 16) = v6;
          v6 = NtfsPostRepairRequest(v30, v4);
          if ( v6 != -1073741608 && (*(_DWORD *)(a1 + 8) & 0x42) != 2 )
          {
            v49 = *(_DWORD *)(v30 + 12);
            if ( (v49 & 1) != 0 && v4 )
            {
              *(_DWORD *)(v30 + 12) = v49 | 2;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
              {
                if ( v6 )
                  NtfsStatusTraceAndDebugInternal(v30, (unsigned int)v6, 1641619LL);
              }
              LOBYTE(v48) = v4 != 0LL;
              NtfsExtendedCompleteRequestInternal(v30, v4, v6, v48, v6 >= 0);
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
        if ( *(_QWORD *)v24 == a1 && (*(_DWORD *)(v7 + 536) & 1) == 0 && (*(_DWORD *)(a1 + 4) & 0x80000) == 0 )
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
            v51 = 0LL;
            NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v51);
            v44 = v51;
            if ( v51 )
            {
              NtfsSetIrpContextVcb((__int64)v51, v7);
              v44[20] = *(_QWORD *)(v44[8] + 888LL);
              *((_DWORD *)v44 + 88) = *(_DWORD *)(a1 + 352);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v7 + 544));
              v46 = *(_DWORD *)(v7 + 536);
              if ( (v46 & 1) != 0 )
              {
                NtfsCleanupIrpContext((__int64)v44, 0LL, v45);
                v51 = 0LL;
              }
              else
              {
                *(_DWORD *)(v7 + 536) = v46 | 1;
              }
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v7 + 544));
            }
          }
        }
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641354LL);
      v6 = -1073741740;
    }
    v64 = v6;
    goto LABEL_57;
  }
  if ( NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640316LL);
  LOBYTE(a4) = v62 != 0;
  NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)v62, a3, a4, (a3 & 0x80000000) == 0);
  return a3;
}
