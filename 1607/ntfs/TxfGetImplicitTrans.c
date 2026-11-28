/*
 * XREFs of TxfGetImplicitTrans @ 0x1C01E96C0
 * Callers:
 *     TxfComputeTargetLsnsForCheckpoint @ 0x1C0140E84 (TxfComputeTargetLsnsForCheckpoint.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C01D0180 (TxfPrepareFileForTxfLogging.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C01E3A38 (TxfSatisfyFlushForTopsRange.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfTransMgrSearchAddTrans @ 0x1C012CC90 (TxfTransMgrSearchAddTrans.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01468AC (TxfSearchAddTxfFcbCleanupList.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1C01E9950 (TxfPostTransactionRelatedWorkItem.c)
 */

__int64 __fastcall TxfGetImplicitTrans(__int64 a1, __int64 a2, __int64 a3, GUID **a4)
{
  GUID *v7; // rax
  int v9; // ebx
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
  v9 = TxfTransMgrSearchAddTrans((volatile signed __int32 *)a2, 0LL, 0LL, 0x18u, 0LL, a4);
  if ( v9 < 0 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a2 + 132), 4, 4) == 2 )
    {
      ++*((_DWORD *)TxfData + 3);
    }
    else
    {
      v9 = -1072103419;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190005, 3213558LL);
    }
  }
  if ( a1 )
  {
    if ( v9 == 29 )
    {
      TxfPostTransactionRelatedWorkItem(a1, 256, (unsigned int)*a4, 0, 1);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 3213577LL);
      ExRaiseStatus(-1073741608);
    }
    if ( v9 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v9, 3213585LL);
      NtfsRaiseStatusInternal(a1, v9, 0, 0, 3213585LL);
    }
    if ( *a4 )
    {
      v10[4] |= 0x200u;
      *(_DWORD *)(*(_QWORD *)(a1 + 104) + 396LL) |= 0x800u;
    }
  }
  return (unsigned int)v9;
}
