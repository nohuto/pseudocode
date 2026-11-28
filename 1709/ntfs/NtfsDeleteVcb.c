/*
 * XREFs of NtfsDeleteVcb @ 0x1C0133270
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C00235FC (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDeleteDaxVcb @ 0x1C0022C04 (NtfsDeleteDaxVcb.c)
 *     NtfsFreeMftViewCounts @ 0x1C0022C2C (NtfsFreeMftViewCounts.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C0022CE0 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C004AA0C (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C004AA58 (NtfsDeleteReservedHeader.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3DC0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C00C43C0 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C00C4AB0 (NtfsDeleteFcb.c)
 *     NtfsFreeRestartTable @ 0x1C0133940 (NtfsFreeRestartTable.c)
 *     NtfsCleanupTieringInfo @ 0x1C0133994 (NtfsCleanupTieringInfo.c)
 *     NtfsTeardownCorruptionLru @ 0x1C0133A44 (NtfsTeardownCorruptionLru.c)
 *     NtfsUninitializeHashTable @ 0x1C0133ABC (NtfsUninitializeHashTable.c)
 *     LfsDeleteLogHandle @ 0x1C0133B04 (LfsDeleteLogHandle.c)
 *     NtOfsPurgeSecurityCache @ 0x1C0133B88 (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C0133C14 (NtfsDeletePerVolumeTelemetry.c)
 *     NtfsUninitializeCachedRuns @ 0x1C0155824 (NtfsUninitializeCachedRuns.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, _UNICODE_STRING **a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  __int64 v6; // rdx
  _FILE_OBJECT *v7; // rcx
  __int64 v8; // rax
  struct _ERESOURCE *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 p_Buffer; // rax
  __int64 v14; // rax
  struct _ERESOURCE *v15; // rcx
  _QWORD *v16; // rax
  __int64 v17; // rbp
  struct _ERESOURCE *v18; // rcx
  __int64 v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  PWCH Buffer; // rcx
  PWCH v23; // rcx
  _UNICODE_STRING *v24; // rax
  _QWORD *v25; // rcx
  PWCH v26; // rcx
  PWCH v27; // rcx
  void *v28; // rcx
  void *v29; // rcx
  void *v30; // rcx
  void *v31; // rcx
  PWCH v32; // rcx
  void *v33; // rcx
  __int64 v34; // rcx
  PWCH v35; // rcx
  void *v36; // rcx
  PWCH v37; // rcx
  int *v38; // rcx
  void *v39; // rcx
  __int64 v40; // rcx
  PWCH *v42; // rbx
  PWCH v43; // rcx
  _QWORD *v44; // rbx
  LARGE_MCB *v45; // rcx
  _QWORD *v46; // r14
  _QWORD *v47; // rbx
  void *v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rbx
  __int64 v51; // rcx
  __int64 v52; // rdx
  _QWORD *v53; // rax
  __int64 v54; // [rsp+20h] [rbp-48h] BYREF
  __int64 v55[8]; // [rsp+28h] [rbp-40h] BYREF
  char v56; // [rsp+78h] [rbp+10h] BYREF
  PVOID RestartKey; // [rsp+80h] [rbp+18h] BYREF
  LARGE_MCB *v58; // [rsp+88h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread((__int64)*a2);
  v5 = (_DEVICE_OBJECT *)&(*a2)[-21];
  NtfsDeletePerVolumeTelemetry();
  v6 = (__int64)*a2;
  if ( ((__int64)(*a2)[1].Buffer & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(v6 + 24), 0xFFFFF7FF);
    FsRtlHeatUninit(&(*a2)[512].Buffer, &(*a2)[513].MaximumLength + 1);
  }
  LOBYTE(v6) = 1;
  NtOfsPurgeSecurityCache(*a2, v6);
  v7 = *(_FILE_OBJECT **)&(*a2)[13].Length;
  if ( v7 && ((__int64)(*a2)[33].Buffer & 8) == 0 )
  {
    CcUninitializeCacheMap(v7, &NtfsLarge0, 0LL);
    LODWORD((*a2)[33].Buffer) |= 8u;
    ObfDereferenceObject(*(PVOID *)&(*a2)[13].Length);
  }
  v8 = (__int64)*a2;
  if ( *(_QWORD *)&(*a2)[13].Length )
    return v4;
  v9 = *(struct _ERESOURCE **)(v8 + 4920);
  if ( v9 && v9 != (struct _ERESOURCE *)(v8 + 896) )
  {
    NtfsFreeRestartTable(v9);
    ExFreePoolWithTag((*a2)[307].Buffer, 0);
    (*a2)[307].Buffer = 0LL;
  }
  if ( (*a2)[420].Buffer )
    RtlFreeUnicodeString(*a2 + 420);
  if ( (*a2)[421].Buffer )
    RtlFreeUnicodeString(*a2 + 421);
  if ( (*a2)[492].Buffer )
    RtlFreeUnicodeString(*a2 + 492);
  v10 = (__int64)*a2;
  if ( !(*a2)[105].Buffer && (*(_DWORD *)(v10 + 1744) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 1704));
    *(_DWORD *)&(*a2)[109].Length |= 2u;
  }
  v11 = (__int64)*a2;
  if ( !(*a2)[109].Buffer && (*(_DWORD *)(v11 + 1808) & 2) == 0 )
  {
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v11 + 1768));
    *(_DWORD *)&(*a2)[113].Length |= 2u;
  }
  while ( 1 )
  {
    v12 = (__int64)*a2;
    p_Buffer = (__int64)&(*a2)[104].Buffer;
    if ( *(_QWORD *)p_Buffer == p_Buffer )
      break;
    v42 = *(PWCH **)p_Buffer;
    if ( *(_QWORD *)(*(_QWORD *)p_Buffer + 8LL) != p_Buffer || (v43 = *v42, *((PWCH **)*v42 + 1) != v42) )
      __fastfail(3u);
    *(_QWORD *)p_Buffer = v43;
    *((_QWORD *)v43 + 1) = p_Buffer;
    FsRtlUninitializeBaseMcb((PBASE_MCB)(v42 + 2));
    if ( v42 != &(*a2)[109].Buffer && v42 != &(*a2)[105].Buffer )
      ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v42);
  }
  v14 = *(_QWORD *)(v12 + 232);
  if ( v14 )
  {
    *(_DWORD *)(v14 + 4) &= 0xFFFFFFF3;
    NtfsFullDeleteLcb(v12, 0LL, (__int64 *)&(*a2)[14].Buffer);
    (*a2)[14].Buffer = 0LL;
  }
  while ( 1 )
  {
    v15 = (struct _ERESOURCE *)&(*a2)[39];
    RestartKey = 0LL;
    ExAcquireResourceSharedLite(v15, 1u);
    v16 = RtlEnumerateGenericTableWithoutSplayingAvl((PRTL_AVL_TABLE)&(*a2)[88], &RestartKey);
    v17 = (__int64)v16;
    if ( v16 )
      v17 = v16[1];
    v18 = (struct _ERESOURCE *)&(*a2)[39];
    v55[0] = v17;
    ExReleaseResourceLite(v18);
    if ( !v17 )
      break;
    NtfsAcquireExclusiveFcb(a1, v17, 0LL, 1);
    v44 = (_QWORD *)(v17 + 56);
    while ( 1 )
    {
      v45 = (LARGE_MCB *)(*v44 - 152LL);
      if ( (_QWORD *)*v44 == v44 )
        v45 = 0LL;
      v58 = v45;
      if ( !v45 )
        break;
      NtfsDeleteScb(&v58);
    }
    v46 = (_QWORD *)(v17 + 40);
    while ( 1 )
    {
      v47 = (_QWORD *)*v46;
      if ( (_QWORD *)*v46 == v46 )
        break;
      v49 = *(v47 - 4);
      v50 = (__int64)(v47 - 7);
      v54 = v50;
      NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v49 + 168), 0LL, 0);
      NtfsFullDeleteLcb(v51, *(_QWORD *)(v50 + 24), &v54);
    }
    v56 = 0;
    *(_QWORD *)(v17 + 280) = &v56;
    NtfsDeleteFcb(a1, v55, 0LL);
  }
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*a2)[394].Buffer);
  v19 = (__int64)*a2;
  if ( (PWCH *)(*a2)[362].Buffer == &(*a2)[362].Buffer )
  {
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v19 + 6312));
    v20 = *(void **)&(*a2)[53].Length;
    if ( v20 && v20 != Source1 )
      ExFreePoolWithTag(v20, 0);
    *(_QWORD *)&(*a2)[53].Length = 0LL;
    v21 = *(void **)&(*a2)[54].Length;
    if ( v21 )
    {
      ExFreePoolWithTag(v21, 0);
      *(_QWORD *)&(*a2)[54].Length = 0LL;
    }
    Buffer = (*a2)[294].Buffer;
    if ( Buffer && Buffer != (PWCH)L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(Buffer, 0);
      (*a2)[294].Buffer = 0LL;
    }
    v23 = (*a2)[491].Buffer;
    if ( v23 )
    {
      ExFreePoolWithTag(v23, 0);
      (*a2)[491].Buffer = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)&(*a2)[95].Buffer);
    LfsDeleteLogHandle(*(PVOID *)&(*a2)[14].Length);
    *(_QWORD *)&(*a2)[14].Length = 0LL;
    while ( 1 )
    {
      v24 = *a2 + 308;
      v25 = *(_QWORD **)&v24->Length;
      if ( *(_UNICODE_STRING **)&v24->Length == v24 )
        break;
      v52 = *v25;
      if ( *(_QWORD **)(*v25 + 8LL) != v25 || (v53 = (_QWORD *)v25[1], (_QWORD *)*v53 != v25) )
        __fastfail(3u);
      *v53 = v52;
      *(_QWORD *)(v52 + 8) = v53;
      ExFreePoolWithTag(v25, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)&(*a2)[56]);
    NtfsFreeRestartTable((PERESOURCE)&(*a2)[70].Buffer);
    if ( (*(_DWORD *)(&(*a2)->MaximumLength + 1) & 0x400) != 0 )
    {
      v48 = *(void **)&(*a2)[15].Length;
      if ( v48 )
      {
        ExFreePoolWithTag(v48, 0);
        *(_QWORD *)&(*a2)[15].Length = 0LL;
      }
    }
    NtfsUninitializeHashTable(&(*a2)[310].Buffer);
    NtfsTeardownCorruptionLru(*a2);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[139].Buffer);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[146]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[39]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[425].Buffer);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[434]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[493]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[502]);
    v26 = (*a2)[54].Buffer;
    if ( v26 )
    {
      ExFreePoolWithTag(v26, 0);
      (*a2)[54].Buffer = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)&(*a2)[295]);
    v27 = (*a2)[356].Buffer;
    if ( v27 )
      ExFreePoolWithTag(v27, 0);
    v28 = *(void **)&(*a2)[357].Length;
    if ( v28 )
      ExFreePoolWithTag(v28, 0);
    v29 = *(void **)&(*a2)[339].Length;
    if ( v29 )
      MmFreeMappingAddress(v29, 0x6266744Eu);
    v30 = *(void **)&(*a2)[343].Length;
    if ( v30 )
      MmFreeMappingAddress(v30, 0x6266744Eu);
    v31 = *(void **)&(*a2)[358].Length;
    if ( v31 )
      MmFreeMappingAddress(v31, 0x6266744Eu);
    v32 = (*a2)[357].Buffer;
    if ( v32 )
      ExFreePoolWithTag(v32, 0);
    ObfDereferenceObject((*a2)[13].Buffer);
    v33 = *(void **)&(*a2)[362].Length;
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
    FsRtlUninitializeBaseMcb((PBASE_MCB)&(*a2)[120].Buffer);
    v34 = *(_QWORD *)&(*a2)[33].Length;
    if ( v34 )
      NtfsUninitializeCachedRuns(v34 + 80);
    v35 = (*a2)[32].Buffer;
    if ( v35 )
      NtfsUninitializeCachedRuns(v35 + 40);
    v36 = *(void **)&(*a2)[307].Length;
    if ( v36 )
    {
      ExFreePoolWithTag(v36, 0);
      *(_QWORD *)&(*a2)[307].Length = 0LL;
    }
    v37 = (*a2)[416].Buffer;
    if ( v37 != (PWCH)NtfsReserveStackTxfFlush && v37 )
      KeFreeCalloutStack(v37);
    (*a2)[416].Buffer = 0LL;
    v38 = *(int **)&(*a2)[347].Length;
    if ( v38 != &dword_1C0084500 && v38 )
    {
      NtfsDeleteReservedBuffer((__int64)(v38 + 32));
      NtfsDeleteReservedHeader(*(char **)&(*a2)[347].Length);
      ExFreePoolWithTag(*(PVOID *)&(*a2)[347].Length, 0);
    }
    NtfsFreeMftViewCounts((__int64)*a2);
    v39 = *(void **)&(*a2)[509].Length;
    if ( v39 )
      ExFreePoolWithTag(v39, 0);
    NtfsCleanupTieringInfo(&(*a2)[31].Buffer);
    NtfsDeleteDaxVcb(v40, (__int64)*a2);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  _InterlockedOr((volatile signed __int32 *)(v19 + 4), 0x40000000u);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*a2)[394].Buffer);
  return 0;
}
