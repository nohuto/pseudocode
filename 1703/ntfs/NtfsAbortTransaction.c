/*
 * XREFs of NtfsAbortTransaction @ 0x1C009EAA8
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0008530 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C01D0D5C (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     TxfProcessCancelList @ 0x1C001F92C (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0025C88 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     LfsReadLogRecord @ 0x1C009E8FC (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C009EF2C (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C009F228 (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C009F698 (OpenAttributeForRestart.c)
 *     NtfsCheckLogRecord @ 0x1C009F894 (NtfsCheckLogRecord.c)
 *     LfsTerminateLogQuery @ 0x1C009FB80 (LfsTerminateLogQuery.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010DB9C (NtfsProcessRollbackListPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01A1C1C (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01E1C48 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01E8A8C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r12d
  PDEVICE_OBJECT v7; // rcx
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx
  _WORD *v11; // rdx
  int v12; // r15d
  __int16 v13; // r13
  __int64 v14; // rbx
  __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 v17; // r8
  char v18; // r15
  __int64 v19; // r13
  void *Src; // r13
  int v21; // ecx
  int v22; // ecx
  int v23; // r9d
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // rdx
  unsigned __int16 *v28; // rcx
  unsigned int v29; // eax
  _WORD *v30; // rax
  size_t Size; // [rsp+28h] [rbp-120h]
  int v32; // [rsp+40h] [rbp-108h]
  unsigned __int64 v33; // [rsp+48h] [rbp-100h]
  __int16 v34; // [rsp+50h] [rbp-F8h]
  __int16 v35; // [rsp+58h] [rbp-F0h]
  int v36; // [rsp+60h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+80h] [rbp-C8h] BYREF
  int v39; // [rsp+88h] [rbp-C0h]
  __int64 v40; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v41[3]; // [rsp+98h] [rbp-B0h] BYREF
  _DWORD v42[10]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v43[20]; // [rsp+D8h] [rbp-70h] BYREF
  int v44; // [rsp+ECh] [rbp-5Ch]
  int v45; // [rsp+F0h] [rbp-58h]
  int v46[2]; // [rsp+F8h] [rbp-50h]
  char v47; // [rsp+102h] [rbp-46h]
  char v48; // [rsp+160h] [rbp+18h]
  int v49; // [rsp+168h] [rbp+20h]

  v6 = *(_DWORD *)(a1 + 20);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
  {
    WPP_SF_qD(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xAu,
      (__int64)&WPP_f3e9d4b97cf43b18227ab9b594f6817f_Traceguids,
      a1,
      v6);
  }
  v8 = (_QWORD *)(a1 + 240);
  if ( (_QWORD *)*v8 != v8 )
    NtfsProcessRollbackListPriv(v7, v8, 4LL);
  v9 = *(_QWORD *)(a1 + 400);
  if ( v9 && v9 != a1 + 400 )
    TxfProcessTxfFcbCleanupListInternal(a1, 1, 0LL, 0);
  TxfProcessCancelList(a1, 1);
  v10 = *(void **)(a1 + 384);
  if ( v10 )
  {
    TxfRestoreIsoSnapshots(v10);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  if ( a3 )
  {
    v28 = *(unsigned __int16 **)(a2 + 1336);
    v29 = a3 - (_DWORD)v28;
    if ( (v28[3] & 1) != 0 )
      v29 = (v29 - 24) / *v28 + 1;
    *(_DWORD *)(a1 + 20) = v29;
    v15 = *(_QWORD *)(a3 + 24);
    v40 = v15;
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v30 = *(_WORD **)(a2 + 1336);
    LOWORD(v12) = *v30;
    v13 = v30[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 20) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1232), 1u);
    v11 = *(_WORD **)(a2 + 1336);
    LOWORD(v12) = *v11;
    v13 = v11[3];
    if ( (v13 & 1) != 0 )
      v14 = (__int64)v11 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)(unsigned __int16)v12 + 24;
    else
      v14 = (__int64)v11 + *(unsigned int *)(a1 + 20);
    v15 = *(_QWORD *)(v14 + 24);
    v40 = v15;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
  }
  v48 = v13;
  v12 = (unsigned __int16)v12;
  v49 = (unsigned __int16)v12;
  if ( *(_DWORD *)(a1 + 20) == v6 )
    v6 = 0;
  if ( v15 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 224), v15, 1, v42, (_DWORD *)(a1 + 416));
    do
    {
      v16 = *(_QWORD *)v46;
      v41[1] = *(_QWORD *)v46;
      if ( !(unsigned __int8)NtfsCheckLogRecord(a2, (unsigned int)v42, v46[0], v45, v44, v12, v13, a1 + 416) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966710, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0276LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1966710LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966710LL);
      }
      if ( *(_WORD *)(v16 + 2) )
      {
        v38 = 0LL;
        v18 = 0;
        OpenAttributeForRestart(a1, a2, v17, &v38);
        v19 = v38;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v38 + 168) + 96LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v19, 0);
          v18 = 1;
        }
        Src = 0LL;
        v21 = *(unsigned __int16 *)(v16 + 10);
        v39 = v21;
        if ( !v47 )
          Src = (void *)(v16 + *(unsigned __int16 *)(v16 + 8));
        LODWORD(Size) = v21;
        DoAction(a1, a2, v16, *(unsigned __int16 *)(v16 + 2), Src, Size, v45, 0LL, v38, (__int64)&Bcb, (__int64)v41);
        v22 = *(_DWORD *)(a2 + 480);
        v23 = *(unsigned __int16 *)(v16 + 2);
        v36 = *(unsigned __int16 *)(v16 + 14) << v22;
        v35 = *(_WORD *)(v16 + 18);
        v34 = *(_WORD *)(v16 + 16);
        v33 = ((unsigned __int64)*(unsigned __int16 *)(v16 + 20) << 9) + (*(_QWORD *)(v16 + 24) << v22);
        v32 = *(unsigned __int16 *)(v16 + 6);
        v24 = v38;
        v25 = NtfsWriteLog(a1, v38, (_DWORD)Bcb, v23, (__int64)Src, v39, 1, (__int64)v43, v32, v33, v34, v35, v36);
        if ( v41[0] )
          *(_QWORD *)v41[0] = v25;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v18 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v24 + 168), v26);
        v12 = v49;
        LOBYTE(v13) = v48;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 224), v42, &v40, a1 + 416) );
    if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
    {
      LOBYTE(v27) = 1;
      NtfsProcessNewLengthQueue(a1, v27);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v42);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    NtfsFreeRestartTableIndex(a2 + 1128, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5432), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
  }
  *(_DWORD *)(a1 + 20) = v6;
}
