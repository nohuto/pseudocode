/*
 * XREFs of NtfsInitializeIrpContext @ 0x1C000D280
 * Callers:
 *     NtfsFsdRead @ 0x1C0009910 (NtfsFsdRead.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000CB6C (NtfsInitializeLocalIrpContext.c)
 *     NtfsFsdWrite @ 0x1C00114C0 (NtfsFsdWrite.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0016D40 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0019878 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C00227E0 (NtfsTelemetryPostFileObjectInfo.c)
 *     NtfsPostHotFix @ 0x1C0038594 (NtfsPostHotFix.c)
 *     NtfsFsdLockControl @ 0x1C003CCA0 (NtfsFsdLockControl.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C003D6B0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsFsdSetInformation @ 0x1C00A86D0 (NtfsFsdSetInformation.c)
 *     NtfsMdlReadA @ 0x1C00AB290 (NtfsMdlReadA.c)
 *     NtfsFastUnlockSingle @ 0x1C00AB550 (NtfsFastUnlockSingle.c)
 *     NtfsFastLock @ 0x1C00AB7A0 (NtfsFastLock.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B3A80 (NtfsFsdDirectoryControl.c)
 *     NtfsFastQueryBasicInfo @ 0x1C00C4DC0 (NtfsFastQueryBasicInfo.c)
 *     NtfsCopyWriteA @ 0x1C00C4F90 (NtfsCopyWriteA.c)
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdClose @ 0x1C00C75A0 (NtfsFsdClose.c)
 *     NtfsCopyReadA @ 0x1C00C8570 (NtfsCopyReadA.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00C9790 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 *     NtfsAddScbToFspClose @ 0x1C00EFFC8 (NtfsAddScbToFspClose.c)
 *     NtfsFsdDeviceControl @ 0x1C00FD2E0 (NtfsFsdDeviceControl.c)
 *     NtfsFastQueryStdInfo @ 0x1C00FF3F0 (NtfsFastQueryStdInfo.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C01024D0 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsGetReparsePointValue @ 0x1C010946C (NtfsGetReparsePointValue.c)
 *     NtfsFsdFlushBuffers @ 0x1C0112A60 (NtfsFsdFlushBuffers.c)
 *     NtfsPrepareMdlWriteA @ 0x1C0116CD0 (NtfsPrepareMdlWriteA.c)
 *     TxfInitializeVolume @ 0x1C01204C8 (TxfInitializeVolume.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0127CA0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFsdPnp @ 0x1C0141EB0 (NtfsFsdPnp.c)
 *     NtfsPostSpecial @ 0x1C0148150 (NtfsPostSpecial.c)
 *     NtfsFastUnlockAll @ 0x1C01A89D0 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01A8C40 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01A97C0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyAccessCheck @ 0x1C01B3F08 (NtfsNotifyAccessCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfTransMgrAbort @ 0x1C01F6A2C (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027710 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall NtfsInitializeIrpContext(__int64 a1, char a2, char a3, void **a4)
{
  __int64 v4; // rax
  _SLIST_ENTRY **v5; // rdi
  int v6; // ebp
  char *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r13
  char v14; // r8
  __int64 v15; // r9
  __int64 v16; // r9
  char v17; // r15
  char v18; // r12
  __int16 v19; // cx
  char *v20; // rdi
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // rax
  PSLIST_ENTRY v26; // rdi
  __int128 *ActivityIdThread; // rax
  __int128 v28; // xmm0
  char v29; // al
  _SLIST_ENTRY *v30; // [rsp+20h] [rbp-48h]
  __int64 v31; // [rsp+70h] [rbp+8h]

  v5 = 0LL;
  v6 = 0;
  if ( a1 )
  {
    v11 = *(char **)(a1 + 184);
    v4 = *((_QWORD *)v11 + 5);
    if ( *(_WORD *)(v4 + 2) == 336 )
    {
      if ( *((_QWORD *)v11 + 6) && (*v11 != 13 || (v11[1] & 0xFB) != 0) )
      {
        v29 = NtfsStatusDebugFlags;
        *a4 = 0LL;
        if ( a3 )
        {
          if ( v29 )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240788LL);
          ExRaiseStatus(-1073741808);
        }
        if ( v29 )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240790LL);
        return 3221225488LL;
      }
      v13 = 0LL;
    }
    else
    {
      v12 = *((_QWORD *)v11 + 6);
      v13 = v4 + 336;
      if ( v12 )
      {
        v14 = *v11;
        if ( !*v11
          || v14 == 27
          || ((v15 = *(_QWORD *)(v12 + 16)) == 0 || *(_QWORD *)(v15 + 8) == v4)
          && ((v16 = *(_QWORD *)(v12 + 24)) == 0 || KeGetCurrentIrql() >= 2u || *(_QWORD *)(v16 + 176) == v13) )
        {
          v4 = *(unsigned int *)(v12 + 80);
          if ( (v4 & 0x10) != 0 || v14 == 4 && (v4 = *(unsigned int *)(a1 + 16), (v4 & 1) != 0) && (v11[2] & 4) != 0 )
            v6 = 8;
          goto LABEL_13;
        }
        if ( a3 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240851LL);
          ExRaiseStatus(-1073741808);
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2240853LL);
          return 3221225488LL;
        }
        return 3221225488LL;
      }
    }
LABEL_13:
    v17 = *v11;
    v18 = v11[1];
    goto LABEL_14;
  }
  v13 = 0LL;
  v17 = 28;
  v18 = 0;
LABEL_14:
  if ( *a4 )
    goto LABEL_15;
  LODWORD(v4) = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (unsigned int)v4 >= NtfsNumberProcessors )
    v4 = (unsigned int)v4 % NtfsNumberProcessors;
  v30 = (_SLIST_ENTRY *)v4;
  v31 = NtfsIrpContextLookasideList + (v4 << 7);
  ++*(_DWORD *)(v31 + 20);
  v26 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v31);
  if ( !v26 )
  {
    ++*(_DWORD *)(v31 + 24);
    v26 = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v31 + 48))(
                          *(unsigned int *)(v31 + 36),
                          *(unsigned int *)(v31 + 44),
                          *(unsigned int *)(v31 + 40));
  }
  if ( v26 )
  {
    v26->Next = v30;
    v5 = &v26->Next + 1;
    if ( v5 )
    {
      *a4 = v5;
      v6 |= 0x80000u;
LABEL_15:
      memset(*a4, 0, 0x1C8uLL);
      *(_WORD *)*a4 = 1802;
      if ( v5 )
        v19 = 560;
      else
        v19 = 456;
      *((_WORD *)*a4 + 1) = v19;
      *((_QWORD *)*a4 + 9) = a1;
      v20 = (char *)*a4;
      if ( a1 )
      {
        if ( (int)IoGetActivityIdIrp(a1, v20 + 88) >= 0 )
        {
          *((_QWORD *)v20 + 10) = v20 + 88;
          goto LABEL_20;
        }
      }
      else
      {
        ActivityIdThread = (__int128 *)IoGetActivityIdThread();
        if ( ActivityIdThread )
        {
          v28 = *ActivityIdThread;
          *((_QWORD *)v20 + 10) = v20 + 88;
          *(_OWORD *)(v20 + 88) = v28;
          goto LABEL_20;
        }
      }
      *((_QWORD *)v20 + 10) = 0LL;
LABEL_20:
      *((_QWORD *)*a4 + 8) = v13;
      *((_BYTE *)*a4 + 24) = v17;
      *((_BYTE *)*a4 + 25) = v18;
      if ( a2 )
        *((_DWORD *)*a4 + 2) |= 1u;
      *((_DWORD *)*a4 + 2) |= v6;
      v21 = (char *)*a4 + 128;
      v21[1] = v21;
      *v21 = v21;
      v22 = (char *)*a4 + 112;
      v22[1] = v22;
      *v22 = v22;
      *((_QWORD *)*a4 + 13) = *a4;
      v23 = (char *)*a4 + 240;
      v23[1] = v23;
      *v23 = v23;
      v24 = (char *)*a4 + 424;
      v24[1] = v24;
      *v24 = v24;
      return 0LL;
    }
  }
  _InterlockedIncrement(&NtfsFailedIrpContextAllocations);
  if ( a3 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2240904LL);
    ExRaiseStatus(-1073741670);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2240906LL);
  return 3221225626LL;
}
