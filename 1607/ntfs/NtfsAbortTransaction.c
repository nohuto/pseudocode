/*
 * XREFs of NtfsAbortTransaction @ 0x1C0097F18
 * Callers:
 *     NtfsTeardownFromLcb @ 0x1C000C1B0 (NtfsTeardownFromLcb.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     UndoPass @ 0x1C01B341C (UndoPass.c)
 *     NtfsCheckpointVolumeForShutdown @ 0x1C01C3EAC (NtfsCheckpointVolumeForShutdown.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfProcessCancelList @ 0x1C001F164 (TxfProcessCancelList.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     TxfProcessTxfFcbCleanupListInternal @ 0x1C00262A8 (TxfProcessTxfFcbCleanupListInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     LfsTerminateLogQuery @ 0x1C0097AF8 (LfsTerminateLogQuery.c)
 *     NtfsCheckLogRecord @ 0x1C0097DD0 (NtfsCheckLogRecord.c)
 *     LfsReadNextLogRecord @ 0x1C009838C (LfsReadNextLogRecord.c)
 *     DoAction @ 0x1C0098674 (DoAction.c)
 *     OpenAttributeForRestart @ 0x1C009B500 (OpenAttributeForRestart.c)
 *     LfsReadLogRecord @ 0x1C009C1A8 (LfsReadLogRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsProcessRollbackListPriv @ 0x1C010A660 (NtfsProcessRollbackListPriv.c)
 *     NtfsAttachCorruptionSimple @ 0x1C0182378 (NtfsAttachCorruptionSimple.c)
 *     NtfsProcessNewLengthQueue @ 0x1C01C54C8 (NtfsProcessNewLengthQueue.c)
 *     TxfRestoreIsoSnapshots @ 0x1C01D1B1C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsAbortTransaction(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r15d
  PDEVICE_OBJECT v7; // rcx
  _QWORD *v8; // rdx
  void *v9; // rcx
  unsigned __int16 *v10; // rcx
  unsigned int v11; // r13d
  __int64 v12; // rbx
  __int64 v13; // rbx
  unsigned __int16 v14; // r12
  unsigned __int16 *v15; // rbx
  __int64 v16; // r8
  char v17; // r12
  __int64 v18; // r13
  char *Src; // r13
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
  __int16 pulResult; // [rsp+50h] [rbp-F8h]
  __int16 v34; // [rsp+58h] [rbp-F0h]
  PVOID Bcb; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+80h] [rbp-C8h] BYREF
  int v37; // [rsp+88h] [rbp-C0h]
  __int64 v38; // [rsp+90h] [rbp-B8h] BYREF
  ULONG v39[2]; // [rsp+98h] [rbp-B0h] BYREF
  unsigned __int16 *v40; // [rsp+A0h] [rbp-A8h]
  _WORD v41[20]; // [rsp+B0h] [rbp-98h] BYREF
  _BYTE v42[20]; // [rsp+D8h] [rbp-70h] BYREF
  unsigned int v43; // [rsp+ECh] [rbp-5Ch]
  int v44; // [rsp+F0h] [rbp-58h]
  int v45[2]; // [rsp+F8h] [rbp-50h]
  char v46; // [rsp+102h] [rbp-46h]
  unsigned __int16 v47; // [rsp+160h] [rbp+18h]
  unsigned int v48; // [rsp+168h] [rbp+20h]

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
      (__int64)&WPP_cdde1b3a01973a1c41700afa31a6af35_Traceguids,
      a1,
      v6);
  }
  v8 = (_QWORD *)(a1 + 240);
  if ( (_QWORD *)*v8 != v8 )
    NtfsProcessRollbackListPriv(v7, v8, 4LL, 0LL);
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
    v27 = *(unsigned __int16 **)(a2 + 1288);
    v28 = a3 - (_DWORD)v27;
    if ( (v27[3] & 1) != 0 )
      v28 = (v28 - 24) / *v27 + 1;
    *(_DWORD *)(a1 + 20) = v28;
    v13 = *(_QWORD *)(a3 + 24);
    v38 = v13;
    *(_DWORD *)(a1 + 4) |= 0x20u;
    v29 = *(unsigned __int16 **)(a2 + 1288);
    v11 = *v29;
    v48 = v11;
    v14 = v29[3];
    LOBYTE(v47) = v14;
  }
  else
  {
    if ( !*(_DWORD *)(a1 + 20) )
      return;
    ExAcquireResourceSharedLite((PERESOURCE)(a2 + 1184), 1u);
    v10 = *(unsigned __int16 **)(a2 + 1288);
    v11 = *v10;
    v48 = v11;
    v47 = v10[3];
    if ( (v47 & 1) != 0 )
      v12 = (__int64)v10 + v11 * (*(_DWORD *)(a1 + 20) - 1) + 24;
    else
      v12 = (__int64)v10 + *(unsigned int *)(a1 + 20);
    v13 = *(_QWORD *)(v12 + 24);
    v38 = v13;
    ExReleaseResourceLite((PERESOURCE)(a2 + 1184));
    LOBYTE(v14) = v47;
  }
  if ( *(_DWORD *)(a1 + 20) == v6 )
    v6 = 0;
  if ( v13 )
  {
    Bcb = 0LL;
    *(_DWORD *)(a1 + 4) |= 0x800000u;
    LfsReadLogRecord(*(_QWORD *)(a2 + 224), v13, 1LL, v41, a1 + 416);
    do
    {
      v15 = *(unsigned __int16 **)v45;
      v40 = *(unsigned __int16 **)v45;
      if ( !NtfsCheckLogRecord(a2, (__int64)v41, *(unsigned __int16 **)v45, v44, v43, v11, v14, (_DWORD *)(a1 + 416)) )
      {
        NtfsAttachCorruptionSimple(a1, 1, 2050, 1966713, 0, Size);
        NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xE7001E0279LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1966713LL);
        NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1966713LL);
      }
      if ( v15[1] )
      {
        v36 = 0LL;
        v17 = 0;
        OpenAttributeForRestart(a1, a2, v16, &v36);
        v18 = v36;
        if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v36 + 168) + 96LL) + 64LL)) )
        {
          NtfsPurgeFileRecordCache(a1);
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v18, 0);
          v17 = 1;
        }
        Src = 0LL;
        v20 = v15[5];
        v37 = v20;
        if ( !v46 )
          Src = (char *)v15 + v15[4];
        LODWORD(Size) = v20;
        DoAction(a1, a2, (int)v15, v15[1], Src, Size, v44, 0LL, v36, (ULONG)&Bcb, (ULONG)v39);
        v21 = *(_DWORD *)(a2 + 480);
        v22 = v15[7] << v21;
        v23 = v15[1];
        v34 = v15[9];
        pulResult = v15[8];
        v32 = (v15[10] << 9) + (*((_QWORD *)v15 + 3) << v21);
        v31 = v15[3];
        v24 = v36;
        v25 = NtfsWriteLog(a1, v36, (_DWORD)Bcb, v23, (__int64)Src, v37, 1, (__int64)v42, v31, v32, pulResult, v34, v22);
        if ( *(_QWORD *)v39 )
          **(_QWORD **)v39 = v25;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v17 )
          NtfsReleaseFcb(a1, *(_QWORD *)(v24 + 168));
        LOBYTE(v14) = v47;
        v11 = v48;
      }
    }
    while ( (unsigned __int8)LfsReadNextLogRecord(*(_QWORD *)(a2 + 224), v41, &v38, a1 + 416) );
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
    LfsTerminateLogQuery(*(_QWORD *)(a2 + 224), v41);
    *(_DWORD *)(a1 + 4) &= ~0x800000u;
  }
  else
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 1080), 1u);
    NtfsFreeRestartTableIndex(a2 + 1080, *(_DWORD *)(a1 + 20));
    if ( !*(_WORD *)(*(_QWORD *)(a2 + 1288) + 4LL) )
      KeSetEvent((PRKEVENT)(a2 + 5384), 0, 0);
    ExReleaseResourceLite((PERESOURCE)(a2 + 1080));
  }
  *(_DWORD *)(a1 + 20) = v6;
}
