/*
 * XREFs of TxfFreezeRmForSnapshot @ 0x1C00A5A10
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00010C4 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonDeviceControl @ 0x1C00A5390 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     TxfDereferenceTransaction @ 0x1C0125558 (TxfDereferenceTransaction.c)
 *     TxfTransFreeze @ 0x1C0142240 (TxfTransFreeze.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01551E4 (TxfActOnAllStreamsForTransaction.c)
 */

__int64 __fastcall TxfFreezeRmForSnapshot(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbx
  int v7; // r9d
  __int64 v8; // rbx
  __int64 v9; // r14
  int v11; // [rsp+20h] [rbp-C8h]
  char v12; // [rsp+90h] [rbp-58h]
  char v13; // [rsp+91h] [rbp-57h]
  char v14; // [rsp+93h] [rbp-55h]
  bool v15; // [rsp+95h] [rbp-53h]
  NTSTATUS v16; // [rsp+98h] [rbp-50h]
  __int64 v17; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v18; // [rsp+A8h] [rbp-40h] BYREF
  int v19[2]; // [rsp+B0h] [rbp-38h]
  CLFS_LSN plsn1; // [rsp+B8h] [rbp-30h] BYREF
  char v21; // [rsp+108h] [rbp+20h]

  v16 = 0;
  v18 = 0LL;
  v17 = 0LL;
  v13 = 0;
  v15 = 0;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  *(_QWORD *)v19 = 0LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v12 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 3
     || (*(_DWORD *)(a2 + 128) & 0x20000) == 0
     || (*(_DWORD *)(a2 + 136) & 0x2000000) != 0) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863877LL, 2658799LL);
    v16 = -1072103419;
    goto LABEL_50;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 136) & 0x400000) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3222863965LL, 2658503LL);
      v16 = -1072103331;
      goto LABEL_50;
    }
    v21 = 0;
    v14 = 1;
  }
  else
  {
    v21 = 1;
    v14 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x400000u);
  }
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL));
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
LABEL_5:
  v6 = v18;
  while ( 1 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
    if ( v6 )
    {
      if ( v13 )
      {
        v17 = v6;
        v13 = 0;
      }
      v6 = *(_QWORD *)(v6 + 104);
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 152);
    }
    v18 = v6;
    if ( !v6 )
      break;
    if ( !v15 )
      v15 = (*(_DWORD *)(v6 + 16) & 0x4000000) == 0;
    v9 = v6 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v6 + 4);
    v13 = 1;
    if ( v21 )
    {
      _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x10000000u);
      if ( (*(_DWORD *)(v6 + 16) & 0x40000000) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v9 + 80LL));
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
        if ( v17 )
          TxfDereferenceTransaction(&v17, 0LL);
        goto LABEL_5;
      }
      v6 = v18;
    }
    if ( v14 )
    {
      _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x20000000u);
      v6 = v18;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v9 + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v12 = 0;
    if ( v17 )
      TxfDereferenceTransaction(&v17, 0LL);
    if ( v21 )
      TxfTransFreeze(v6, 64LL);
    if ( v14 )
    {
      v16 = TxfActOnAllStreamsForTransaction(a1, 18, 0LL);
      if ( v16 < 0 )
        goto LABEL_50;
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v12 = 0;
  if ( v17 )
    TxfDereferenceTransaction(&v17, 0LL);
  if ( v21 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
      0x100000,
      v7,
      v11,
      v15 ? 0x100000 : 0,
      !v15 ? 0x100000 : 0,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
  }
  if ( v14 )
  {
    *(_QWORD *)v19 = *(_QWORD *)(a2 + 288);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v16 = ClfsFlushBuffers(*(PVOID *)(a2 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v16 >= 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v8 = *(_QWORD *)v19;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v19, 0);
      TxfUpdateTopsMetadataStream(a1, v8, 0, 0, 0LL, 0LL, 0LL, &plsn1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    }
  }
LABEL_50:
  if ( (_BYTE)NtfsStatusDebugFlags && v16 )
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v16, 2658805LL);
  if ( v12 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v17 )
    TxfDereferenceTransaction(&v17, 0LL);
  if ( v13 )
    TxfDereferenceTransaction(&v18, 0LL);
  NtfsPurgeFileRecordCache(a1);
  return (unsigned int)v16;
}
