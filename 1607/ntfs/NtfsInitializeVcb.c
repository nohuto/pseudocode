/*
 * XREFs of NtfsInitializeVcb @ 0x1C013BEE4
 * Callers:
 *     NtfsInitializeDevice @ 0x1C013AF6C (NtfsInitializeDevice.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsInitHashSegment @ 0x1C00D7478 (NtfsInitHashSegment.c)
 *     NtfsInitializeCachedRuns @ 0x1C013CA74 (NtfsInitializeCachedRuns.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01FFE54 (NtfsDeviceIoControlAsync.c)
 */

__int64 __fastcall NtfsInitializeVcb(__int64 a1, _DWORD *a2, void *a3, __int64 a4)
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
  __int64 v23; // rdx
  int v24; // [rsp+58h] [rbp+10h] BYREF

  memset(a2, 0, 0x24D8uLL);
  *a2 = 618137345;
  *((_QWORD *)a2 + 2) = a2 + 2;
  *((_QWORD *)a2 + 1) = a2 + 2;
  ObfReferenceObject(a3);
  *((_QWORD *)a2 + 27) = a3;
  *((_QWORD *)a2 + 30) = a4;
  if ( (*(_DWORD *)(*(_QWORD *)(a4 + 16) + 52LL) & 1) != 0 )
    _InterlockedOr(a2 + 1, 4u);
  _InterlockedOr(a2 + 1, 1u);
  a2[1320] = 0;
  *((_QWORD *)a2 + 665) = a2 + 1328;
  *((_QWORD *)a2 + 664) = a2 + 1328;
  KeInitializeEvent((PRKEVENT)(a2 + 1322), SynchronizationEvent, 0);
  a2[1332] = 0;
  *((_QWORD *)a2 + 671) = a2 + 1340;
  *((_QWORD *)a2 + 670) = a2 + 1340;
  KeInitializeEvent((PRKEVENT)(a2 + 1334), SynchronizationEvent, 0);
  *((_QWORD *)a2 + 659) = 0LL;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 672);
  *((_QWORD *)a2 + 248) = a2 + 494;
  v8 = a2 + 524;
  *((_QWORD *)a2 + 247) = a2 + 494;
  *((_QWORD *)a2 + 250) = a2 + 498;
  *((_QWORD *)a2 + 249) = a2 + 498;
  *((_QWORD *)a2 + 263) = a2 + 524;
  *((_QWORD *)a2 + 262) = a2 + 524;
  *((_QWORD *)a2 + 265) = a2 + 528;
  *((_QWORD *)a2 + 264) = a2 + 528;
  *((_QWORD *)a2 + 267) = a2 + 532;
  *((_QWORD *)a2 + 266) = a2 + 532;
  *((_QWORD *)a2 + 269) = a2 + 536;
  *((_QWORD *)a2 + 268) = a2 + 536;
  a2[502] = 1;
  *((_QWORD *)a2 + 252) = 0LL;
  a2[506] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 508), SynchronizationEvent, 0);
  v9 = a2 + 516;
  v10 = 4LL;
  do
  {
    *v9 = v8;
    v8 += 4;
    ++v9;
    --v10;
  }
  while ( v10 );
  *((_QWORD *)a2 + 678) = 0x7FFFFFFFFFFFFFFFLL;
  *((_QWORD *)a2 + 611) = a2 + 1220;
  *((_QWORD *)a2 + 610) = a2 + 1220;
  KeInitializeEvent((PRKEVENT)(a2 + 458), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 464), NotificationEvent, 0);
  v11 = a2 + 406;
  *((_QWORD *)a2 + 204) = a2 + 406;
  *((_QWORD *)a2 + 203) = a2 + 406;
  *((_QWORD *)a2 + 202) = a2 + 402;
  *((_QWORD *)a2 + 201) = a2 + 402;
  a2[386] = 992;
  ExInitializeResourceLite((PERESOURCE)a2 + 21);
  ExInitializeResourceLite((PERESOURCE)a2 + 22);
  ExInitializeResourceLite((PERESOURCE)(a2 + 1706));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1740));
  ExInitializeResourceLite((PERESOURCE)(a2 + 1972));
  ExInitializeResourceLite((PERESOURCE)(a2 + 2008));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 156));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 170));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 184));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 136));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1362));
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1378));
  KeInitializeEvent((PRKEVENT)a2 + 25, NotificationEvent, 1u);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 340),
    (PRTL_AVL_COMPARE_ROUTINE)NtfsFcbTableCompare,
    (PRTL_AVL_ALLOCATE_ROUTINE)NtfsAllocateFcbTableEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeViewIsoEntry,
    0LL);
  FsRtlInitializeTunnelCache((TUNNEL *)(a2 + 1168));
  KeInitializeEvent((PRKEVENT)(a2 + 1346), NotificationEvent, 0);
  *((_QWORD *)a2 + 1044) = a2 + 2086;
  *((_QWORD *)a2 + 1043) = a2 + 2086;
  *((_QWORD *)a2 + 1048) = a2 + 2094;
  *((_QWORD *)a2 + 1047) = a2 + 2094;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 2098));
  *((_QWORD *)a2 + 1042) = a2;
  *((_QWORD *)a2 + 1041) = NtfsFspClose;
  *((_QWORD *)a2 + 1039) = 0LL;
  *((_QWORD *)a2 + 184) = a2 + 366;
  *((_QWORD *)a2 + 183) = a2 + 366;
  FsRtlNotifyInitializeSync((PNOTIFY_SYNC *)a2 + 185);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)532, 576LL * (unsigned int)NtfsNumberProcessors, 0x7346744Eu);
  v13 = (unsigned int)NtfsNumberProcessors;
  *((_QWORD *)a2 + 103) = PoolWithTag;
  memset(PoolWithTag, 0, 576 * v13);
  for ( i = 0; i < NtfsNumberProcessors; *(_DWORD *)(v14 + *((_QWORD *)a2 + 103) + 4) = 576 )
  {
    v16 = i++;
    v14 = 576 * v16;
    *(_WORD *)(v14 + *((_QWORD *)a2 + 103)) = 1;
    *(_WORD *)(v14 + *((_QWORD *)a2 + 103) + 2) = 1;
  }
  *((_QWORD *)a2 + 1029) = 0LL;
  *((_QWORD *)a2 + 1032) = a2 + 2066;
  *((_QWORD *)a2 + 1036) = 0x7FFFFFFFFFFFFFFFLL;
  *((_WORD *)a2 + 4125) = 15;
  NtfsInitializeCachedRuns(v14, a2 + 1228);
  a2[78] = 1;
  a2[79] = 1;
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 470), PagedPool);
  memset(a2 + 1246, 0, 0x118uLL);
  NtfsInitHashSegment((__int64)(a2 + 1246), 0);
  a2[1246] = 1024;
  *((_QWORD *)a2 + 625) = 0LL;
  *((_QWORD *)a2 + 608) = ExAllocatePoolWithTag((POOL_TYPE)528, 0x60uLL, 0x5666744Eu);
  if ( (a2[1] & 4) != 0 )
  {
    v23 = *((_QWORD *)a2 + 27);
    v24 = 0;
    NtfsDeviceIoControlAsync(a1, v23, 477184LL, &v24, 4);
    a2[601] = v24;
  }
  a2[1354] = 32;
  FsRtlInitializeBaseMcb((PBASE_MCB)a2 + 69, PagedPool);
  FsRtlInitializeBaseMcb((PBASE_MCB)(a2 + 430), PagedPool);
  *((_QWORD *)a2 + 210) = 0LL;
  v17 = a2 + 410;
  v18 = *(_QWORD *)v11;
  if ( *(_DWORD **)(*(_QWORD *)v11 + 8LL) != v11 )
    __fastfail(3u);
  *v17 = v18;
  *((_QWORD *)a2 + 206) = v11;
  *(_QWORD *)(v18 + 8) = v17;
  *(_QWORD *)v11 = v17;
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 221);
  *((_QWORD *)a2 + 223) = a2 + 444;
  *((_QWORD *)a2 + 222) = a2 + 444;
  *((_QWORD *)a2 + 227) = a2;
  *((_QWORD *)a2 + 226) = NtfsMarkUnusedContextPreTrimWorkItemProcessing;
  *((_QWORD *)a2 + 224) = 0LL;
  MappingAddress = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 680) = MappingAddress;
  if ( !MappingAddress )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2229142LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229142LL);
  }
  v20 = MmAllocateMappingAddress(0x2000uLL, 0x6266744Eu);
  *((_QWORD *)a2 + 688) = v20;
  if ( !v20 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 2229147LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229147LL);
  }
  *((_QWORD *)a2 + 696) = &dword_1C0079170;
  *((_QWORD *)a2 + 701) = a2 + 1400;
  *((_QWORD *)a2 + 700) = a2 + 1400;
  KeInitializeEvent((PRKEVENT)(a2 + 1406), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)a2 + 237, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1414), NotificationEvent, 0);
  KeInitializeSpinLock((PKSPIN_LOCK)a2 + 699);
  a2[1405] |= 0xAu;
  KeInitializeGuardedMutex((PKGUARDED_MUTEX)(a2 + 1438));
  *((_QWORD *)a2 + 728) = a2 + 1454;
  *((_QWORD *)a2 + 727) = a2 + 1454;
  a2[1612] = 1;
  *((_QWORD *)a2 + 807) = 0LL;
  a2[1616] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1618), SynchronizationEvent, 0);
  a2[1596] = 1;
  *((_QWORD *)a2 + 799) = 0LL;
  a2[1600] = 0;
  KeInitializeEvent((PRKEVENT)a2 + 267, SynchronizationEvent, 0);
  a2[1582] = 1;
  *((_QWORD *)a2 + 792) = 0LL;
  a2[1586] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1588), SynchronizationEvent, 0);
  KeInitializeMutex((PRKMUTEX)(a2 + 1634), 0);
  KeInitializeEvent((PRKEVENT)(a2 + 1628), NotificationEvent, 1u);
  a2[1562] = 1;
  *((_QWORD *)a2 + 782) = 0LL;
  a2[1566] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1568), SynchronizationEvent, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1536),
    TxfCompareTxfFcbTableEntries,
    TxfAllocateTxfFcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1458),
    (PRTL_AVL_COMPARE_ROUTINE)TxfCompareTxfRmcbTableEntries,
    TxfAllocateTxfRmcbTableEntry,
    TxfFreeTableSpace,
    0LL);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1484),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeViewIsoEntry,
    a2 + 38);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)(a2 + 1510),
    TxfCompareViewIsoEntries,
    TxfAllocateViewIsoEntry,
    (PRTL_AVL_FREE_ROUTINE)TxfFreeViewIsoEntry,
    a2 + 40);
  a2[1648] = 1;
  *((_QWORD *)a2 + 825) = 0LL;
  a2[1652] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1654), SynchronizationEvent, 0);
  *((_BYTE *)a2 + 6648) = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1664), SynchronizationEvent, 0);
  v21 = NtfsReserveStackTxfFlush;
  a2[1627] |= 2u;
  *((_QWORD *)a2 + 835) = v21;
  *((_QWORD *)a2 + 715) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  *((_QWORD *)a2 + 716) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x7346744Eu);
  if ( (dword_1C0078E70 & 0x80000) != 0 )
    *((_BYTE *)a2 + 5577) = 1;
  KeInitializeEvent((PRKEVENT)(a2 + 1676), NotificationEvent, 0);
  a2[1838] = 1;
  *((_QWORD *)a2 + 920) = 0LL;
  a2[1842] = 0;
  KeInitializeEvent((PRKEVENT)(a2 + 1844), SynchronizationEvent, 0);
  a2[1946] = 3;
  *((_WORD *)a2 + 3705) = 75;
  a2[1705] = 1;
  a2[2000] = 0;
  *((_QWORD *)a2 + 64) = a2 + 126;
  *((_QWORD *)a2 + 63) = a2 + 126;
  return NtfsInitializePerVolumeTelemetry(a2);
}
