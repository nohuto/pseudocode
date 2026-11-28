/*
 * XREFs of TxfCreateTxfVscb @ 0x1C0144374
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C0046E24 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01DB9F0 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetFcbInfo @ 0x1C014457C (TxfGetFcbInfo.c)
 *     TxfLoadVscbFileSizes @ 0x1C0144604 (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rbx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 FcbInfo; // rax

  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2 + 168), 0LL, 0);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL), 1u);
  TableContext = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&TxfVscbLookasideList);
  memset(TableContext, 0, 0x138uLL);
  *((_QWORD *)TableContext + 32) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x6D667854u);
  *TableContext = 20449046;
  *((_QWORD *)TableContext + 2) = *(_QWORD *)(a2 + 512);
  if ( a3 && (*(_DWORD *)(a1 + 396) & 4) == 0 && *(_DWORD *)(a2 + 240) == 128 )
    TxfLoadVscbFileSizes(a1, TableContext, a2);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(TableContext + 38),
    TxfCompareChangeEntries,
    TxfAllocateChangeEntry,
    TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  v11 = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  if ( v11 )
  {
    *(_QWORD *)(v11 + 40) = TableContext;
    _InterlockedIncrement(TableContext + 1);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) &= 0xFFFFFFFu;
  LOBYTE(v10) = a4;
  FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0LL, v10);
  *((_QWORD *)TableContext + 13) = FcbInfo;
  ++*(_WORD *)(FcbInfo + 76);
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL));
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL));
  return TableContext;
}
