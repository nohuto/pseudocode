/*
 * XREFs of NtfsCachedRead @ 0x1C0014F4C
 * Callers:
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 * Callees:
 *     NtfsAsyncCachedReadRequest @ 0x1C0004634 (NtfsAsyncCachedReadRequest.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001786C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0017890 (NtfsLockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00D7310 (NtfsUpdateBackingFileObject.c)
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
  __int64 v8; // rbp
  __int64 LazyWriteContext; // rdi
  int v13; // r14d
  char v14; // r13
  struct _CC_FILE_SIZES *v15; // rdx
  _BYTE *v16; // rbx
  __int64 v17; // rcx
  PVOID v18; // r14
  ULONG v19; // r13d
  __int64 v21; // rax
  __int64 v22; // rax

  v8 = a8;
  LazyWriteContext = a4;
  v13 = 16;
  v14 = 1;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 25) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v21 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v21 + 24) & 0x800) != 0) )
  {
    FsRtlAcquireEofLock(a4 + 104);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = LazyWriteContext;
    if ( v8 )
      v15 = *(struct _CC_FILE_SIZES **)(v8 + 264);
    else
      v15 = (struct _CC_FILE_SIZES *)(LazyWriteContext + 24);
    CcInitializeCacheMap(a2, v15, 0, &Callbacks, (PVOID)LazyWriteContext);
    if ( NtfsDiskAccountingEnabled )
      CcSetAdditionalCacheAttributesEx(a2, 16LL);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(LazyWriteContext + 104);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v8 && !*(_QWORD *)(LazyWriteContext + 264) )
  {
    NtfsLockFsRtlHeader(a1, LazyWriteContext);
    NtfsCreateInternalAttributeStream(a1, LazyWriteContext, 0LL, 0LL, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, LazyWriteContext);
  }
  v16 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(LazyWriteContext + 168) + 104LL));
    *v16 &= ~2u;
  }
  if ( (*(_BYTE *)(a1 + 25) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    goto LABEL_24;
  }
  v17 = *(_QWORD *)(a3 + 8);
  if ( (*(_BYTE *)(a3 + 16) & 2) != 0 )
    v13 = 32;
  if ( v17 )
  {
    if ( (*(_BYTE *)(v17 + 10) & 5) != 0 )
      v18 = *(PVOID *)(v17 + 24);
    else
      v18 = MmMapLockedPagesSpecifyCache((PMDL)v17, 0, MmCached, 0LL, 0, v13 | 0x40000000u);
    if ( !v18 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787469LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    v18 = *(PVOID *)(a3 + 112);
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(LazyWriteContext + 4) & 0x20) == 0 )
      return *(unsigned int *)(a3 + 48);
    v22 = *(_QWORD *)(LazyWriteContext + 512);
    if ( !v22 || (*(_DWORD *)(v22 + 24) & 0x800) == 0 )
      return *(unsigned int *)(a3 + 48);
  }
  if ( !byte_1C007431C && (*(_DWORD *)(a1 + 8) & 1) == 0 )
    v14 = 0;
  LOBYTE(a4) = v14;
  v19 = Length;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, v18, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
LABEL_24:
    if ( v8 )
      *v16 |= 0x20u;
    return *(unsigned int *)(a3 + 48);
  }
  return NtfsAsyncCachedReadRequest(
           (_BYTE *)a1,
           (__int64)a2,
           a3,
           LazyWriteContext,
           FileOffset.QuadPart,
           v19,
           v16,
           (__int64)v18);
}
