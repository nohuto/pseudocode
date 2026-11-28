/*
 * XREFs of TxfThawRmForSnapshot @ 0x1C0132CE8
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0025800 (TxfThawRmsWorker.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C0044F6C (TxfHardErrorFcn.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C01284D0 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C01345F8 (TxfActOnAllStreamsForTransaction.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 */

__int64 __fastcall TxfThawRmForSnapshot(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  char v5; // r12
  char v6; // r14
  __int64 v7; // r13
  char v9; // [rsp+91h] [rbp-67h]
  unsigned int v10; // [rsp+94h] [rbp-64h]
  __int64 v11; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v12; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v13[9]; // [rsp+B0h] [rbp-48h] BYREF
  bool v14; // [rsp+110h] [rbp+18h]
  bool v15; // [rsp+118h] [rbp+20h]

  v4 = 0;
  v12 = 0LL;
  v11 = 0LL;
  v5 = 0;
  v9 = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
  v6 = 1;
  if ( (*(_DWORD *)(a2 + 136) & 0x400000) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a2 + 136), 0xFFBFFFFF);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(*(_QWORD *)(a2 + 288) + 168LL), 0LL, 0);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(a2 + 288),
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      (CLFS_LSN *)&CLFS_LSN_INVALID_EXT,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    NtfsCleanupIrpContext(a1, 0LL);
    v4 = 0;
    v10 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL), 0, 0);
    while ( 1 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
      if ( v12 )
      {
        v5 = v9;
        if ( v9 )
        {
          v11 = v12;
          v5 = 0;
        }
        v7 = *(_QWORD *)(v12 + 104);
        v12 = v7;
      }
      else
      {
        v7 = *(_QWORD *)(a2 + 152);
        v12 = v7;
        v5 = v9;
      }
      if ( !v7 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v7 + 4);
      v9 = 1;
      v15 = (*(_DWORD *)(v7 + 16) & 0x10000000) != 0;
      v14 = (*(_DWORD *)(v7 + 16) & 0x20000000) != 0;
      _InterlockedAnd((volatile signed __int32 *)(v7 + 16), 0xCFFFFFFF);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v11 )
        TxfDereferenceTransaction(&v11, 0);
      if ( v14 )
      {
        v4 = TxfActOnAllStreamsForTransaction(a1, 4, 0LL);
        v10 = v4;
      }
      else
      {
        v4 = v10;
      }
      if ( v15 )
      {
        v13[0] = v12;
        TxfDereferenceTransaction(v13, 1);
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v6 = 0;
    if ( v11 )
      TxfDereferenceTransaction(&v11, 0);
  }
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v11 )
    TxfDereferenceTransaction(&v11, 0);
  if ( v5 )
    TxfDereferenceTransaction(&v12, 0);
  return v4;
}
