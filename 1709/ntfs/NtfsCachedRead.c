/*
 * XREFs of NtfsCachedRead @ 0x1C000EB0C
 * Callers:
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsAsyncCachedReadRequest @ 0x1C0007F14 (NtfsAsyncCachedReadRequest.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsInitializeCacheMap @ 0x1C002E23C (NtfsInitializeCacheMap.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00FFA3C (NtfsUpdateBackingFileObject.c)
 */

__int64 __fastcall NtfsCachedRead(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER FileOffset,
        ULONG Length,
        _BYTE *a7,
        __int64 a8)
{
  __int64 v8; // r14
  __int64 v9; // rbx
  char v13; // r13
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rdx
  _BYTE *v17; // rdi
  __int64 v18; // rcx
  PVOID v19; // r15
  __int64 v20; // rax
  ULONG v21; // r13d

  v8 = a8;
  v9 = a4;
  v13 = 1;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 25) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v14 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v14 + 24) & 0x800) != 0) )
  {
    v15 = a4 + 144;
    FsRtlAcquireEofLock(a4 + 104, a4 + 144);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v9;
    if ( v8 )
      v16 = *(_QWORD *)(v8 + 264);
    else
      v16 = v9 + 24;
    NtfsInitializeCacheMap(a2, v16, 0LL, v9);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(v9 + 104, v15);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v8 && !*(_QWORD *)(v9 + 264) )
  {
    NtfsLockFsRtlHeader(a1, v9);
    NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v9);
  }
  v17 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL));
    *v17 &= ~2u;
  }
  if ( (*(_BYTE *)(a1 + 25) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
  }
  else
  {
    v18 = *(_QWORD *)(a3 + 8);
    if ( v18 )
    {
      if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
        v19 = *(PVOID *)(v18 + 24);
      else
        v19 = MmMapLockedPagesSpecifyCache(
                (PMDL)v18,
                0,
                MmCached,
                0LL,
                0,
                ((*(_DWORD *)(a3 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
      if ( !v19 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787485LL);
        ExRaiseStatus(-1073741670);
      }
    }
    else
    {
      v19 = *(PVOID *)(a3 + 112);
    }
    if ( v8 )
    {
      if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
        return *(unsigned int *)(a3 + 48);
      v20 = *(_QWORD *)(v9 + 512);
      if ( !v20 || (*(_DWORD *)(v20 + 24) & 0x800) == 0 )
        return *(unsigned int *)(a3 + 48);
    }
    if ( !(_BYTE)word_1C00845EC && (*(_BYTE *)(a1 + 8) & 1) == 0 )
      v13 = 0;
    LOBYTE(a4) = v13;
    v21 = Length;
    if ( !(unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, v19, a3 + 48, *(_QWORD *)(a3 + 152)) )
      return NtfsAsyncCachedReadRequest(a1, (__int64)a2, a3, v9, FileOffset.QuadPart, v21, v17, (__int64)v19);
  }
  if ( v8 )
    *v17 |= 0x20u;
  return *(unsigned int *)(a3 + 48);
}
