/*
 * XREFs of NtfsProcessException @ 0x1C001B34C
 * Callers:
 *     NtfsFsdWrite @ 0x1C00068D0 (NtfsFsdWrite.c)
 *     NtfsFsdRead @ 0x1C00127D0 (NtfsFsdRead.c)
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0020630 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfThawRmsWorker @ 0x1C0025800 (TxfThawRmsWorker.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsFsdLockControl @ 0x1C003DEB0 (NtfsFsdLockControl.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00982A0 (NtfsCheckpointAllVolumesWorker.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00A2B10 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00A66A0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsFsdSetInformation @ 0x1C00A73D0 (NtfsFsdSetInformation.c)
 *     NtfsCommonCreateCallout @ 0x1C00C5F30 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1C00CA1E0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CA8F0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CC2D0 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CC660 (NtfsFsdClose.c)
 *     NtfsFsdDirectoryControl @ 0x1C00CD5C0 (NtfsFsdDirectoryControl.c)
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 *     NtfsCommonCleanupCallout @ 0x1C00E49D0 (NtfsCommonCleanupCallout.c)
 *     NtfsFsdDeviceControl @ 0x1C00FC3B0 (NtfsFsdDeviceControl.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsNetworkOpenCreate @ 0x1C0101210 (NtfsNetworkOpenCreate.c)
 *     NtfsFsdFlushBuffers @ 0x1C0102CF0 (NtfsFsdFlushBuffers.c)
 *     TxfInitializeVolume @ 0x1C010F9A4 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C011C470 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C011EBF0 (NtfsFsdPnp.c)
 *     NtfsSpecialDispatch @ 0x1C01223D0 (NtfsSpecialDispatch.c)
 *     TxfTransMgrCheckpoint @ 0x1C01291BC (TxfTransMgrCheckpoint.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C012C864 (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfRollforwardUndo @ 0x1C012D548 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C012E400 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C012FD50 (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C01307F8 (TxfScavengeTxfIds.c)
 *     TxfThawRmForSnapshot @ 0x1C0132CE8 (TxfThawRmForSnapshot.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C013352C (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C013370C (TxfTransMgrPrepareCommit.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0141EA0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C0143944 (TxfIoCreateFile.c)
 *     TxfCreateNewRMGuid @ 0x1C0149004 (TxfCreateNewRMGuid.c)
 *     NtfsCreateUsnJournal @ 0x1C019A504 (NtfsCreateUsnJournal.c)
 *     NtfsRepairItem @ 0x1C01BE8E4 (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C5A08 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01C7634 (TxfAsynchronousRmShutdown.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01D124C (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01D4FB0 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C01E3358 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C01E3DBC (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C01E4DA8 (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsFindRollbackStructByType @ 0x1C000D050 (NtfsFindRollbackStructByType.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     NtfsPostRequest @ 0x1C001CB28 (NtfsPostRequest.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0023F5C (TxfProcessTxfFcbCleanupListInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsProcessExceptionFilter @ 0x1C003F394 (NtfsProcessExceptionFilter.c)
 *     WPP_SF_qqqDD @ 0x1C003F55C (WPP_SF_qqqDD.c)
 *     WPP_SF_qqqqx @ 0x1C003F5E4 (WPP_SF_qqqqx.c)
 *     NtfsFreeRepairItem @ 0x1C00413C0 (NtfsFreeRepairItem.c)
 *     NtfsPostRepairRequest @ 0x1C0041D58 (NtfsPostRepairRequest.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C004275C (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C00427D4 (NtfsRepairIsTopLevelRequest.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004CA58 (NtfsPostVcbIsCorrupt.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsProcessRollbackListPriv @ 0x1C00FFC58 (NtfsProcessRollbackListPriv.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
 */

__int64 __fastcall NtfsProcessException(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v6; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v8; // rsi
  int v9; // esi
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  _QWORD *v15; // rax
  _DWORD *v16; // r15
  __int64 v17; // r13
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // r13
  _QWORD *v22; // rdx
  __int64 v23; // r8
  void *v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  char v27; // al
  _QWORD *v28; // rcx
  _QWORD *v29; // r15
  _QWORD *v30; // r13
  int v31; // ecx
  unsigned int v32; // ecx
  __int64 v33; // r15
  __int64 v34; // rdx
  __int64 v35; // r8
  _BYTE *v36; // r13
  char v37; // al
  PIRP TopLevelIrp; // rax
  _QWORD *v39; // rsi
  int v40; // eax
  _DWORD *v41; // r14
  int v42; // eax
  __int64 v43; // r13
  struct _MDL *v44; // rdx
  int v45; // eax
  __int64 v46; // r14
  __int64 v47; // r9
  int v48; // eax
  char v49; // [rsp+40h] [rbp-A8h]
  _DWORD *v50; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v51; // [rsp+50h] [rbp-98h]
  __int64 v52; // [rsp+58h] [rbp-90h]
  __int64 v53; // [rsp+60h] [rbp-88h]
  _QWORD *v54; // [rsp+68h] [rbp-80h]
  _QWORD *v55; // [rsp+70h] [rbp-78h]
  _QWORD *v56; // [rsp+78h] [rbp-70h] BYREF
  _QWORD *v57; // [rsp+80h] [rbp-68h]
  __int64 v58; // [rsp+88h] [rbp-60h]
  __int64 v60; // [rsp+F8h] [rbp+10h]
  int v62; // [rsp+100h] [rbp+18h]
  char v63; // [rsp+108h] [rbp+20h] BYREF

  v60 = a2;
  v50 = 0LL;
  v49 = 0;
  v55 = 0LL;
  v51 = 0LL;
  v53 = 0LL;
  if ( (_BYTE)NtfsStatusDebugFlags && a3 )
    NtfsStatusTraceAndDebugInternal(0LL, a3, 1640293LL);
  v4 = a1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qD(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_cc3cfdbf6729e5202444b7fa3b988c18_Traceguids, a1, a3);
  }
  if ( !a1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( a3 )
        NtfsStatusTraceAndDebugInternal(0LL, a3, 1640311LL);
    }
    LOBYTE(a4) = v60 != 0;
    NtfsExtendedCompleteRequestInternal(0LL, v60, a3, a4, (a3 & 0x80000000) == 0);
    return a3;
  }
  if ( a3 == -1073741432 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( v6 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 8LL * *(int *)(a1 + 352) + 8968), 1uLL);
      v4 = a1;
    }
  }
  if ( (a3 == -1073741566 || a3 == -1073741774) && *(_QWORD *)(v4 + 344) )
  {
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(v4);
    a2 = *(_QWORD *)(v4 + 344);
    if ( (a2 & 1) != 0
      || (*(_DWORD *)(v4 + 8) & 0x8000000) != 0
      || (*(_DWORD *)(TopLevelIrpContext + 8) & 0x8000000) != 0
      || !*(_QWORD *)(v4 + 64)
      || *(_BYTE *)(TopLevelIrpContext + 24) == 18
      || (*(_DWORD *)(v4 + 396) & 0x80008) != 0 )
    {
      if ( !a2 || (a2 & 3) != 0 )
      {
        if ( (a2 & 2) != 0 )
        {
          a2 &= 0xFFFFFFFFFFFFFFFCuLL;
          if ( !_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 20), 0, 1) )
            NtfsFreeRepairItem((PVOID)a2);
          *(_QWORD *)(v4 + 344) = 0LL;
          v4 = a1;
        }
      }
      else
      {
        v8 = *(_QWORD *)(a2 + 152);
        NtfsFreeRepairItem(*(PVOID *)(v4 + 344));
        *(_QWORD *)(v4 + 344) = 0LL;
        NtfsPostVcbIsCorrupt(v4, 0, 0, 0, v8);
      }
    }
    else
    {
      *(_DWORD *)(v4 + 4) |= 0x400u;
      v53 = v4;
      v51 = v60 & -(__int64)((unsigned __int8)NtfsRepairIsTopLevelRequest(v4) != 0);
    }
  }
  v9 = *(_DWORD *)(v4 + 16);
  v62 = v9;
  v10 = *(_QWORD *)(v4 + 64);
  v52 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 816);
    if ( v11 )
    {
      a2 = HIDWORD(KeGetPcr()[1].LockArray) % NtfsNumberProcessors;
      v12 = v11 + 576 * a2;
      v4 = a1;
      if ( v9 == -1073741432 )
        ++*(_DWORD *)(v12 + 104);
      else
        ++*(_DWORD *)(v12 + 108);
    }
  }
  if ( *(_BYTE *)(v4 + 24) == 4 && (*(_BYTE *)(v4 + 25) & 6) == 2 )
  {
    if ( v60 )
    {
      a2 = *(_QWORD *)(v60 + 8);
      if ( a2 )
      {
        v58 = *(_QWORD *)(v60 + 184);
        CcMdlWriteAbort(*(PFILE_OBJECT *)(v58 + 48), (PMDL)a2);
        *(_QWORD *)(v60 + 8) = 0LL;
      }
    }
  }
  if ( v10 )
  {
    LOBYTE(a2) = 1;
    NtfsRestoreScbSnapshots(v4, a2);
    v15 = (_QWORD *)(v4 + 192);
    while ( 1 )
    {
      v54 = v15;
      v16 = v15;
      v17 = v15[1];
      if ( v17 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 96) + 8LL));
        v18 = *(_QWORD *)(v17 + 264);
        if ( v18 )
        {
          if ( (v16[6] & 0x3000) != 0 )
            *(_DWORD *)(v17 + 4) &= ~0x4000u;
          *(_DWORD *)(v18 + 248) &= ~v16[6];
          v19 = *(_QWORD *)(v17 + 264);
          if ( *(_DWORD *)(v19 + 248) )
            *(_DWORD *)(v19 + 252) |= v16[7];
          else
            *(_DWORD *)(v19 + 252) = 0;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v17 + 96) + 8LL));
        v20 = *((_QWORD *)v16 + 2);
        if ( v20 )
        {
          *(_DWORD *)(v20 + 144) &= ~0x20u;
          *((_QWORD *)v16 + 3) = 0LL;
          *((_QWORD *)v16 + 4) = 0LL;
        }
        else
        {
          memset(v16 + 2, 0, 0x20uLL);
          if ( v16 != (_DWORD *)(v4 + 192) )
          {
            v21 = v55;
            *v55 = *(_QWORD *)v16;
            ExFreePoolWithTag(v16, 0);
            v16 = v21;
            v54 = v21;
          }
        }
      }
      v15 = *(_QWORD **)v16;
      if ( !*(_QWORD *)v16 )
        break;
      v55 = v16;
    }
    if ( *(_DWORD *)(v4 + 20) && (*(_DWORD *)(v10 + 4) & 1) != 0 )
    {
      NtfsAbortTransaction(v4, v10);
    }
    else
    {
      v22 = (_QWORD *)(v4 + 240);
      if ( (_QWORD *)*v22 != v22 )
      {
        v23 = 4LL;
        if ( v9 >= 0 )
          v23 = 1LL;
        NtfsProcessRollbackListPriv(v13, v22, v23);
      }
      if ( *(_QWORD *)(v4 + 400) && *(_QWORD *)(v4 + 400) != v4 + 400 )
      {
        LOBYTE(v14) = 1;
        LOBYTE(v22) = 1;
        TxfProcessTxfFcbCleanupListInternal(v4, v22, v14, 0LL);
      }
      v24 = *(void **)(v4 + 384);
      if ( v24 )
      {
        TxfRestoreIsoSnapshots(v24);
        *(_QWORD *)(v4 + 384) = 0LL;
      }
    }
    LOBYTE(v22) = 1;
    TxfProcessCancelList(v4, v22);
    NtfsRestoreScbSnapshots(v4, 0LL);
    if ( *(_QWORD *)(v10 + 280) != *(_QWORD *)(v10 + 320) )
    {
      v25 = *(_QWORD *)(v10 + 72);
      if ( v25 )
      {
        if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v25 + 168) + 96LL) + 64LL)) )
          *(_QWORD *)(v10 + 280) = *(_QWORD *)(v10 + 320);
      }
    }
  }
  v26 = *(_DWORD *)(v4 + 12);
  if ( (v26 & 0x20) != 0 )
  {
    v27 = 0;
    v63 = 0;
    *(_DWORD *)(v4 + 12) = v26 & 0xFFFFFFDF;
    v28 = (_QWORD *)(v4 + 112);
    v29 = *(_QWORD **)(v4 + 112);
    v57 = v29;
    while ( v29 != v28 )
    {
      v30 = v29 - 9;
      v56 = v29 - 9;
      v29 = (_QWORD *)*v29;
      v57 = v29;
      if ( !v27 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 616));
        v27 = 1;
        v63 = 1;
      }
      v31 = *((_DWORD *)v30 + 1);
      if ( (v31 & 0x2000000) != 0 )
      {
        v32 = v31 & 0xFDFFFFFF;
        *((_DWORD *)v30 + 1) = v32;
        if ( (v32 & 0x4000000) != 0 && !*((_DWORD *)v30 + 7) )
        {
          NtfsDeleteFcb(v4, &v56, &v63);
          v27 = v63;
        }
        break;
      }
      v28 = (_QWORD *)(v4 + 112);
    }
    if ( v27 )
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 616));
    ExReleaseResourceLite((PERESOURCE)(v10 + 2176));
  }
  v33 = v4 + 104;
  v34 = *(_QWORD *)(v4 + 104);
  if ( v4 != v34 && *(int *)(v34 + 16) >= 0 )
  {
    if ( v9 == -1073741740 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1641102LL);
      *(_DWORD *)(*(_QWORD *)v33 + 16LL) = -1073741608;
      v4 = a1;
      goto LABEL_103;
    }
    if ( v9 < 0 )
    {
      if ( (v35 = *(_QWORD *)(v60 + 184), v58 = v35, *(_BYTE *)(v4 + 24) != 4)
        || v9 != -1073741801 && v9 != -1073741670 && v9 != -1073741663
        || (*(_DWORD *)(v60 + 16) & 2) == 0
        || *(_DWORD *)(v35 + 8) <= 0x1000u )
      {
        *(_DWORD *)(v34 + 16) = v9;
LABEL_103:
        *(_DWORD *)(*(_QWORD *)v33 + 4LL) |= 0x8000000u;
      }
    }
  }
  if ( v9 == -1073741432 || v9 == -1073741608 )
  {
    v36 = (_BYTE *)(v4 + 24);
    v37 = *(_BYTE *)(v4 + 24);
    if ( v37 == 2 )
    {
      v49 = 1;
      if ( (*(_DWORD *)(v4 + 4) & 0x800) != 0 )
      {
        v9 = 259;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1641198LL);
LABEL_137:
        v4 = a1;
        v62 = v9;
      }
    }
    else
    {
      if ( v37 == 3 && (v4 != *(_QWORD *)v33 || !*(_BYTE *)IoGetTopLevelIrp() || (*(_DWORD *)(v60 + 16) & 2) != 0) )
        goto LABEL_118;
      if ( v4 != *(_QWORD *)v33 || !*(_BYTE *)IoGetTopLevelIrp() )
      {
        if ( v9 == -1073741432 )
        {
          ++*(_DWORD *)(v10 + 4804);
          if ( *(_QWORD *)(v10 + 1344) == NtfsLarge0.QuadPart )
          {
            _InterlockedCompareExchange64(
              (volatile signed __int64 *)(v10 + 1344),
              *(_QWORD *)(v10 + 832),
              NtfsLarge0.QuadPart);
            v4 = a1;
          }
          if ( *(_QWORD *)v33 == v4 && (*(_DWORD *)(v10 + 528) & 1) == 0 && (*(_DWORD *)(v4 + 4) & 0x80000) == 0 )
          {
            if ( (*(_DWORD *)(v4 + 8) & 0x800) != 0 && *v36 == 4 && *((_QWORD *)IoGetTopLevelIrp() + 3) == 2LL )
            {
              TopLevelIrp = IoGetTopLevelIrp();
              *((_QWORD *)TopLevelIrp + 3) |= 0x80000000uLL;
            }
            else
            {
              v50 = 0LL;
              NtfsInitializeIrpContext(0LL, 1, 0, (void **)&v50);
              v39 = v50;
              if ( v50 )
              {
                NtfsSetIrpContextVcb((__int64)v50, v10);
                v39[20] = *(_QWORD *)(v39[8] + 832LL);
                *((_DWORD *)v39 + 88) = *(_DWORD *)(v4 + 352);
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v10 + 536));
                v40 = *(_DWORD *)(v10 + 528);
                if ( (v40 & 1) != 0 )
                {
                  NtfsCleanupIrpContext((__int64)v39, 0LL);
                  v50 = 0LL;
                }
                else
                {
                  *(_DWORD *)(v10 + 528) = v40 | 1;
                }
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v10 + 536));
              }
            }
          }
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1641335LL);
        v9 = -1073741740;
        goto LABEL_137;
      }
      if ( (*(_DWORD *)(v4 + 4) & 0x800) != 0 )
        v50 = (_DWORD *)v4;
      else
LABEL_118:
        v49 = 1;
    }
  }
  if ( v9 == -1073740761 && (*(_DWORD *)(v4 + 8) & 0x800) != 0 && *(_BYTE *)(v4 + 24) == 4 )
  {
    v9 = -1073741672;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225624LL, 1641354LL);
    v62 = -1073741672;
    v4 = a1;
  }
  if ( v50 )
  {
    v41 = v50;
    v50[4] = 0;
    v41[3] &= ~0x20000u;
    v42 = NtfsPostRequest(v41);
    if ( v41 == (_DWORD *)v4 )
    {
      v60 = 0LL;
      v4 = 0LL;
      a1 = 0LL;
      v9 = v42;
      v62 = v42;
    }
    v43 = v51;
  }
  else
  {
    v43 = v51;
  }
  if ( v49 )
  {
    *(_DWORD *)(v4 + 4) |= 0x400u;
    *(_DWORD *)(v4 + 16) = 0;
  }
  else if ( !v4 || (*(_DWORD *)(v4 + 8) & 0x42) != 2 && !v43 )
  {
    goto LABEL_155;
  }
  v60 = 0LL;
LABEL_155:
  if ( v60 )
  {
    if ( *(_BYTE *)(v4 + 24) == 4 && (*(_BYTE *)(v4 + 25) & 6) == 6 )
    {
      v44 = *(struct _MDL **)(v60 + 8);
      if ( v44 )
      {
        CcMdlWriteAbort(*(PFILE_OBJECT *)(*(_QWORD *)(v60 + 184) + 48LL), v44);
        *(_QWORD *)(v60 + 8) = 0LL;
      }
    }
  }
  if ( !v4 )
    goto LABEL_171;
  if ( ((*(_DWORD *)(v4 + 4) & 0x400) == 0 && (*(_DWORD *)(v4 + 8) & 0x10000) == 0
     || v9 != -1073741608 && v9 != -1073741432)
    && *(_QWORD *)(v4 + 400)
    && *(_QWORD *)(v4 + 400) != v4 + 400 )
  {
    LOBYTE(a4) = 1;
    TxfProcessTxfFcbCleanupListInternal(v4, 0LL, 0LL, a4);
  }
  v45 = *(_DWORD *)(v4 + 12);
  if ( (v45 & 1) != 0 && v60 )
  {
    *(_DWORD *)(v4 + 12) = v45 | 2;
  }
  else
  {
LABEL_171:
    v9 = v62;
    v4 = a1;
    if ( (_BYTE)NtfsStatusDebugFlags && v62 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v62, 1641550LL);
    LOBYTE(a4) = v60 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v60, v62, a4, v62 >= 0);
  }
  v46 = v53;
  if ( v53 )
  {
    *(_DWORD *)(v4 + 16) = v9;
    v9 = NtfsPostRepairRequest(v46, v43);
    if ( v9 != -1073741608 && (*(_DWORD *)(v4 + 8) & 0x42) != 2 )
    {
      v48 = *(_DWORD *)(v46 + 12);
      if ( (v48 & 1) != 0 && v43 )
      {
        *(_DWORD *)(v46 + 12) = v48 | 2;
      }
      else
      {
        if ( (_BYTE)NtfsStatusDebugFlags && v9 )
          NtfsStatusTraceAndDebugInternal(v46, (unsigned int)v9, 1641600LL);
        LOBYTE(v47) = v43 != 0;
        NtfsExtendedCompleteRequestInternal(v46, v43, v9, v47, v9 >= 0);
      }
    }
  }
  return (unsigned int)v9;
}
