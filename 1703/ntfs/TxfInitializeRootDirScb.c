/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C0143068
 * Callers:
 *     TxfStartRm @ 0x1C0146DCC (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01EC160 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsSetCcFileSizes @ 0x1C001211C (NtfsSetCcFileSizes.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00AEC08 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsTryOpenFcb @ 0x1C00BE8F0 (NtfsTryOpenFcb.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00BF524 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     TxfReadTxfEpoch @ 0x1C01460B4 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v6; // r12
  __int64 *v7; // r15
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  __int64 v13; // rcx
  size_t v14; // [rsp+40h] [rbp-B8h]
  int v15; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A0h]
  __int64 v17[11]; // [rsp+60h] [rbp-98h] BYREF
  __int64 v18; // [rsp+110h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+118h] [rbp+20h]

  v18 = a3;
  v3 = a3;
  v16 = 0LL;
  v6 = 0;
  memset(v17, 0, sizeof(v17));
  if ( !v3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(struct _ERESOURCE **)(a2 + 16), 1, &v18, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3342611LL);
      ExRaiseStatus(Status);
    }
    v3 = v18;
  }
  NtfsAcquireExclusiveFcb(a1, v3, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    v16 = a2 + 96;
    NtfsInitializeDirectory(a1, v3, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(*v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6368LL), 0);
    memset(v17, 0, sizeof(v17));
    LODWORD(v14) = 0;
    if ( NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, v14, (__int64)v17) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v17[0], v9);
      NtfsSetCcFileSizes(*(_FILE_OBJECT **)(*v7 + 264), (struct _CC_FILE_SIZES *)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v17);
    NtfsDeleteInternalAttributeStream(v10, *v7, 0, 0);
    v16 = 0LL;
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v3, &v15) )
  {
    v12 = v15;
    if ( !v15 )
      v12 = 1;
    *(_DWORD *)(a2 + 584) = v12;
  }
  else
  {
    *(_DWORD *)(a2 + 584) = 1;
  }
  if ( !*(_WORD *)(*v7 + 632) )
    NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(*v7 + 168), *v7, 0, 0LL, 0LL, (_OWORD *)(*v7 + 632));
  if ( *(_DWORD *)(a1 + 20) )
    NtfsCheckpointCurrentTransaction(a1);
  NtfsReleaseFcb(a1, v3, v11);
  NtfsCleanupAttributeContext(v13, v17);
  if ( v6 )
  {
    if ( v3 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 88) + 624LL), 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 28));
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 88) + 624LL));
    }
  }
}
