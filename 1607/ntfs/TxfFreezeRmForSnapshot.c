/*
 * XREFs of TxfFreezeRmForSnapshot @ 0x1C01CC590
 * Callers:
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C003CDB0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsCommonDeviceControl @ 0x1C018B5F8 (NtfsCommonDeviceControl.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C012CC0C (TxfDereferenceTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01DF5BC (TxfActOnAllStreamsForTransaction.c)
 *     TxfTransFreeze @ 0x1C01F68C0 (TxfTransFreeze.c)
 */

__int64 __fastcall TxfFreezeRmForSnapshot(__int64 a1, __int64 a2, char a3)
{
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // r14
  int v13; // [rsp+20h] [rbp-C8h]
  char v14; // [rsp+90h] [rbp-58h]
  char v15; // [rsp+91h] [rbp-57h]
  char v16; // [rsp+92h] [rbp-56h]
  bool v17; // [rsp+95h] [rbp-53h]
  NTSTATUS v18; // [rsp+98h] [rbp-50h]
  __int64 v19; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-40h] BYREF
  __int64 v21; // [rsp+B0h] [rbp-38h]
  CLFS_LSN plsn1; // [rsp+B8h] [rbp-30h] BYREF
  char v23; // [rsp+108h] [rbp+20h]

  v18 = 0;
  v20 = 0LL;
  v19 = 0LL;
  v15 = 0;
  v17 = 0;
  plsn1.ullOffset = CLFS_LSN_NULL_EXT;
  v21 = 0LL;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v14 = 1;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 2
    && (_InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) != 3
     || (*(_DWORD *)(a2 + 128) & 0x20000) == 0
     || (*(_DWORD *)(a2 + 136) & 0x2000000) != 0) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 2658869LL);
    v18 = -1072103419;
    goto LABEL_48;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a2 + 136) & 0x400000) == 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019005D, 2658573LL);
      v18 = -1072103331;
      goto LABEL_48;
    }
    v23 = 0;
    v16 = 1;
  }
  else
  {
    v23 = 1;
    v16 = 0;
    _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x400000u);
  }
  KeClearEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL));
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
LABEL_16:
  v6 = v20;
  while ( 1 )
  {
    ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
    if ( v6 )
    {
      if ( v15 )
      {
        v19 = v6;
        v15 = 0;
      }
      v6 = *(_QWORD *)(v6 + 104);
    }
    else
    {
      v6 = *(_QWORD *)(a2 + 152);
    }
    v20 = v6;
    if ( !v6 )
      break;
    if ( !v17 )
      v17 = (*(_DWORD *)(v6 + 16) & 0x4000000) == 0;
    v11 = v6 + 24;
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v6 + 24) + 80LL), 1u);
    ++*(_DWORD *)(v6 + 4);
    v15 = 1;
    if ( v23 )
    {
      _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x10000000u);
      if ( (*(_DWORD *)(v6 + 16) & 0x40000000) != 0 )
      {
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v11 + 80LL));
        ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
        if ( v19 )
          TxfDereferenceTransaction(&v19, 0);
        goto LABEL_16;
      }
      v6 = v20;
    }
    if ( v16 )
    {
      _InterlockedOr((volatile signed __int32 *)(v6 + 16), 0x20000000u);
      v6 = v20;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)v11 + 80LL));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v14 = 0;
    if ( v19 )
      TxfDereferenceTransaction(&v19, 0);
    if ( v23 )
      TxfTransFreeze(v6, 64LL);
    if ( v16 )
    {
      v18 = TxfActOnAllStreamsForTransaction(a1, 18, 0LL);
      if ( v18 < 0 )
        goto LABEL_48;
    }
  }
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  v14 = 0;
  if ( v19 )
    TxfDereferenceTransaction(&v19, 0);
  if ( v23 )
  {
    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0LL, 0);
    v9 = 0x100000;
    if ( v17 )
      v9 = 0;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL),
      v7,
      v8,
      v13,
      v17 ? 0x100000 : 0,
      v9,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL));
  }
  if ( v16 )
  {
    v21 = *(_QWORD *)(a2 + 288);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v18 = ClfsFlushBuffers(*(PVOID *)(a2 + 512));
    *(_DWORD *)(a1 + 4) &= ~0x200u;
    if ( v18 >= 0 )
    {
      ExAcquireFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      plsn1.ullOffset = _InterlockedCompareExchange64(
                          (volatile signed __int64 *)(a2 + 464),
                          NtfsLarge0.QuadPart,
                          NtfsLarge0.QuadPart);
      ExReleaseFastMutex(*(PFAST_MUTEX *)(a2 + 472));
      v10 = v21;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v21, 0);
      TxfUpdateTopsMetadataStream(a1, v10, 0LL, 0LL, 0LL, 0LL, 0LL, &plsn1, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
      NtfsReleaseFcb(a1, *(_QWORD *)(v10 + 168));
    }
  }
LABEL_48:
  if ( NtfsStatusDebugFlags && v18 )
    NtfsStatusTraceAndDebugInternal(0LL, v18, 2658875LL);
  if ( v14 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v19 )
    TxfDereferenceTransaction(&v19, 0);
  if ( v15 )
    TxfDereferenceTransaction(&v20, 0);
  NtfsPurgeFileRecordCache(a1);
  return (unsigned int)v18;
}
