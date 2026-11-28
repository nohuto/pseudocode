/*
 * XREFs of NtfsInitializeIrpContext @ 0x1C000BB70
 * Callers:
 *     NtfsAddScbToFspClose @ 0x1C0001BFC (NtfsAddScbToFspClose.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0004FD0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0005558 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsInitializeLocalIrpContext @ 0x1C000B780 (NtfsInitializeLocalIrpContext.c)
 *     NtfsTelemetryPostVolumeInfo @ 0x1C000D9A8 (NtfsTelemetryPostVolumeInfo.c)
 *     NtfsFsdRead @ 0x1C000EEF0 (NtfsFsdRead.c)
 *     NtfsFsdWrite @ 0x1C00189D0 (NtfsFsdWrite.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsTelemetryPostFileObjectInfo @ 0x1C002A3FC (NtfsTelemetryPostFileObjectInfo.c)
 *     NtfsPostHotFix @ 0x1C004021C (NtfsPostHotFix.c)
 *     NtfsFsdLockControl @ 0x1C00447C0 (NtfsFsdLockControl.c)
 *     NtfsMcbCleanupLruQueue @ 0x1C0044CD0 (NtfsMcbCleanupLruQueue.c)
 *     NtfsMdlReadA @ 0x1C00B25F0 (NtfsMdlReadA.c)
 *     NtfsFsdFileSystemControl @ 0x1C00B6AD0 (NtfsFsdFileSystemControl.c)
 *     NtfsFsdDirectoryControl @ 0x1C00B96A0 (NtfsFsdDirectoryControl.c)
 *     NtfsCopyWriteA @ 0x1C00CFC90 (NtfsCopyWriteA.c)
 *     NtfsFsdClose @ 0x1C00D15F0 (NtfsFsdClose.c)
 *     NtfsCopyReadA @ 0x1C00D1FA0 (NtfsCopyReadA.c)
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00D3270 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdSetInformation @ 0x1C00F2DC0 (NtfsFsdSetInformation.c)
 *     TxfInitializeVolume @ 0x1C011D86C (TxfInitializeVolume.c)
 *     NtfsFsdDeviceControl @ 0x1C0135E90 (NtfsFsdDeviceControl.c)
 *     NtfsFastQueryNetworkOpenInfo @ 0x1C013C590 (NtfsFastQueryNetworkOpenInfo.c)
 *     NtfsFastQueryBasicInfo @ 0x1C013CE00 (NtfsFastQueryBasicInfo.c)
 *     NtfsFastLock @ 0x1C013D2E0 (NtfsFastLock.c)
 *     NtfsFastUnlockSingle @ 0x1C013DE40 (NtfsFastUnlockSingle.c)
 *     NtfsFsdFlushBuffers @ 0x1C01409E0 (NtfsFsdFlushBuffers.c)
 *     NtfsFsdPnp @ 0x1C014BBC0 (NtfsFsdPnp.c)
 *     NtfsPrepareMdlWriteA @ 0x1C014D0B0 (NtfsPrepareMdlWriteA.c)
 *     NtfsPostSpecial @ 0x1C0152A8C (NtfsPostSpecial.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C0156A30 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsFastUnlockAll @ 0x1C01DAD80 (NtfsFastUnlockAll.c)
 *     NtfsFastUnlockAllByKey @ 0x1C01DAFF0 (NtfsFastUnlockAllByKey.c)
 *     NtfsFastIoCheckIfPossible @ 0x1C01DB8D0 (NtfsFastIoCheckIfPossible.c)
 *     NtfsNotifyTraverseCheck @ 0x1C01E3230 (NtfsNotifyTraverseCheck.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfTransMgrAbort @ 0x1C02147AC (TxfTransMgrAbort.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002EB00 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002EE80 (memset.c)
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
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241365LL);
          ExRaiseStatus(-1073741808);
        }
        if ( v29 )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241367LL);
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
          if ( (v4 & 0x10) != 0 || v14 == 4 && (*(_BYTE *)(a1 + 16) & 1) != 0 && (v11[2] & 4) != 0 )
            v6 = 8;
          goto LABEL_13;
        }
        if ( a3 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241428LL);
          ExRaiseStatus(-1073741808);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2241430LL);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241481LL);
    ExRaiseStatus(-1073741670);
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 2241483LL);
  return 3221225626LL;
}
