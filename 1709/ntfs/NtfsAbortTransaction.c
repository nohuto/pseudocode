/*
 * XREFs of NtfsAbortTransaction @ 0x1C014F69C
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsTeardownFromLcb @ 0x1C000A380 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C01E2B50 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01F2BE8 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     TxfProcessCancelList @ 0x1C0021E8C (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0022098 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C0125440 (NtfsProcessRollbackListPriv.c)
 *     LfsReadLogRecord @ 0x1C014F4F0 (LfsReadLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C014FB20 (LfsReadNextLogRecord.c)
 *     NtfsCheckLogRecord @ 0x1C014FE30 (NtfsCheckLogRecord.c)
 *     DoAction @ 0x1C014FF74 (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C015054C (OpenAttributeForRestart.c)
 *     LfsTerminateLogQuery @ 0x1C01508F4 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C01B476C (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01F39E0 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01F9B38 (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  PDEVICE_OBJECT v7; // rcx
  char **v8; // rdx
  __int64 v9; // rcx
  void *v10; // rcx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // r12
  __int64 v13; // rbx
  __int64 v14; // rbx
  int v15; // r13d
  __int64 v16; // rbx
  __int64 v17; // r8
  char v18; // r12
  __int64 v19; // r13
  void *Src; // r13
  int v21; // ecx
  int v22; // ecx
  int v23; // r11d
  int v24; // r9d
  __int64 v25; // rbx
  LARGE_INTEGER v26; // rax
  __int64 v27; // rdx
  unsigned __int16 *v28; // rcx
  unsigned int v29; // eax
  unsigned __int16 *v30; // rax
  size_t Size; // [rsp+28h] [rbp-120h]
  int v32; // [rsp+40h] [rbp-108h]
  __int64 v33; // [rsp+48h] [rbp-100h]
  __int16 v34; // [rsp+50h] [rbp-F8h]
  __int16 v35; // [rsp+58h] [rbp-F0h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v37; // [rsp+80h] [rbp-C8h] BYREF
  int v38; // [rsp+88h] [rbp-C0h]
  __int64 v39; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v40[3]; // [rsp+98h] [rbp-B0h] BYREF
  _DWORD v41[10]; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v42; // [rsp+D8h] [rbp-70h] BYREF
  int v43; // [rsp+ECh] [rbp-5Ch]
  int v44; // [rsp+F0h] [rbp-58h]
  __int64 v45; // [rsp+F8h] [rbp-50h]
  char v46; // [rsp+102h] [rbp-46h]
  int v47; // [rsp+160h] [rbp+18h]
  char v48; // [rsp+168h] [rbp+20h]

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
  v8 = (char **)(a1 + 240);
  if ( *v8 != (char *)v8 )
    NtfsProcessRollbackListPriv((__int64)v7, v8, 4);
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
    v14 = *(_QWORD *)(a3 + 24);
    v39 = v14;
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v30 = *(unsigned __int16 **)(a2 + 1336);
    v15 = *v30;
    v47 = v15;
    v12 = v30[3];
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 20) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1232), 1u);
    v11 = *(unsigned __int16 **)(a2 + 1336);
    v47 = *v11;
    v12 = v11[3];
    if ( (v12 & 1) != 0 )
      v13 = (__int64)v11 + (unsigned int)*v11 * (*(_DWORD *)(a1 + 20) - 1) + 24;
    else
      v13 = (__int64)v11 + *(unsigned int *)(a1 + 20);
    v14 = *(_QWORD *)(v13 + 24);
    v39 = v14;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1232));
    v15 = v47;
  }
  v48 = v12;
  if ( *(_DWORD *)(a1 + 20) == v6 )
    v6 = 0;
  if ( v14 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 224), v14, 1, v41, (_DWORD *)(a1 + 416));
    do
    {
      v16 = v45;
      v40[1] = v45;
      if ( !(unsigned __int8)NtfsCheckLogRecord(a2, (unsigned int)v41, v45, v44, v43, v15, v12, a1 + 416) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966710, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0276LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225522LL, 1966710LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966710LL);
      }
      if ( *(_WORD *)(v16 + 2) )
      {
        v37 = 0LL;
        v18 = 0;
        OpenAttributeForRestart(a1, a2, v17, &v37);
        v19 = v37;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v37 + 168) + 96LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v19, 0);
          v18 = 1;
        }
        Src = 0LL;
        v21 = *(unsigned __int16 *)(v16 + 10);
        v38 = v21;
        if ( !v46 )
          Src = (void *)(v16 + *(unsigned __int16 *)(v16 + 8));
        LODWORD(Size) = v21;
        DoAction(a1, Src, Size, v44, 0LL, v37, (int)&Bcb, (__int64)v40);
        v22 = *(_DWORD *)(a2 + 480);
        v23 = *(unsigned __int16 *)(v16 + 14) << v22;
        v24 = *(unsigned __int16 *)(v16 + 2);
        v35 = *(_WORD *)(v16 + 18);
        v34 = *(_WORD *)(v16 + 16);
        v33 = (*(unsigned __int16 *)(v16 + 20) << 9) + (*(_QWORD *)(v16 + 24) << v22);
        v32 = *(unsigned __int16 *)(v16 + 6);
        v25 = v37;
        v26 = NtfsWriteLog(a1, v37, Bcb, v24, (__int64 *)Src, v38, 1, &v42, v32, v33, v34, v35, v23);
        if ( v40[0] )
          *(_QWORD *)v40[0] = v26.QuadPart;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v18 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v25 + 168));
        LOBYTE(v12) = v48;
        v15 = v47;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 224), v41, &v39, a1 + 416) );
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
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v41);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1128), 1u);
    NtfsFreeRestartTableIndex(a2 + 1128, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1336) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5368), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1128));
  }
  *(_DWORD *)(a1 + 20) = v6;
}
