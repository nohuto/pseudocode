/*
 * XREFs of NtfsInitializeVcb @ 0x1C0134024
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsInitHashSegment @ 0x1C0134840 (NtfsInitHashSegment.c)
 *     NtfsDeviceIoControlAsync @ 0x1C021B5F0 (NtfsDeviceIoControlAsync.c)
 */

_DWORD *__fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4)
{
  _DWORD *v8; // rbx
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _DWORD *v11; // rdi
  PVOID PoolWithTag; // rax
  __int64 v13; // rcx
  unsigned int i; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rcx
  PVOID MappingAddress; // rax
  PVOID v20; // rax
  __int64 v21; // rax
  _DWORD *result; // rax
  __int64 v23; // rdx
  int v24; // [rsp+58h] [rbp+10h] BYREF

  memset(a2, 0, 0x24A8uLL);
  *a2 = 614991617;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 27) = a3;
  *((_QWORD *)a2 + 30) = a4;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    _InterlockedOr(a2 + 1, 4u);
  _InterlockedOr(a2 + 1, 1u);
  a2[1316] = 0;
  *((_QWORD *)a2 + 663) = a2 + 1324;
  *((_QWORD *)a2 + 662) = a2 + 1324;
  KeInitializeEvent((PRKEVENT)(a2 + 1318), SynchronizationEvent, 0);
  a2[1328] = 0;
  *((_QWORD *)a2 + 669) = a2 + 1336;
  *((_QWORD *)a2 + 668) = a2 + 1336;
  KeInitializeEvent((PRKEVENT)(a2 + 1330), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 657) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 670);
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
  *((_QWORD *)a2 + 676) = 0x7FFFFFFFFFFFFFFFLL;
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
  ExInitializeResourceLite((PERESOURCE)(a2 + 1702));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1736));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1972));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2008));
  ExInitializeResourceLite((PERESOURCE)a2 + 6);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 13);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 14);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 136));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)a2 + 97);
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1374));
  KeInitializeEvent((PRKEVENT)a2 + 25, NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 352),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1180));
  KeInitializeEvent((PRKEVENT)(a2 + 1342), NotificationEvent, 0);
  *((_QWORD *)a2 + 1044) = a2 + 2086;
  *((_QWORD *)a2 + 1043) = a2 + 2086;
  *((_QWORD *)a2 + 1048) = a2 + 2094;
  *((_QWORD *)a2 + 1047) = a2 + 2094;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2098));
  *((_QWORD *)a2 + 1042) = a2;
  *((_QWORD *)a2 + 1041) = NtfsFspClose;
  *((_QWORD *)a2 + 1039) = 0LL;
  *((_QWORD *)a2 + 190) = a2 + 378;
  *((_QWORD *)a2 + 189) = a2 + 378;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 191);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 640LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 109) = PoolWithTag;
  memset(PoolWithTag, 0, 640 * v13);
  for ( i = 0; i < NtfsNumberProcessors; *(_DWORD *)(*((_QWORD *)a2 + 109) + v16 + 4) = 640 )
  {
    v15 = i++;
    v16 = 640 * v15;
    *(_WORD *)(v16 + *((_QWORD *)a2 + 109)) = 1;
    *(_WORD *)(*((_QWORD *)a2 + 109) + v16 + 2) = 1;
  }
  *((_QWORD *)a2 + 1029) = 0LL;
  *((_QWORD *)a2 + 1032) = a2 + 2066;
  *((_QWORD *)a2 + 1036) = 0x7FFFFFFFFFFFFFFFLL;
  *((_WORD *)a2 + 4125) = 15;
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 482), PagedPool);
  memset(a2 + 1242, 0, 0x118uLL);
  NtfsInitHashSegment(a2 + 1242, 0LL);
  a2[1242] = 1024;
  *((_QWORD *)a2 + 623) = 0LL;
  *((_QWORD *)a2 + 614) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v23 = *((_QWORD *)a2 + 27);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v23, 477184LL, &v24, 4);
    a2[613] = v24;
  }
  a2[1350] = 32;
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
  *((_QWORD *)a2 + 678) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229129LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229129LL);
  }
  v20 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 686) = v20;
  if ( !v20 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 2229134LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229134LL);
  }
  *((_QWORD *)a2 + 694) = &dword_1C0084500;
  *((_QWORD *)a2 + 699) = a2 + 1396;
  *((_QWORD *)a2 + 698) = a2 + 1396;
  KeInitializeEvent((PRKEVENT)(a2 + 1402), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1418), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 235, NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 697);
  a2[1401] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1434));
  *((_QWORD *)a2 + 726) = a2 + 1450;
  *((_QWORD *)a2 + 725) = a2 + 1450;
  a2[1608] = 1;
  *((_QWORD *)a2 + 805) = 0LL;
  a2[1612] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 269, SynchronizationEvent, 0);
  a2[1592] = 1;
  *((_QWORD *)a2 + 797) = 0LL;
  a2[1596] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1598), SynchronizationEvent, 0);
  a2[1578] = 1;
  *((_QWORD *)a2 + 790) = 0LL;
  a2[1582] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 264, SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 1630), 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1624), NotificationEvent, 1u);
  a2[1558] = 1;
  *((_QWORD *)a2 + 780) = 0LL;
  a2[1562] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1564), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1532),
    TxfCompareTxfFcbTableEntries,
    TxfAllocateTxfFcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1454),
    TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1480),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1506),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)NtfsTelemetryFailedMountDataFree,
    a2 + 40);
  a2[1644] = 1;
  *((_QWORD *)a2 + 823) = 0LL;
  a2[1648] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 275, SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6632) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1660), SynchronizationEvent, 0);
  v21 = NtfsReserveStackTxfFlush;
  a2[1623] |= 2u;
  *((_QWORD *)a2 + 833) = v21;
  *((_QWORD *)a2 + 713) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 714) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C00841F0 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5561) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1672), NotificationEvent, 0);
  a2[1834] = 1;
  *((_QWORD *)a2 + 918) = 0LL;
  a2[1838] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1840), SynchronizationEvent, 0);
  *((_WORD *)a2 + 3697) = 75;
  result = a2 + 126;
  a2[1942] = 3;
  a2[1701] = 1;
  a2[2000] = 0;
  *((_QWORD *)a2 + 64) = a2 + 126;
  *((_QWORD *)a2 + 63) = a2 + 126;
  return result;
}
