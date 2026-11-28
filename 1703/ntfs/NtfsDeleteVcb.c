/*
 * XREFs of NtfsDeleteVcb @ 0x1C01558B8
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFreeMftViewCounts @ 0x1C00291E8 (NtfsFreeMftViewCounts.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C0029228 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004713C (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C0047180 (NtfsDeleteReservedHeader.c)
 *     NtfsFullDeleteLcb @ 0x1C00C19C0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C00C1F90 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C00C2650 (NtfsDeleteFcb.c)
 *     NtfsFreeRestartTable @ 0x1C0114A34 (NtfsFreeRestartTable.c)
 *     NtfsCleanupTieringInfo @ 0x1C01297B0 (NtfsCleanupTieringInfo.c)
 *     NtfsUninitializeCachedRuns @ 0x1C0155DA8 (NtfsUninitializeCachedRuns.c)
 *     NtfsTeardownCorruptionLru @ 0x1C0155E38 (NtfsTeardownCorruptionLru.c)
 *     NtfsUninitializeHashTable @ 0x1C0155EB0 (NtfsUninitializeHashTable.c)
 *     LfsDeleteLogHandle @ 0x1C0155EF8 (LfsDeleteLogHandle.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0155F7C (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0155FF8 (NtfsDeletePerVolumeTelemetry.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, _UNICODE_STRING **a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  __int64 v6; // rdx
  __int64 v7; // r8
  _FILE_OBJECT *v8; // rcx
  __int64 v9; // rax
  struct _ERESOURCE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  PWCH *p_Buffer; // rax
  PWCH *v14; // rbx
  WCHAR *v15; // rcx
  PWCH Buffer; // rcx
  struct _ERESOURCE *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rbp
  struct _ERESOURCE *v20; // rcx
  __int64 v21; // rcx
  void *v22; // rcx
  void *v23; // rcx
  PWCH v24; // rcx
  PWCH v25; // rcx
  _UNICODE_STRING *v26; // rax
  _QWORD *v27; // rcx
  PWCH v28; // rcx
  PWCH v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  void *v32; // rcx
  void *v33; // rcx
  PWCH v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  PWCH v37; // rcx
  int *v38; // rcx
  void *v39; // rcx
  _QWORD *v41; // rbx
  __int64 v42; // rax
  _QWORD *v43; // r14
  _QWORD *v44; // rbx
  __int64 v45; // rdx
  __int64 *v46; // rbx
  __int64 v47; // r8
  __int64 v48; // rdx
  _QWORD *v49; // rax
  __int64 v50; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v51; // [rsp+28h] [rbp-50h] BYREF
  PVOID v52; // [rsp+30h] [rbp-48h] BYREF
  char v53; // [rsp+88h] [rbp+10h] BYREF
  char v54; // [rsp+90h] [rbp+18h] BYREF
  PVOID RestartKey; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread((__int64)*a2);
  v5 = (_DEVICE_OBJECT *)&(*a2)[-21];
  NtfsDeletePerVolumeTelemetry();
  v6 = (__int64)*a2;
  if ( ((__int64)(*a2)[1].Buffer & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v6 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(&(*a2)[516].Buffer, &(*a2)[517].MaximumLength + 1);
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(*a2, v6);
  v8 = *(_FILE_OBJECT **)&(*a2)[13].Length;
  if ( v8 && ((__int64)(*a2)[33].Buffer & 8) == 0 )
  {
    CcUninitializeCacheMap(v8, &NtfsLarge0, 0LL);
    LODWORD((*a2)[33].Buffer) |= 8u;
    ObfDereferenceObject(*(PVOID *)&(*a2)[13].Length);
  }
  v9 = (__int64)*a2;
  if ( *(_QWORD *)&(*a2)[13].Length )
    return v4;
  v10 = *(struct _ERESOURCE **)(v9 + 4920);
  if ( v10 && v10 != (struct _ERESOURCE *)(v9 + 896) )
  {
    NtfsFreeRestartTable(v10);
    ExFreePoolWithTag((*a2)[307].Buffer, 0);
    (*a2)[307].Buffer = 0LL;
  }
  if ( (*a2)[424].Buffer )
    RtlFreeUnicodeString(*a2 + 424);
  if ( (*a2)[425].Buffer )
    RtlFreeUnicodeString(*a2 + 425);
  if ( (*a2)[496].Buffer )
    RtlFreeUnicodeString(*a2 + 496);
  v11 = (__int64)*a2;
  if ( !(*a2)[105].Buffer && (*(_DWORD *)(v11 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1704));
    *(_DWORD *)&(*a2)[109].Length |= 2u;
  }
  v12 = (__int64)*a2;
  if ( !(*a2)[109].Buffer && (*(_DWORD *)(v12 + 1808) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 1768));
    *(_DWORD *)&(*a2)[113].Length |= 2u;
  }
  while ( 1 )
  {
    p_Buffer = &(*a2)[104].Buffer;
    if ( *p_Buffer == (PWCH)p_Buffer )
      break;
    v14 = (PWCH *)*p_Buffer;
    v15 = *(WCHAR **)*p_Buffer;
    if ( *((PWCH **)*p_Buffer + 1) != p_Buffer || *((PWCH **)v15 + 1) != v14 )
      __fastfail(3u);
    *p_Buffer = v15;
    *((_QWORD *)v15 + 1) = p_Buffer;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v14 + 2));
    if ( v14 != &(*a2)[109].Buffer && v14 != &(*a2)[105].Buffer )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v14);
  }
  Buffer = (*a2)[14].Buffer;
  if ( Buffer )
  {
    *((_DWORD *)Buffer + 1) &= 0xFFFFFFF3;
    NtfsFullDeleteLcb(0LL, (PVOID *)&(*a2)[14].Buffer, v7);
    (*a2)[14].Buffer = 0LL;
  }
  while ( 1 )
  {
    v17 = (struct _ERESOURCE *)&(*a2)[39];
    RestartKey = 0LL;
    ExAcquireResourceSharedLite(v17, 1u);
    v18 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)&(*a2)[88], &RestartKey);
    v19 = v18;
    if ( v18 )
      v19 = (_QWORD *)v18[1];
    v20 = (struct _ERESOURCE *)&(*a2)[39];
    v52 = v19;
    ExReleaseResourceLite(v20);
    if ( !v19 )
      break;
    NtfsAcquireExclusiveFcb(a1, (__int64)v19, 0LL, 1);
    v41 = v19 + 7;
    while ( 1 )
    {
      v42 = (_QWORD *)*v41 == v41 ? 0LL : *v41 - 152LL;
      v50 = v42;
      if ( !v42 )
        break;
      NtfsDeleteScb(&v50);
    }
    v43 = v19 + 5;
    while ( 1 )
    {
      v44 = (_QWORD *)*v43;
      if ( (_QWORD *)*v43 == v43 )
        break;
      v45 = *(v44 - 3);
      v46 = v44 - 6;
      v51 = v46;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v45 + 168), 0LL, 0);
      NtfsFullDeleteLcb(v46[3], (PVOID *)&v51, v47);
    }
    ExAcquireResourceExclusiveLite((PERESOURCE)&(*a2)[39], 1u);
    v53 = 0;
    v19[35] = &v53;
    NtfsDeleteFcb(a1, &v52, (__int64)&v54);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*a2)[398].Buffer);
  v21 = (__int64)*a2;
  if ( (PWCH *)(*a2)[366].Buffer == &(*a2)[366].Buffer )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v21 + 6376));
    v22 = *(void **)&(*a2)[53].Length;
    if ( v22 && v22 != Source1 )
      ExFreePoolWithTag(v22, 0);
    *(_QWORD *)&(*a2)[53].Length = 0LL;
    v23 = *(void **)&(*a2)[54].Length;
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      *(_QWORD *)&(*a2)[54].Length = 0LL;
    }
    v24 = (*a2)[294].Buffer;
    if ( v24 && v24 != (PWCH)L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v24, 0);
      (*a2)[294].Buffer = 0LL;
    }
    v25 = (*a2)[495].Buffer;
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      (*a2)[495].Buffer = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)&(*a2)[95].Buffer);
    LfsDeleteLogHandle(*(PVOID *)&(*a2)[14].Length);
    *(_QWORD *)&(*a2)[14].Length = 0LL;
    while ( 1 )
    {
      v26 = *a2 + 308;
      v27 = *(_QWORD **)&v26->Length;
      if ( *(_UNICODE_STRING **)&v26->Length == v26 )
        break;
      v48 = *v27;
      v49 = (_QWORD *)v27[1];
      if ( *(_QWORD **)(*v27 + 8LL) != v27 || (_QWORD *)*v49 != v27 )
        __fastfail(3u);
      *v49 = v48;
      *(_QWORD *)(v48 + 8) = v49;
      ExFreePoolWithTag(v27, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)&(*a2)[56]);
    NtfsFreeRestartTable((PERESOURCE)&(*a2)[70].Buffer);
    if ( (*(_DWORD *)(&(*a2)->MaximumLength + 1) & 0x400) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)&(*a2)[15].Length, 0);
      *(_QWORD *)&(*a2)[15].Length = 0LL;
    }
    NtfsUninitializeHashTable(&(*a2)[314].Buffer);
    NtfsTeardownCorruptionLru(*a2);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[139].Buffer);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[146]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[39]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[429].Buffer);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[438]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[497]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[506]);
    v28 = (*a2)[54].Buffer;
    if ( v28 )
    {
      ExFreePoolWithTag(v28, 0);
      (*a2)[54].Buffer = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)&(*a2)[295]);
    v29 = (*a2)[360].Buffer;
    if ( v29 )
      ExFreePoolWithTag(v29, 0);
    v30 = *(void **)&(*a2)[361].Length;
    if ( v30 )
      ExFreePoolWithTag(v30, 0);
    v31 = *(void **)&(*a2)[343].Length;
    if ( v31 )
      MmFreeMappingAddress(v31, 0x6266744Eu);
    v32 = *(void **)&(*a2)[347].Length;
    if ( v32 )
      MmFreeMappingAddress(v32, 0x6266744Eu);
    v33 = *(void **)&(*a2)[362].Length;
    if ( v33 )
      MmFreeMappingAddress(v33, 0x6266744Eu);
    v34 = (*a2)[361].Buffer;
    if ( v34 )
      ExFreePoolWithTag(v34, 0);
    ObfDereferenceObject((*a2)[13].Buffer);
    v35 = *(void **)&(*a2)[366].Length;
    if ( v35 )
      ExFreePoolWithTag(v35, 0);
    FsRtlUninitializeBaseMcb((PBASE_MCB)&(*a2)[120].Buffer);
    NtfsUninitializeCachedRuns(&(*a2)[310]);
    v36 = *(void **)&(*a2)[307].Length;
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 0);
      *(_QWORD *)&(*a2)[307].Length = 0LL;
    }
    v37 = (*a2)[420].Buffer;
    if ( v37 != (PWCH)NtfsReserveStackTxfFlush && v37 )
      KeFreeCalloutStack(v37);
    (*a2)[420].Buffer = 0LL;
    v38 = *(int **)&(*a2)[351].Length;
    if ( v38 != &dword_1C007F4D0 && v38 )
    {
      NtfsDeleteReservedBuffer((__int64)(v38 + 32));
      NtfsDeleteReservedHeader(*(_QWORD *)&(*a2)[351].Length);
      ExFreePoolWithTag(*(PVOID *)&(*a2)[351].Length, 0);
    }
    NtfsFreeMftViewCounts((__int64)*a2);
    v39 = *(void **)&(*a2)[513].Length;
    if ( v39 )
      ExFreePoolWithTag(v39, 0);
    NtfsCleanupTieringInfo((_QWORD **)&(*a2)[31].Buffer);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  _InterlockedOr((volatile signed __int32 *)(v21 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*a2)[398].Buffer);
  return 0;
}
