/*
 * XREFs of TxfGetImplicitTrans @ 0x1C014F2E4
 * Callers:
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0138348 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01513B0 (TxfPrepareFileForTxfLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01F492C (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C013D2C4 (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C0144CD8 (TxfTransMgrSearchAddTrans.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01FA270 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfGetImplicitTrans(__int64 a1, __int64 a2, __int64 a3, volatile signed __int32 **a4)
{
  __int64 v7; // rax
  int v8; // ebx
  _DWORD *v10; // [rsp+50h] [rbp+8h]

  v10 = 0LL;
  if ( a1 )
  {
    v7 = *(_QWORD *)(a2 + 696);
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) & 0x800) != 0 )
    {
      *a4 = (volatile signed __int32 *)v7;
      return 0LL;
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v7 + 24) + 80LL), 1u);
    v10 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a2 + 696), 3, 0, 0);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 696) + 24LL) + 80LL));
  }
  v8 = TxfTransMgrSearchAddTrans((volatile signed __int32 *)a2, 0LL, 0LL, 24, 0LL, a4);
  if ( v8 < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else
    {
      v8 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 3213557LL);
    }
  }
  if ( a1 )
  {
    if ( v8 == 29 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 256, (unsigned int)*a4, 0, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3213576LL);
      ExRaiseStatus(-1073741608);
    }
    if ( v8 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v8, 3213584LL);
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
