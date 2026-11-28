/*
 * XREFs of NtfsInitializeVcb @ 0x1C0133738
 * Callers:
 *     NtfsInitializeDevice @ 0x1C0132588 (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsInitHashSegment @ 0x1C01109C0 (NtfsInitHashSegment.c)
 *     NtfsInitializeCachedRuns @ 0x1C0133F70 (NtfsInitializeCachedRuns.c)
 *     NtfsDeviceIoControlAsync @ 0x1C020C880 (NtfsDeviceIoControlAsync.c)
 */

_DWORD *__fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4)
{
  _DWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdi
  PVOID PoolWithTag; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int i; // edx
  __int64 v16; // rax
  _QWORD *v17; // rax
  __int64 v18; // rcx
  PVOID MappingAddress; // rax
  PVOID v20; // rax
  __int64 v21; // rax
  _DWORD *result; // rax
  __int64 v23; // rdx
  int v24; // [rsp+58h] [rbp+10h] BYREF

  memset(a2, 0, 0x24E0uLL);
  *a2 = 618661633;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 27) = a3;
  *((_QWORD *)a2 + 30) = a4;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    _InterlockedOr(a2 + 1, 4u);
  _InterlockedOr(a2 + 1, 1u);
  a2[1332] = 0;
  *((_QWORD *)a2 + 671) = a2 + 1340;
  *((_QWORD *)a2 + 670) = a2 + 1340;
  KeInitializeEvent((PRKEVENT)(a2 + 1334), SynchronizationEvent, 0);
  a2[1344] = 0;
  *((_QWORD *)a2 + 677) = a2 + 1352;
  *((_QWORD *)a2 + 676) = a2 + 1352;
  KeInitializeEvent((PRKEVENT)(a2 + 1346), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 665) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 678);
  *((_QWORD *)a2 + 254) = a2 + 506;
  v8 = a2 + 536;
  *((_QWORD *)a2 + 253) = a2 + 506;
  *((_QWORD *)a2 + 256) = a2 + 510;
  *((_QWORD *)a2 + 255) = a2 + 510;
  *((_QWORD *)a2 + 269) = a2 + 536;
  *((_QWORD *)a2 + 268) = a2 + 536;
  *((_QWORD *)a2 + 271) = a2 + 540;
  *((_QWORD *)a2 + 270) = a2 + 540;
  *((_QWORD *)a2 + 273) = a2 + 544;
  *((_QWORD *)a2 + 272) = a2 + 544;
  *((_QWORD *)a2 + 275) = a2 + 548;
  *((_QWORD *)a2 + 274) = a2 + 548;
  a2[514] = 1;
  *((_QWORD *)a2 + 258) = 0LL;
  a2[518] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 520), SynchronizationEvent, 0);
  v9 = a2 + 528;
  v10 = 4LL;
  do
  {
    *v9 = v8;
    v8 += 4;
    ++v9;
    --v10;
  }
  while ( v10 );
  *((_QWORD *)a2 + 684) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 617) = a2 + 1232;
  *((_QWORD *)a2 + 616) = a2 + 1232;
  KeInitializeEvent((PRKEVENT)(a2 + 470), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 476), NotificationEvent, 0);
  v11 = a2 + 418;
  *((_QWORD *)a2 + 210) = a2 + 418;
  *((_QWORD *)a2 + 209) = a2 + 418;
  *((_QWORD *)a2 + 208) = a2 + 414;
  *((_QWORD *)a2 + 207) = a2 + 414;
  a2[398] = 992;
  ExInitializeResourceLite((PERESOURCE)(a2 + 558));
  ExInitializeResourceLite((PERESOURCE)(a2 + 584));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1718));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1752));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1988));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2024));
  ExInitializeResourceLite((PERESOURCE)a2 + 6);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 13);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 14);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 136));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1374));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1390));
  KeInitializeEvent((PRKEVENT)a2 + 25, NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 352),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1180));
  KeInitializeEvent((PRKEVENT)(a2 + 1358), NotificationEvent, 0);
  *((_QWORD *)a2 + 1052) = a2 + 2102;
  *((_QWORD *)a2 + 1051) = a2 + 2102;
  *((_QWORD *)a2 + 1056) = a2 + 2110;
  *((_QWORD *)a2 + 1055) = a2 + 2110;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 151);
  *((_QWORD *)a2 + 1050) = a2;
  *((_QWORD *)a2 + 1049) = NtfsFspClose;
  *((_QWORD *)a2 + 1047) = 0LL;
  *((_QWORD *)a2 + 190) = a2 + 378;
  *((_QWORD *)a2 + 189) = a2 + 378;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 191);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 576LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 109) = PoolWithTag;
  memset(PoolWithTag, 0, 576 * v13);
  for ( i = 0; i < NtfsNumberProcessors; *(_DWORD *)(*((_QWORD *)a2 + 109) + v14 + 4) = 576 )
  {
    v16 = i++;
    v14 = 576 * v16;
    *(_WORD *)(v14 + *((_QWORD *)a2 + 109)) = 1;
    *(_WORD *)(*((_QWORD *)a2 + 109) + v14 + 2) = 1;
  }
  *((_QWORD *)a2 + 1037) = 0LL;
  *((_QWORD *)a2 + 1040) = a2 + 2082;
  *((_QWORD *)a2 + 1044) = 0x7FFFFFFFFFFFFFFFLL;
  *((_WORD *)a2 + 4157) = 15;
  NtfsInitializeCachedRuns(v14, a2 + 1240);
  a2[78] = 1;
  a2[79] = 1;
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 482), PagedPool);
  memset(a2 + 1258, 0, 0x118uLL);
  NtfsInitHashSegment((__int64)(a2 + 1258), 0);
  a2[1258] = 1024;
  *((_QWORD *)a2 + 631) = 0LL;
  *((_QWORD *)a2 + 614) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v23 = *((_QWORD *)a2 + 27);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v23, 477184LL, &v24, 4);
    a2[613] = v24;
  }
  a2[1366] = 32;
  FsRtlInitializeBaseMcb((PBASE_MCB)a2 + 71, PagedPool);
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 442), PagedPool);
  *((_QWORD *)a2 + 216) = 0LL;
  v17 = a2 + 422;
  v18 = *(_QWORD *)v11;
  if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *v17 = v18;
  *((_QWORD *)a2 + 212) = v11;
  *(_QWORD *)(v18 + 8) = v17;
  *(_QWORD *)v11 = v17;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 227);
  *((_QWORD *)a2 + 229) = a2 + 456;
  *((_QWORD *)a2 + 228) = a2 + 456;
  *((_QWORD *)a2 + 233) = a2;
  *((_QWORD *)a2 + 232) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  *((_QWORD *)a2 + 230) = 0LL;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 686) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2229146LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229146LL);
  }
  v20 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 694) = v20;
  if ( !v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2229151LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229151LL);
  }
  *((_QWORD *)a2 + 702) = &dword_1C007F4D0;
  *((_QWORD *)a2 + 707) = a2 + 1412;
  *((_QWORD *)a2 + 706) = a2 + 1412;
  KeInitializeEvent((PRKEVENT)(a2 + 1418), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 239, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1426), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 705);
  a2[1417] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1450));
  *((_QWORD *)a2 + 734) = a2 + 1466;
  *((_QWORD *)a2 + 733) = a2 + 1466;
  a2[1624] = 1;
  *((_QWORD *)a2 + 813) = 0LL;
  a2[1628] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1630), SynchronizationEvent, 0);
  a2[1608] = 1;
  *((_QWORD *)a2 + 805) = 0LL;
  a2[1612] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 269, SynchronizationEvent, 0);
  a2[1594] = 1;
  *((_QWORD *)a2 + 798) = 0LL;
  a2[1598] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1600), SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 1646), 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1640), NotificationEvent, 1u);
  a2[1574] = 1;
  *((_QWORD *)a2 + 788) = 0LL;
  a2[1578] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1580), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1548),
    TxfCompareTxfFcbTableEntries,
    TxfAllocateTxfFcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1470),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1496),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1522),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 40);
  a2[1660] = 1;
  *((_QWORD *)a2 + 831) = 0LL;
  a2[1664] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1666), SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6696) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1676), SynchronizationEvent, 0);
  v21 = NtfsReserveStackTxfFlush;
  a2[1639] |= 2u;
  *((_QWORD *)a2 + 841) = v21;
  *((_QWORD *)a2 + 721) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 722) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C007F1D0 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5625) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1688), NotificationEvent, 0);
  a2[1850] = 1;
  *((_QWORD *)a2 + 926) = 0LL;
  a2[1854] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1856), SynchronizationEvent, 0);
  *((_WORD *)a2 + 3729) = 75;
  result = a2 + 126;
  a2[1958] = 3;
  a2[1717] = 1;
  a2[2016] = 0;
  *((_QWORD *)a2 + 64) = a2 + 126;
  *((_QWORD *)a2 + 63) = a2 + 126;
  return result;
}
