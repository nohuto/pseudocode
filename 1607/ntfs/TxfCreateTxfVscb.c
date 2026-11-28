/*
 * XREFs of TxfCreateTxfVscb @ 0x1C01CA95C
 * Callers:
 *     TxfFsctlCreateMiniversion @ 0x1C0048F40 (TxfFsctlCreateMiniversion.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01EB1E0 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     RtlUShortAdd @ 0x1C0045408 (RtlUShortAdd.c)
 *     TxfGetFcbInfo @ 0x1C01CCFB0 (TxfGetFcbInfo.c)
 *     TxfLoadVscbFileSizes @ 0x1C01CD774 (TxfLoadVscbFileSizes.c)
 */

_DWORD *__fastcall TxfCreateTxfVscb(__int64 a1, __int64 a2, int a3, char a4)
{
  _DWORD *TableContext; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 FcbInfo; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax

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
    (PRTL_AVL_FREE_ROUTINE)TxfFreeTableSpace,
    TableContext);
  v9 = *((_QWORD *)TableContext + 32);
  *(_DWORD *)v9 = 1;
  *(_QWORD *)(v9 + 8) = 0LL;
  *(_DWORD *)(v9 + 16) = 0;
  KeInitializeEvent((PRKEVENT)(v9 + 24), SynchronizationEvent, 0);
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_2116975930_63165889_FeatureDescriptorDetails) )
  {
    LOBYTE(v10) = a4;
    FcbInfo = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0LL, v10);
    *((_QWORD *)TableContext + 13) = FcbInfo;
    if ( !FcbInfo )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 2641930LL);
      NtfsRaiseStatusInternal(a1, -1073741566, 0, 0, 2641930LL);
    }
    if ( RtlUShortAdd(*(_WORD *)(FcbInfo + 76), 1u, (USHORT *)(FcbInfo + 76)) < 0 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000095, 2641943LL);
      NtfsRaiseStatusInternal(a1, -1073741675, 0, 0, 2641943LL);
    }
  }
  *((_QWORD *)TableContext + 4) = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL);
  if ( v12 )
  {
    *(_QWORD *)(v12 + 40) = TableContext;
    _InterlockedAdd(TableContext + 1, 1u);
  }
  *(_QWORD *)(*(_QWORD *)(a2 + 512) + 56LL) = TableContext;
  _InterlockedOr(TableContext + 2, *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) & 0xF0000000);
  *(_DWORD *)(*(_QWORD *)(a2 + 512) + 24LL) &= 0xFFFFFFFu;
  if ( !EvaluateCurrentState((_DWORD **)&g_Feature_2116975930_63165889_FeatureDescriptorDetails) )
  {
    LOBYTE(v13) = a4;
    v14 = TxfGetFcbInfo(*(_QWORD *)(a2 + 168), 0LL, v13);
    *((_QWORD *)TableContext + 13) = v14;
    ++*(_WORD *)(v14 + 76);
  }
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL));
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 296LL) + 136LL));
  return TableContext;
}
