/*
 * XREFs of NtfsDeleteVcb @ 0x1C013C060
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeMftViewCounts @ 0x1C0026F08 (NtfsFreeMftViewCounts.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C0026FB4 (FsLibFreeTelemetryPerfData.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C0026FDC (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C0044660 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004469C (NtfsDeleteReservedHeader.c)
 *     NtfsFreeRestartTable @ 0x1C00AE4F8 (NtfsFreeRestartTable.c)
 *     NtfsFullDeleteLcb @ 0x1C00DC490 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C00DCA90 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C00DD1B0 (NtfsDeleteFcb.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C010466C (NtfsGetNextFcbTableEntry.c)
 *     NtfsCleanupTieringInfo @ 0x1C0115FF4 (NtfsCleanupTieringInfo.c)
 *     NtfsUninitializeCachedRuns @ 0x1C013C708 (NtfsUninitializeCachedRuns.c)
 *     NtfsTeardownCorruptionLru @ 0x1C013C794 (NtfsTeardownCorruptionLru.c)
 *     NtfsUninitializeHashTable @ 0x1C013C808 (NtfsUninitializeHashTable.c)
 *     LfsDeleteLogHandle @ 0x1C013C848 (LfsDeleteLogHandle.c)
 *     NtOfsPurgeSecurityCache @ 0x1C013C8C4 (NtOfsPurgeSecurityCache.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, __int64 *a2)
{
  char v4; // si
  __int64 v5; // rbx
  _QWORD *v6; // rcx
  _DEVICE_OBJECT *v7; // r12
  __int64 v8; // rdx
  int v9; // eax
  _FILE_OBJECT *v10; // rcx
  __int64 v11; // rax
  struct _ERESOURCE *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  _QWORD **v15; // rax
  __int64 v16; // rcx
  struct _FAST_MUTEX *v17; // rcx
  _QWORD *NextFcbTableEntry; // rbp
  struct _FAST_MUTEX *v19; // rcx
  __int64 v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  char *v23; // rcx
  void *v24; // rcx
  _QWORD *v25; // rcx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  void *v34; // rcx
  __int64 v35; // rcx
  int *v36; // rcx
  void *v37; // rcx
  _QWORD *v39; // rbx
  _QWORD *v40; // rcx
  _QWORD *v41; // rbx
  FSRTL_ADVANCED_FCB_HEADER *v42; // rax
  _QWORD *v43; // r14
  __int64 *v44; // rbx
  _QWORD *v45; // rcx
  __int64 v46; // rdx
  _QWORD *v47; // rax
  PFSRTL_ADVANCED_FCB_HEADER v48; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v49; // [rsp+28h] [rbp-50h] BYREF
  PVOID v50; // [rsp+30h] [rbp-48h] BYREF
  char v51; // [rsp+88h] [rbp+10h] BYREF
  char v52; // [rsp+90h] [rbp+18h] BYREF
  PVOID v53; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread(*a2);
  v5 = *a2;
  v6 = (_QWORD *)(*a2 + 8424);
  v7 = (_DEVICE_OBJECT *)(*a2 - 336);
  if ( *v6 || *(_QWORD *)(v5 + 8440) )
    _InterlockedDecrement(&dword_1C0073768);
  FsLibFreeTelemetryPerfData((__int64)v6);
  FsLibFreeTelemetryPerfData(v5 + 8440);
  v9 = *(_DWORD *)(*a2 + 24);
  if ( (v9 & 0x800) != 0 )
  {
    *(_DWORD *)(*a2 + 24) = v9 & 0xFFFFF7FF;
    FsRtlHeatUninit(*a2 + 8176, *a2 + 8188);
  }
  LOBYTE(v8) = 1;
  NtOfsPurgeSecurityCache(*a2, v8);
  v10 = *(_FILE_OBJECT **)(*a2 + 200);
  if ( v10 && (*(_DWORD *)(*a2 + 528) & 8) == 0 )
  {
    CcUninitializeCacheMap(v10, &NtfsLarge0, 0LL);
    *(_DWORD *)(*a2 + 528) |= 8u;
    ObfDereferenceObject(*(PVOID *)(*a2 + 200));
  }
  v11 = *a2;
  if ( *(_QWORD *)(*a2 + 200) )
    return v4;
  v12 = *(struct _ERESOURCE **)(v11 + 4864);
  if ( v12 && v12 != (struct _ERESOURCE *)(v11 + 840) )
  {
    NtfsFreeRestartTable(v12);
    ExFreePoolWithTag(*(PVOID *)(*a2 + 4864), 0);
    *(_QWORD *)(*a2 + 4864) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 6736) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6728));
  if ( *(_QWORD *)(*a2 + 6752) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 6744));
  if ( *(_QWORD *)(*a2 + 7856) )
    RtlFreeUnicodeString((PUNICODE_STRING)(*a2 + 7848));
  v13 = *a2;
  if ( !*(_QWORD *)(*a2 + 1632) && (*(_DWORD *)(v13 + 1688) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v13 + 1648));
    *(_DWORD *)(*a2 + 1688) |= 2u;
  }
  v14 = *a2;
  if ( !*(_QWORD *)(*a2 + 1696) && (*(_DWORD *)(v14 + 1752) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 1712));
    *(_DWORD *)(*a2 + 1752) |= 2u;
  }
  while ( 1 )
  {
    v15 = (_QWORD **)(*a2 + 1616);
    if ( *v15 == v15 )
      break;
    v39 = *v15;
    v40 = (_QWORD *)**v15;
    if ( (_QWORD **)(*v15)[1] != v15 || (_QWORD *)v40[1] != v39 )
      __fastfail(3u);
    *v15 = v40;
    v40[1] = v15;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v39 + 2));
    if ( v39 != (_QWORD *)(*a2 + 1696) && v39 != (_QWORD *)(*a2 + 1632) )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v39);
  }
  v16 = *(_QWORD *)(*a2 + 224);
  if ( v16 )
  {
    *(_DWORD *)(v16 + 4) &= 0xFFFFFFF3;
    NtfsFullDeleteLcb(0LL, (PVOID *)(*a2 + 224));
    *(_QWORD *)(*a2 + 224) = 0LL;
  }
  while ( 1 )
  {
    v17 = (struct _FAST_MUTEX *)(*a2 + 616);
    v53 = 0LL;
    KeAcquireGuardedMutex(v17);
    NextFcbTableEntry = NtfsGetNextFcbTableEntry((_RTL_AVL_TABLE *)*a2, &v53);
    v19 = (struct _FAST_MUTEX *)(*a2 + 616);
    v50 = NextFcbTableEntry;
    KeReleaseGuardedMutex(v19);
    if ( !NextFcbTableEntry )
      break;
    NtfsAcquireExclusiveFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
    v41 = NextFcbTableEntry + 7;
    while ( 1 )
    {
      v42 = (_QWORD *)*v41 == v41 ? 0LL : (FSRTL_ADVANCED_FCB_HEADER *)(*v41 - 152LL);
      v48 = v42;
      if ( !v42 )
        break;
      NtfsDeleteScb(&v48);
    }
    v43 = NextFcbTableEntry + 5;
    while ( (_QWORD *)*v43 != v43 )
    {
      v44 = (__int64 *)(*v43 - 48LL);
      v49 = v44;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v44[3] + 168), 0LL, 0);
      NtfsFullDeleteLcb(v44[3], (PVOID *)&v49);
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*a2 + 616));
    v51 = 0;
    NextFcbTableEntry[34] = &v51;
    NtfsDeleteFcb(a1, &v50, &v52);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6320));
  v20 = *a2;
  if ( *(_QWORD *)(*a2 + 5808) == *a2 + 5808 )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v20 + 6320));
    v21 = *(void **)(*a2 + 792);
    if ( v21 && v21 != Source1 )
      ExFreePoolWithTag(v21, 0);
    *(_QWORD *)(*a2 + 792) = 0LL;
    v22 = *(void **)(*a2 + 808);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(*a2 + 808) = 0LL;
    }
    v23 = *(char **)(*a2 + 4656);
    if ( v23 && v23 != L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)(*a2 + 4656) = 0LL;
    }
    v24 = *(void **)(*a2 + 7840);
    if ( v24 )
    {
      ExFreePoolWithTag(v24, 0);
      *(_QWORD *)(*a2 + 7840) = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)(*a2 + 1472));
    LfsDeleteLogHandle(*(PVOID *)(*a2 + 216));
    *(_QWORD *)(*a2 + 216) = 0LL;
    while ( 1 )
    {
      v25 = (_QWORD *)(*a2 + 4872);
      if ( (_QWORD *)*v25 == v25 )
        break;
      v45 = (_QWORD *)*v25;
      v46 = *v45;
      v47 = (_QWORD *)v45[1];
      if ( *(_QWORD **)(*v45 + 8LL) != v45 || (_QWORD *)*v47 != v45 )
        __fastfail(3u);
      *v47 = v46;
      *(_QWORD *)(v46 + 8) = v47;
      ExFreePoolWithTag(v45, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 840));
    NtfsFreeRestartTable((PERESOURCE)(*a2 + 1072));
    if ( (*(_DWORD *)(*a2 + 4) & 0x400) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)(*a2 + 232), 0);
      *(_QWORD *)(*a2 + 232) = 0LL;
    }
    NtfsUninitializeHashTable(*a2 + 4976);
    NtfsTeardownCorruptionLru(*a2);
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2176));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 2280));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6816));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 6952));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 7864));
    ExDeleteResourceLite((PERESOURCE)(*a2 + 8008));
    v26 = *(void **)(*a2 + 816);
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      *(_QWORD *)(*a2 + 816) = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)(*a2 + 4664));
    v27 = *(void **)(*a2 + 5712);
    if ( v27 )
      ExFreePoolWithTag(v27, 0);
    v28 = *(void **)(*a2 + 5720);
    if ( v28 )
      ExFreePoolWithTag(v28, 0);
    v29 = *(void **)(*a2 + 5432);
    if ( v29 )
      MmFreeMappingAddress(v29, 0x6266744Eu);
    v30 = *(void **)(*a2 + 5496);
    if ( v30 )
      MmFreeMappingAddress(v30, 0x6266744Eu);
    v31 = *(void **)(*a2 + 5736);
    if ( v31 )
      MmFreeMappingAddress(v31, 0x6266744Eu);
    v32 = *(void **)(*a2 + 5728);
    if ( v32 )
      ExFreePoolWithTag(v32, 0);
    ObfDereferenceObject(*(PVOID *)(*a2 + 208));
    v33 = *(void **)(*a2 + 5800);
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
    FsRtlUninitializeBaseMcb((PBASE_MCB)(*a2 + 1872));
    NtfsUninitializeCachedRuns(*a2 + 4904);
    v34 = *(void **)(*a2 + 4856);
    if ( v34 )
    {
      ExFreePoolWithTag(v34, 0);
      *(_QWORD *)(*a2 + 4856) = 0LL;
    }
    v35 = *(_QWORD *)(*a2 + 6672);
    if ( v35 != NtfsReserveStackTxfFlush && v35 )
      KeFreeCalloutStack(v35);
    *(_QWORD *)(*a2 + 6672) = 0LL;
    v36 = *(int **)(*a2 + 5560);
    if ( v36 != &dword_1C0074230 && v36 )
    {
      NtfsDeleteReservedBuffer((__int64)(v36 + 32));
      NtfsDeleteReservedHeader(*(char **)(*a2 + 5560));
      ExFreePoolWithTag(*(PVOID *)(*a2 + 5560), 0);
    }
    NtfsFreeMftViewCounts(*a2);
    v37 = *(void **)(*a2 + 8120);
    if ( v37 )
      ExFreePoolWithTag(v37, 0);
    NtfsCleanupTieringInfo((_QWORD **)(*a2 + 496));
    IoDeleteDevice(v7);
    *a2 = 0LL;
    return 1;
  }
  *(_DWORD *)(v20 + 4) |= 0x40000000u;
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*a2 + 6320));
  return 0;
}
