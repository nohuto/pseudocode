/*
 * XREFs of TxfThawRmForSnapshot @ 0x1C01EB220
 * Callers:
 *     TxfThawRmsWorker @ 0x1C0049490 (TxfThawRmsWorker.c)
 * Callees:
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfHardErrorFcn @ 0x1C00484C0 (TxfHardErrorFcn.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfDereferenceTransaction @ 0x1C0144B14 (TxfDereferenceTransaction.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfActOnAllStreamsForTransaction @ 0x1C014CE10 (TxfActOnAllStreamsForTransaction.c)
 */

__int64 __fastcall TxfThawRmForSnapshot(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  char v5; // r12
  char v6; // r14
  __int64 v7; // r8
  __int64 v8; // r13
  char v10; // [rsp+91h] [rbp-67h]
  unsigned int v11; // [rsp+94h] [rbp-64h]
  __int64 v12; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v14[9]; // [rsp+B0h] [rbp-48h] BYREF
  bool v15; // [rsp+110h] [rbp+18h]
  bool v16; // [rsp+118h] [rbp+20h]

  v4 = 0;
  v13 = 0LL;
  v12 = 0LL;
  v5 = 0;
  v10 = 0;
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
    NtfsCleanupIrpContext(a1, 0LL, v7);
    v4 = 0;
    v11 = 0;
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL) = 0;
    KeSetEvent((PRKEVENT)(*(_QWORD *)(a2 + 24) + 1488LL), 0, 0);
    while ( 1 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(a2 + 160), 1u);
      if ( v13 )
      {
        v5 = v10;
        if ( v10 )
        {
          v12 = v13;
          v5 = 0;
        }
        v8 = *(_QWORD *)(v13 + 104);
        v13 = v8;
      }
      else
      {
        v8 = *(_QWORD *)(a2 + 152);
        v13 = v8;
        v5 = v10;
      }
      if ( !v8 )
        break;
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL), 1u);
      ++*(_DWORD *)(v8 + 4);
      v10 = 1;
      v16 = (*(_DWORD *)(v8 + 16) & 0x10000000) != 0;
      v15 = (*(_DWORD *)(v8 + 16) & 0x20000000) != 0;
      _InterlockedAnd((volatile signed __int32 *)(v8 + 16), 0xCFFFFFFF);
      ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v8 + 24) + 80LL));
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
      if ( v12 )
        TxfDereferenceTransaction(&v12, 0);
      if ( v15 )
      {
        v4 = TxfActOnAllStreamsForTransaction(a1, v13, 0LL, 0LL, 4, 0LL);
        v11 = v4;
      }
      else
      {
        v4 = v11;
      }
      if ( v16 )
      {
        v14[0] = v13;
        TxfDereferenceTransaction(v14, 1);
      }
    }
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
    v6 = 0;
    if ( v12 )
      TxfDereferenceTransaction(&v12, 0);
  }
  if ( v6 )
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 160));
  if ( v12 )
    TxfDereferenceTransaction(&v12, 0);
  if ( v5 )
    TxfDereferenceTransaction(&v13, 0);
  return v4;
}
