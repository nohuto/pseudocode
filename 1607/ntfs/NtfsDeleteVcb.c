/*
 * XREFs of NtfsDeleteVcb @ 0x1C01C4DB0
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsFreeMftViewCounts @ 0x1C003A074 (NtfsFreeMftViewCounts.c)
 *     NtfsSynchronizeWithRepairThread @ 0x1C0043924 (NtfsSynchronizeWithRepairThread.c)
 *     NtfsDeleteReservedBuffer @ 0x1C0044784 (NtfsDeleteReservedBuffer.c)
 *     NtfsDeleteReservedHeader @ 0x1C00447C0 (NtfsDeleteReservedHeader.c)
 *     NtfsFreeRestartTable @ 0x1C00ABB74 (NtfsFreeRestartTable.c)
 *     NtfsDeleteScb @ 0x1C00C2B20 (NtfsDeleteScb.c)
 *     NtfsDeleteFcb @ 0x1C00C31A0 (NtfsDeleteFcb.c)
 *     NtfsFullDeleteLcb @ 0x1C00C3EE0 (NtfsFullDeleteLcb.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C011BA3C (NtfsGetNextFcbTableEntry.c)
 *     NtfsCleanupTieringInfo @ 0x1C011CDE4 (NtfsCleanupTieringInfo.c)
 *     NtfsUninitializeCachedRuns @ 0x1C017DB38 (NtfsUninitializeCachedRuns.c)
 *     NtfsTeardownCorruptionLru @ 0x1C0189734 (NtfsTeardownCorruptionLru.c)
 *     NtfsUninitializeHashTable @ 0x1C01A6CC8 (NtfsUninitializeHashTable.c)
 *     NtOfsPurgeSecurityCache @ 0x1C01B35D8 (NtOfsPurgeSecurityCache.c)
 *     NtfsDeletePerVolumeTelemetry @ 0x1C01C555C (NtfsDeletePerVolumeTelemetry.c)
 *     LfsDeleteLogHandle @ 0x1C0203724 (LfsDeleteLogHandle.c)
 */

char __fastcall NtfsDeleteVcb(__int64 a1, _UNICODE_STRING **a2)
{
  char v4; // si
  _DEVICE_OBJECT *v5; // r12
  _FILE_OBJECT *v6; // rcx
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  PWCH *p_Buffer; // rax
  PWCH *v12; // rbx
  WCHAR *v13; // rcx
  PWCH Buffer; // rcx
  struct _FAST_MUTEX *v15; // rcx
  _QWORD *NextFcbTableEntry; // rbp
  struct _FAST_MUTEX *v17; // rcx
  _QWORD *v18; // rbx
  __int64 v19; // rax
  _QWORD *v20; // r14
  __int64 *v21; // rbx
  __int64 v22; // rcx
  void *v24; // rcx
  void *v25; // rcx
  PWCH v26; // rcx
  PWCH v27; // rcx
  _UNICODE_STRING *v28; // rcx
  _QWORD *v29; // rcx
  __int64 v30; // rdx
  _QWORD *v31; // rax
  PWCH v32; // rcx
  PWCH v33; // rcx
  void *v34; // rcx
  void *v35; // rcx
  void *v36; // rcx
  void *v37; // rcx
  PWCH v38; // rcx
  void *v39; // rcx
  void *v40; // rcx
  PWCH v41; // rcx
  int *v42; // rcx
  void *v43; // rcx
  __int64 v44; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v45; // [rsp+28h] [rbp-50h] BYREF
  PVOID v46; // [rsp+30h] [rbp-48h] BYREF
  char v47; // [rsp+88h] [rbp+10h] BYREF
  char v48; // [rsp+90h] [rbp+18h] BYREF
  PVOID v49; // [rsp+98h] [rbp+20h] BYREF

  v4 = 0;
  NtfsSynchronizeWithRepairThread((__int64)*a2);
  v5 = (_DEVICE_OBJECT *)&(*a2)[-21];
  NtfsDeletePerVolumeTelemetry();
  if ( ((__int64)(*a2)[1].Buffer & 0x800) != 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)&(*a2)[1].Buffer, 0xFFFFF7FF);
    FsRtlHeatUninit(&(*a2)[512].Buffer, &(*a2)[513].MaximumLength + 1);
  }
  NtOfsPurgeSecurityCache((__int64)*a2, 1);
  v6 = *(_FILE_OBJECT **)&(*a2)[13].Length;
  if ( v6 && ((__int64)(*a2)[33].Buffer & 8) == 0 )
  {
    CcUninitializeCacheMap(v6, &NtfsLarge0, 0LL);
    LODWORD((*a2)[33].Buffer) |= 8u;
    ObfDereferenceObject(*(PVOID *)&(*a2)[13].Length);
  }
  v7 = (__int64)*a2;
  if ( !*(_QWORD *)&(*a2)[13].Length )
  {
    v8 = *(struct _ERESOURCE **)(v7 + 4872);
    if ( v8 && v8 != (struct _ERESOURCE *)(v7 + 848) )
    {
      NtfsFreeRestartTable(v8);
      ExFreePoolWithTag((*a2)[304].Buffer, 0);
      (*a2)[304].Buffer = 0LL;
    }
    if ( (*a2)[421].Buffer )
      RtlFreeUnicodeString(*a2 + 421);
    if ( (*a2)[422].Buffer )
      RtlFreeUnicodeString(*a2 + 422);
    if ( (*a2)[492].Buffer )
      RtlFreeUnicodeString(*a2 + 492);
    v9 = (__int64)*a2;
    if ( !(*a2)[102].Buffer && (*(_DWORD *)(v9 + 1696) & 2) == 0 )
    {
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v9 + 1656));
      *(_DWORD *)&(*a2)[106].Length |= 2u;
    }
    v10 = (__int64)*a2;
    if ( !(*a2)[106].Buffer && (*(_DWORD *)(v10 + 1760) & 2) == 0 )
    {
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v10 + 1720));
      *(_DWORD *)&(*a2)[110].Length |= 2u;
    }
    while ( 1 )
    {
      p_Buffer = &(*a2)[101].Buffer;
      if ( *p_Buffer == (PWCH)p_Buffer )
        break;
      v12 = (PWCH *)*p_Buffer;
      v13 = *(WCHAR **)*p_Buffer;
      if ( *((PWCH **)*p_Buffer + 1) != p_Buffer || *((PWCH **)v13 + 1) != v12 )
        __fastfail(3u);
      *p_Buffer = v13;
      *((_QWORD *)v13 + 1) = p_Buffer;
      FsRtlUninitializeBaseMcb((PBASE_MCB)(v12 + 2));
      if ( v12 != &(*a2)[106].Buffer && v12 != &(*a2)[102].Buffer )
        ExFreeToNPagedLookasideList(&NtfsDeallocatedClustersLookasideList, v12);
    }
    Buffer = (*a2)[14].Buffer;
    if ( Buffer )
    {
      *((_DWORD *)Buffer + 1) &= 0xFFFFFFF3;
      NtfsFullDeleteLcb(0LL, (PVOID *)&(*a2)[14].Buffer);
      (*a2)[14].Buffer = 0LL;
    }
    while ( 1 )
    {
      v15 = (struct _FAST_MUTEX *)&(*a2)[39];
      v49 = 0LL;
      KeAcquireGuardedMutex(v15);
      NextFcbTableEntry = NtfsGetNextFcbTableEntry((__int64)*a2, &v49);
      v17 = (struct _FAST_MUTEX *)&(*a2)[39];
      v46 = NextFcbTableEntry;
      KeReleaseGuardedMutex(v17);
      if ( !NextFcbTableEntry )
        break;
      NtfsAcquireExclusiveFcb(a1, (__int64)NextFcbTableEntry, 0LL, 1);
      v18 = NextFcbTableEntry + 7;
      while ( 1 )
      {
        v19 = (_QWORD *)*v18 == v18 ? 0LL : *v18 - 152LL;
        v44 = v19;
        if ( !v19 )
          break;
        NtfsDeleteScb(&v44);
      }
      v20 = NextFcbTableEntry + 5;
      while ( (_QWORD *)*v20 != v20 )
      {
        v21 = (__int64 *)(*v20 - 48LL);
        v45 = v21;
        NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v21[3] + 168), 0LL, 0);
        NtfsFullDeleteLcb(v21[3], (PVOID *)&v45);
      }
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)&(*a2)[39]);
      v47 = 0;
      NextFcbTableEntry[34] = &v47;
      NtfsDeleteFcb(a1, &v46, &v48);
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)&(*a2)[395].Buffer);
    v22 = (__int64)*a2;
    if ( (PWCH *)(*a2)[363].Buffer != &(*a2)[363].Buffer )
    {
      _InterlockedOr((volatile signed __int32 *)(v22 + 4), 0x40000000u);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)&(*a2)[395].Buffer);
      return 0;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v22 + 6328));
    v24 = *(void **)&(*a2)[50].Length;
    if ( v24 && v24 != Source1 )
      ExFreePoolWithTag(v24, 0);
    *(_QWORD *)&(*a2)[50].Length = 0LL;
    v25 = *(void **)&(*a2)[51].Length;
    if ( v25 )
    {
      ExFreePoolWithTag(v25, 0);
      *(_QWORD *)&(*a2)[51].Length = 0LL;
    }
    v26 = (*a2)[291].Buffer;
    if ( v26 && v26 != (PWCH)L"$STANDARD_INFORMATION" )
    {
      ExFreePoolWithTag(v26, 0);
      (*a2)[291].Buffer = 0LL;
    }
    v27 = (*a2)[491].Buffer;
    if ( v27 )
    {
      ExFreePoolWithTag(v27, 0);
      (*a2)[491].Buffer = 0LL;
    }
    FsRtlNotifyUninitializeSync((PNOTIFY_SYNC *)&(*a2)[92].Buffer);
    LfsDeleteLogHandle(*(PVOID *)&(*a2)[14].Length);
    *(_QWORD *)&(*a2)[14].Length = 0LL;
    while ( 1 )
    {
      v28 = *a2 + 305;
      if ( *(_UNICODE_STRING **)&v28->Length == v28 )
        break;
      v29 = *(_QWORD **)&v28->Length;
      v30 = *v29;
      v31 = (_QWORD *)v29[1];
      if ( *(_QWORD **)(*v29 + 8LL) != v29 || (_QWORD *)*v31 != v29 )
        __fastfail(3u);
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      ExFreePoolWithTag(v29, 0);
    }
    NtfsFreeRestartTable((PERESOURCE)&(*a2)[53]);
    NtfsFreeRestartTable((PERESOURCE)&(*a2)[67].Buffer);
    if ( (*(_DWORD *)(&(*a2)->MaximumLength + 1) & 0x400) != 0 )
    {
      ExFreePoolWithTag(*(PVOID *)&(*a2)[15].Length, 0);
      *(_QWORD *)&(*a2)[15].Length = 0LL;
    }
    NtfsUninitializeHashTable((__int64)&(*a2)[311].Buffer);
    NtfsTeardownCorruptionLru((__int64)*a2);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[136].Buffer);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[143]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[426].Buffer);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[435]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[493]);
    ExDeleteResourceLite((PERESOURCE)&(*a2)[502]);
    v32 = (*a2)[51].Buffer;
    if ( v32 )
    {
      ExFreePoolWithTag(v32, 0);
      (*a2)[51].Buffer = 0LL;
    }
    FsRtlDeleteTunnelCache((TUNNEL *)&(*a2)[292]);
    v33 = (*a2)[357].Buffer;
    if ( v33 )
      ExFreePoolWithTag(v33, 0);
    v34 = *(void **)&(*a2)[358].Length;
    if ( v34 )
      ExFreePoolWithTag(v34, 0);
    v35 = *(void **)&(*a2)[340].Length;
    if ( v35 )
      MmFreeMappingAddress(v35, 0x6266744Eu);
    v36 = *(void **)&(*a2)[344].Length;
    if ( v36 )
      MmFreeMappingAddress(v36, 0x6266744Eu);
    v37 = *(void **)&(*a2)[359].Length;
    if ( v37 )
      MmFreeMappingAddress(v37, 0x6266744Eu);
    v38 = (*a2)[358].Buffer;
    if ( v38 )
      ExFreePoolWithTag(v38, 0);
    ObfDereferenceObject((*a2)[13].Buffer);
    v39 = *(void **)&(*a2)[363].Length;
    if ( v39 )
      ExFreePoolWithTag(v39, 0);
    FsRtlUninitializeBaseMcb((PBASE_MCB)&(*a2)[117].Buffer);
    NtfsUninitializeCachedRuns((__int64)&(*a2)[307]);
    v40 = *(void **)&(*a2)[304].Length;
    if ( v40 )
    {
      ExFreePoolWithTag(v40, 0);
      *(_QWORD *)&(*a2)[304].Length = 0LL;
    }
    v41 = (*a2)[417].Buffer;
    if ( v41 != (PWCH)NtfsReserveStackTxfFlush && v41 )
      KeFreeCalloutStack(v41);
    (*a2)[417].Buffer = 0LL;
    v42 = *(int **)&(*a2)[348].Length;
    if ( v42 != &dword_1C0079170 && v42 )
    {
      NtfsDeleteReservedBuffer((__int64)(v42 + 32));
      NtfsDeleteReservedHeader(*(char **)&(*a2)[348].Length);
      ExFreePoolWithTag(*(PVOID *)&(*a2)[348].Length, 0);
    }
    NtfsFreeMftViewCounts((__int64)*a2);
    v43 = *(void **)&(*a2)[509].Length;
    if ( v43 )
      ExFreePoolWithTag(v43, 0);
    NtfsCleanupTieringInfo((_QWORD **)&(*a2)[31].Buffer);
    IoDeleteDevice(v5);
    *a2 = 0LL;
    return 1;
  }
  return v4;
}
