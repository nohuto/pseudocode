/*
 * XREFs of NtfsAbortTransaction @ 0x1C009069C
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C0015E20 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C01B54E8 (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C5464 (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfProcessCancelList @ 0x1C001C9BC (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C0023F5C (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckLogRecord @ 0x1C0090B10 (NtfsCheckLogRecord.c)
 *     DoAction @ 0x1C0090C6C (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C0091068 (OpenAttributeForRestart.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     LfsReadNextLogRecord @ 0x1C00FCC3C (LfsReadNextLogRecord.c)
 *     LfsReadLogRecord @ 0x1C00FD328 (LfsReadLogRecord.c)
 *     NtfsProcessRollbackListPriv @ 0x1C00FFC58 (NtfsProcessRollbackListPriv.c)
 *     LfsTerminateLogQuery @ 0x1C01061F8 (LfsTerminateLogQuery.c)
 *     NtfsAttachCorruptionSimple @ 0x1C018AEE8 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01C5ECC (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01CB41C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  PDEVICE_OBJECT v7; // rcx
  _QWORD *v8; // rdx
  void *v9; // rcx
  unsigned __int16 *v10; // rcx
  int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rbx
  unsigned __int16 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r8
  char v17; // r12
  __int64 v18; // r13
  void *Src; // r13
  int v20; // ecx
  int v21; // ecx
  int v22; // r11d
  int v23; // r9d
  __int64 v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rdx
  unsigned __int16 *v27; // rcx
  unsigned int v28; // eax
  unsigned __int16 *v29; // rax
  size_t Size; // [rsp+28h] [rbp-120h]
  int v31; // [rsp+40h] [rbp-108h]
  __int64 v32; // [rsp+48h] [rbp-100h]
  __int16 v33; // [rsp+50h] [rbp-F8h]
  __int16 v34; // [rsp+58h] [rbp-F0h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-C8h] BYREF
  int v37; // [rsp+88h] [rbp-C0h]
  __int64 v38; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v39[3]; // [rsp+98h] [rbp-B0h] BYREF
  _BYTE v40[40]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v41[20]; // [rsp+D8h] [rbp-70h] BYREF
  int v42; // [rsp+ECh] [rbp-5Ch]
  int v43; // [rsp+F0h] [rbp-58h]
  int v44[2]; // [rsp+F8h] [rbp-50h]
  char v45; // [rsp+102h] [rbp-46h]
  unsigned __int16 v46; // [rsp+160h] [rbp+18h]
  int v47; // [rsp+168h] [rbp+20h]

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
      (__int64)&WPP_527ef00b2ec090b7c837d5bc308d1356_Traceguids,
      a1,
      v6);
  }
  v8 = (_QWORD *)(a1 + 240);
  if ( (_QWORD *)*v8 != v8 )
    NtfsProcessRollbackListPriv(v7, v8, 4LL);
  if ( *(_QWORD *)(a1 + 400) && *(_QWORD *)(a1 + 400) != a1 + 400 )
    TxfProcessTxfFcbCleanupListInternal(a1, 1, 0LL, 0);
  TxfProcessCancelList(a1, 1);
  v9 = *(void **)(a1 + 384);
  if ( v9 )
  {
    TxfRestoreIsoSnapshots(v9);
    *(_QWORD *)(a1 + 384) = 0LL;
  }
  if ( a3 )
  {
    v27 = *(unsigned __int16 **)(a2 + 1280);
    v28 = a3 - (_DWORD)v27;
    if ( (v27[3] & 1) != 0 )
      v28 = (v28 - 24) / *v27 + 1;
    *(_DWORD *)(a1 + 20) = v28;
    v13 = *(_QWORD *)(a3 + 24);
    v38 = v13;
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v29 = *(unsigned __int16 **)(a2 + 1280);
    v11 = *v29;
    v47 = v11;
    v14 = v29[3];
    LOBYTE(v46) = v14;
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 20) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1176), 1u);
    v10 = *(unsigned __int16 **)(a2 + 1280);
    v11 = *v10;
    v47 = v11;
    v46 = v10[3];
    if ( (v46 & 1) != 0 )
      v12 = (__int64)v10 + (unsigned int)(v11 * (*(_DWORD *)(a1 + 20) - 1)) + 24;
    else
      v12 = (__int64)v10 + *(unsigned int *)(a1 + 20);
    v13 = *(_QWORD *)(v12 + 24);
    v38 = v13;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1176));
    LOBYTE(v14) = v46;
  }
  if ( *(_DWORD *)(a1 + 20) == v6 )
    v6 = 0;
  if ( v13 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 216), v13, 1LL, v40, a1 + 416);
    do
    {
      v15 = *(_QWORD *)v44;
      v39[1] = *(_QWORD *)v44;
      if ( !(unsigned __int8)NtfsCheckLogRecord(a2, (unsigned int)v40, v44[0], v43, v42, v11, v14, a1 + 416) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966710, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0276LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741774, 1966710);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966710LL);
      }
      if ( *(_WORD *)(v15 + 2) )
      {
        v36 = 0LL;
        v17 = 0;
        OpenAttributeForRestart(a1, a2, v16, &v36);
        v18 = v36;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 96LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx(a1, v18, 0);
          v17 = 1;
        }
        Src = 0LL;
        v20 = *(unsigned __int16 *)(v15 + 10);
        v37 = v20;
        if ( !v45 )
          Src = (void *)(v15 + *(unsigned __int16 *)(v15 + 8));
        LODWORD(Size) = v20;
        DoAction(a1, a2, v15, *(unsigned __int16 *)(v15 + 2), Src, Size, v43, 0LL, v36, (__int64)&Bcb, (__int64)v39);
        v21 = *(_DWORD *)(a2 + 472);
        v22 = *(unsigned __int16 *)(v15 + 14) << v21;
        v23 = *(unsigned __int16 *)(v15 + 2);
        v34 = *(_WORD *)(v15 + 18);
        v33 = *(_WORD *)(v15 + 16);
        v32 = (*(unsigned __int16 *)(v15 + 20) << 9) + (*(_QWORD *)(v15 + 24) << v21);
        v31 = *(unsigned __int16 *)(v15 + 6);
        v24 = v36;
        v25 = NtfsWriteLog(a1, v36, (_DWORD)Bcb, v23, (__int64)Src, v37, 1, (__int64)v41, v31, v32, v33, v34, v22);
        if ( v39[0] )
          *(_QWORD *)v39[0] = v25;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v17 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v24 + 168));
        LOBYTE(v14) = v46;
        v11 = v47;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 216), v40, &v38, a1 + 416) );
    if ( (*(_DWORD *)(a1 + 8) & 0x20000000) != 0 )
    {
      LOBYTE(v26) = 1;
      NtfsProcessNewLengthQueue(a1, v26);
    }
    NtfsCommitCurrentTransaction(a1);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 216), v40);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1072), 1u);
    NtfsFreeRestartTableIndex(a2 + 1072, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1280) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5376), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1072));
  }
  *(_DWORD *)(a1 + 20) = v6;
}
