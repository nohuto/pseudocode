/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C012B1AC
 * Callers:
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01D6AC4 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsSetCcFileSizes @ 0x1C0010B94 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00C4610 (NtfsTryOpenFcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00F8D40 (NtfsDeleteInternalAttributeStream.c)
 *     TxfReadTxfEpoch @ 0x1C012E01C (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v6; // r12
  __int64 *v7; // r15
  __int64 v8; // rcx
  signed __int64 v9; // r9
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  size_t v13; // [rsp+40h] [rbp-B8h]
  int v14; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A0h]
  __int64 v16[11]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v17; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v17 = a3;
  v3 = a3;
  v15 = 0LL;
  v6 = 0;
  memset(v16, 0, sizeof(v16));
  if ( !v3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v17, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3342611LL);
      ExRaiseStatus(Status);
    }
    v3 = v17;
  }
  NtfsAcquireExclusiveFcb(a1, v3, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v15 = a2 + 96;
    NtfsInitializeDirectory(a1, v3, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(*v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6320LL), 0);
    memset(v16, 0, sizeof(v16));
    LODWORD(v13) = 0;
    if ( NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 0xA0u, &NtfsFileNameIndex, 0LL, 0, 0LL, v13, (__int64)v16) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v16[0], v9);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v16);
    NtfsDeleteInternalAttributeStream(v10, *v7, 0);
    v15 = 0LL;
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v3, &v14) )
  {
    v11 = v14;
    if ( !v14 )
      v11 = 1;
    *(_DWORD *)(a2 + 584) = v11;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  if ( !*(_WORD *)(*v7 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 168), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 632));
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcb(a1, v3);
  NtfsCleanupAttributeContext(v12, v16);
  if ( v6 )
  {
    if ( v3 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v3 + 88) + 624LL));
      --*(_DWORD *)(v3 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v3 + 88) + 624LL));
    }
  }
}
