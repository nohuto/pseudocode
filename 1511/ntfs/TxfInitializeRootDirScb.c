/*
 * XREFs of TxfInitializeRootDirScb @ 0x1C0126B80
 * Callers:
 *     TxfStartRm @ 0x1C012A7B8 (TxfStartRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C01CCA94 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00A726C (NtfsDeleteInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsTryOpenFcb @ 0x1C00C1F70 (NtfsTryOpenFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     TxfReadTxfEpoch @ 0x1C0129A80 (TxfReadTxfEpoch.c)
 */

void __fastcall TxfInitializeRootDirScb(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v6; // r12
  __int64 *v7; // r15
  __int64 v8; // rcx
  int v9; // r9d
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  int v13[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v14[11]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v15; // [rsp+120h] [rbp+18h] BYREF
  NTSTATUS Status; // [rsp+128h] [rbp+20h]

  v15 = a3;
  v3 = a3;
  v6 = 0;
  memset(v14, 0, sizeof(v14));
  if ( !v3 )
  {
    v6 = 1;
    Status = NtfsTryOpenFcb(a1, *(_QWORD *)(a2 + 16), 1, &v15, *(_QWORD *)(a2 + 88));
    if ( Status < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, Status, 3342618);
      ExRaiseStatus(Status);
    }
    v3 = v15;
  }
  NtfsAcquireExclusiveFcb(a1, v3, 0LL, 0);
  v7 = (__int64 *)(a2 + 96);
  if ( !*(_QWORD *)(a2 + 96) )
  {
    NtfsInitializeDirectory(a1, v3, 0LL, 0, (__int64 *)(a2 + 96));
    NtfsIncrementCloseCounts(*v7, a2 == *(_QWORD *)(*(_QWORD *)(a2 + 16) + 6312LL), 0);
    memset(v14, 0, sizeof(v14));
    if ( NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 160, &NtfsFileNameIndex, 0LL, 0, 0LL, 0, (__int64)v14) )
    {
      NtfsUpdateScbFromAttribute(a1, *v7, v14[0], v9);
      CcSetFileSizesEx(*(PFILE_OBJECT *)(*v7 + 264), (PCC_FILE_SIZES)(*v7 + 24));
    }
    NtfsCleanupAttributeContext(v8, v14);
    NtfsDeleteInternalAttributeStream(v10, *v7, 0);
  }
  if ( (unsigned __int8)TxfReadTxfEpoch(a1, v3, v13) )
  {
    v11 = v13[0];
    if ( !v13[0] )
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
  NtfsCleanupAttributeContext(v12, v14);
  if ( v6 )
  {
    if ( v3 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v3 + 88) + 616LL));
      --*(_DWORD *)(v3 + 28);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(v3 + 88) + 616LL));
    }
  }
}
