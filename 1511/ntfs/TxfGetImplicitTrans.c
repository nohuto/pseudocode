/*
 * XREFs of TxfGetImplicitTrans @ 0x1C0136980
 * Callers:
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C013108C (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01D47A8 (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C0121B0C (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0128690 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01DA1E8 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfGetImplicitTrans(__int64 a1, __int64 a2, __int64 a3, GUID **a4)
{
  GUID *v7; // rax
  NTSTATUS v8; // ebx
  _DWORD *v10; // [rsp+50h] [rbp+8h]

  v10 = 0LL;
  if ( a1 )
  {
    v7 = *(GUID **)(a2 + 696);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) & 0x800) != 0 )
    {
      *a4 = v7;
      return 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v7[1].Data4 + 80LL), 1u);
    v10 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a2 + 696), 3, 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 696) + 24LL) + 80LL));
  }
  v8 = TxfTransMgrSearchAddTrans((volatile signed __int32 *)a2, 0LL, 0LL, 0x18u, 0LL, a4);
  if ( v8 < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else
    {
      v8 = -1072103419;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103419, 3213557);
    }
  }
  if ( a1 )
  {
    if ( v8 == 29 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 256, (unsigned int)*a4, 0, 1);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3213576);
      ExRaiseStatus(-1073741608);
    }
    if ( v8 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v8, 3213584);
      NtfsRaiseStatusInternal(a1, v8, 0, 0, 3213584LL);
    }
    if ( *a4 )
    {
      v10[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) |= 0x800u;
    }
  }
  return (unsigned int)v8;
}
