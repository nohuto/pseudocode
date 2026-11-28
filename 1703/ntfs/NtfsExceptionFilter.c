/*
 * XREFs of NtfsExceptionFilter @ 0x1C0020B4C
 * Callers:
 *     NtfsFlushCacheCallout @ 0x1C0001C40 (NtfsFlushCacheCallout.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0004C54 (NtfsAsyncCachedReadRequest.c)
 *     NtfsFsdRead @ 0x1C000B750 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C0014370 (NtfsFsdWrite.c)
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C00225D0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFsdLockControl @ 0x1C003FCB0 (NtfsFsdLockControl.c)
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 *     TxfActOnFileExceptionFilter @ 0x1C004C9FC (TxfActOnFileExceptionFilter.c)
 *     TxfKtmNotificationExceptionFilter @ 0x1C004F490 (TxfKtmNotificationExceptionFilter.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsFsdDeviceControl @ 0x1C00A8A50 (NtfsFsdDeviceControl.c)
 *     NtfsCommonFlushBuffersCallout @ 0x1C00AB1D0 (NtfsCommonFlushBuffersCallout.c)
 *     NtfsFilterCallbackAcquireForCreateSection @ 0x1C00B01F0 (NtfsFilterCallbackAcquireForCreateSection.c)
 *     NtfsCheckpointAllVolumesWorker @ 0x1C00B1470 (NtfsCheckpointAllVolumesWorker.c)
 *     NtOfsPostNewLength @ 0x1C00B2DC4 (NtOfsPostNewLength.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B5D20 (NtfsFsdDirectoryControl.c)
 *     NtfsCommonCreateCallout @ 0x1C00C6ED0 (NtfsCommonCreateCallout.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CBDA0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCleanup @ 0x1C00CD830 (NtfsFsdCleanup.c)
 *     NtfsFsdClose @ 0x1C00CDBA0 (NtfsFsdClose.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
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
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C012FE50 (NtfsUpdateDynamicRegistrySettings.c)
 *     TxfRollforwardUndo @ 0x1C01342D8 (TxfRollforwardUndo.c)
 *     TxfRollforwardRedo @ 0x1C0135190 (TxfRollforwardRedo.c)
 *     TxfDeleteLinks @ 0x1C013700C (TxfDeleteLinks.c)
 *     TxfScavengeTxfIds @ 0x1C0137AD8 (TxfScavengeTxfIds.c)
 *     NtfsFsdPnp @ 0x1C0138680 (NtfsFsdPnp.c)
 *     TxfTransMgrCheckpoint @ 0x1C01457E4 (TxfTransMgrCheckpoint.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C014BD70 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfTransMgrPrepareCommit @ 0x1C014BF58 (TxfTransMgrPrepareCommit.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0156D70 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01587F8 (TxfIoCreateFile.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C015BD1C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsCreateUsnJournal @ 0x1C01B32B0 (NtfsCreateUsnJournal.c)
 *     NtfsMarkUserLimit @ 0x1C01CB5D0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C01CC490 (NtfsRepairQuotaIndex.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01D1440 (NtfsNotifyTraverseCheck.c)
 *     NtfsRepairItem @ 0x1C01DA16C (NtfsRepairItem.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 *     TxfAsynchronousRmShutdown @ 0x1C01E3D8C (TxfAsynchronousRmShutdown.c)
 *     TxfThawRmForSnapshot @ 0x1C01EB220 (TxfThawRmForSnapshot.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C01F12E8 (TxfTransMgrRebuildIsolation.c)
 *     TxfAddLogContainerForLFFInRecovery @ 0x1C01F5148 (TxfAddLogContainerForLFFInRecovery.c)
 *     TxfTransDoNextRedo @ 0x1C020403C (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0204AB4 (TxfTransDoNextUndo.c)
 *     TxfTransMgrAbort @ 0x1C0205A9C (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsCorruptionBreakPointTest @ 0x1C0020D14 (NtfsCorruptionBreakPointTest.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_D @ 0x1C00399E4 (WPP_SF_D.c)
 *     Template_ph @ 0x1C004197C (Template_ph.c)
 *     WPP_SF_LDqqqqqqqqqqqqqqqqqqqq @ 0x1C0041B0C (WPP_SF_LDqqqqqqqqqqqqqqqqqqqq.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C0045118 (NtfsRepairGetTopLevelIrpContext.c)
 */

__int64 __fastcall NtfsExceptionFilter(ULONG_PTR BugCheckParameter2, unsigned __int32 **a2)
{
  __int128 *v2; // rsi
  unsigned __int32 v5; // edi
  __int64 v6; // rdx
  int v7; // eax
  unsigned __int32 v8; // eax
  PDEVICE_OBJECT v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 TopLevelIrpContext; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // r8d
  __int128 *ActivityIdThread; // rax
  __int64 v18; // r9
  int BugCheckParameter4; // [rsp+20h] [rbp-130h]
  ULONG BackTraceHash; // [rsp+D0h] [rbp-80h] BYREF
  __int128 *v21; // [rsp+D8h] [rbp-78h]
  __int128 v22; // [rsp+E0h] [rbp-70h] BYREF
  PVOID BackTrace[20]; // [rsp+F0h] [rbp-60h] BYREF

  v2 = 0LL;
  v5 = **a2;
  if ( NtfsStatusDebugFlags && v5 )
    NtfsStatusTraceAndDebugInternal(0LL, v5, 1639815LL);
  if ( !FsRtlIsNtstatusExpected(**a2) )
    return 0LL;
  if ( v5 == -1073741818 && (*a2)[6] >= 3 )
  {
    v5 = (*a2)[12];
    if ( v5 == -1073741740 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 1639880LL);
      v5 = -1073741608;
    }
  }
  if ( BugCheckParameter2 )
  {
    if ( *(_BYTE *)(BugCheckParameter2 + 24) == 13
      && *(_BYTE *)(BugCheckParameter2 + 25) == 1
      && (v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741) )
    {
      v11 = *(_QWORD *)(BugCheckParameter2 + 64);
      if ( v11 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 240) + 16LL) + 48LL) & 0x100) != 0
          && (*(_DWORD *)(v11 + 4) & 0x10) == 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 41)
            && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
          {
            WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_18674333b73935de60a1796a1d052cbd_Traceguids, v5);
          }
          KeBugCheckEx(0x24u, 0xB400190604uLL, BugCheckParameter2, (int)v5, 0LL);
        }
      }
    }
    NtfsCorruptionBreakPointTest(BugCheckParameter2, v5);
    if ( v5 == -1073741566 || v5 == -1073741774 || v5 == -1073741741 )
    {
      v12 = *(_QWORD *)(BugCheckParameter2 + 64);
      if ( v12 )
      {
        if ( KeGetCurrentThread() == *(struct _KTHREAD **)(v12 + 5632)
          && (v5 != -1073741566 || (*(_DWORD *)(BugCheckParameter2 + 396) & 0x80008) == 0) )
        {
          TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(BugCheckParameter2);
          *(_DWORD *)(TopLevelIrpContext + 4) |= 0x80000000;
        }
      }
    }
    v7 = *(_DWORD *)(BugCheckParameter2 + 8);
    if ( (v7 & 1) == 0 )
      *(_DWORD *)(BugCheckParameter2 + 4) |= 0x800u;
    *(_DWORD *)(BugCheckParameter2 + 8) = v7 | 1;
    if ( BugCheckParameter2 == *(_QWORD *)(BugCheckParameter2 + 104) )
    {
      v8 = *(_DWORD *)(BugCheckParameter2 + 16);
      if ( v8 == -1073741608 || v8 == -1073741432 )
      {
        *(_DWORD *)(BugCheckParameter2 + 4) |= 0x10000000u;
        v5 = v8;
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 4) & 0x100) == 0 )
    {
      if ( v5 == -1073741432 )
      {
        v14 = *(_QWORD *)(BugCheckParameter2 + 64);
        *(_DWORD *)(BugCheckParameter2 + 352) = 0;
        *(_DWORD *)(v14 + 6776) = 1;
      }
      if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41)
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 12LL, &WPP_18674333b73935de60a1796a1d052cbd_Traceguids, v5);
        }
        KeBugCheckEx(0x24u, 0xB500190680uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
      }
      if ( v5 == -1073741756 && *(_BYTE *)(BugCheckParameter2 + 24) == 4 )
      {
        v15 = *(_QWORD *)(BugCheckParameter2 + 72);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v15 + 16) & 2) != 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225556LL, 1640046LL);
            v5 = -1073741740;
          }
        }
      }
      if ( *(int *)(BugCheckParameter2 + 16) >= 0 )
      {
        if ( NtfsStatusDebugFlags && v5 )
          NtfsStatusTraceAndDebugInternal(0LL, v5, 1640051LL);
        *(_DWORD *)(BugCheckParameter2 + 16) = v5;
      }
    }
    *(_DWORD *)(BugCheckParameter2 + 4) &= ~0x100u;
    if ( v5 == -1073741432 )
    {
      v10 = *(PDEVICE_OBJECT *)(BugCheckParameter2 + 104);
      *((_QWORD *)v10 + 20) = *(_QWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 888LL);
      ++*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 64) + 4852LL);
      if ( *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u )
      {
        BackTraceHash = 0;
        memset(BackTrace, 0, sizeof(BackTrace));
        RtlCaptureStackBackTrace(0, 0x14u, BackTrace, &BackTraceHash);
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*(_DWORD *)(BugCheckParameter2 + 12) & 0x100000) == 0 )
        {
          WPP_SF_LDqqqqqqqqqqqqqqqqqqqq(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v6,
            v16,
            *(_DWORD *)(BugCheckParameter2 + 352),
            BackTraceHash,
            (char)BackTrace[0],
            (char)BackTrace[1],
            (char)BackTrace[2],
            (char)BackTrace[3],
            (char)BackTrace[4],
            (char)BackTrace[5],
            (char)BackTrace[6],
            (char)BackTrace[7],
            (char)BackTrace[8],
            (char)BackTrace[9],
            (char)BackTrace[10],
            (char)BackTrace[11],
            (char)BackTrace[12],
            (char)BackTrace[13],
            (char)BackTrace[14],
            (char)BackTrace[15],
            (char)BackTrace[16],
            (char)BackTrace[17],
            (char)BackTrace[18],
            (char)BackTrace[19]);
        }
      }
      if ( (Microsoft_Windows_NtfsEnableBits & 0x800) != 0 )
      {
        ActivityIdThread = *(__int128 **)(BugCheckParameter2 + 80);
        if ( ActivityIdThread || (ActivityIdThread = (__int128 *)IoGetActivityIdThread()) != 0LL )
        {
          v2 = &v22;
          v22 = *ActivityIdThread;
        }
        v18 = *(_QWORD *)(BugCheckParameter2 + 64);
        LOWORD(BugCheckParameter4) = *(_WORD *)(BugCheckParameter2 + 352);
        v21 = v2;
        Template_ph(v10, v6, v2, v18, BugCheckParameter4);
      }
    }
  }
  else if ( !FsRtlIsNtstatusExpected(v5) || v5 == -1073741437 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_18674333b73935de60a1796a1d052cbd_Traceguids, v5);
    }
    KeBugCheckEx(0x24u, 0xB3001905E2uLL, (ULONG_PTR)*a2, (ULONG_PTR)a2[1], *((_QWORD *)*a2 + 2));
  }
  return 1LL;
}
