/*
 * XREFs of NtfsCachedRead @ 0x1C0013E5C
 * Callers:
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002240 (NtfsLockFsRtlHeader.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0004C54 (NtfsAsyncCachedReadRequest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00F97A8 (NtfsUpdateBackingFileObject.c)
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
  __int64 v14; // rdi
  int v15; // r8d
  int v16; // edx
  int v17; // eax
  __int64 v18; // rdx
  _BYTE *v19; // rdi
  __int64 v20; // rcx
  PVOID v21; // r12
  ULONG v22; // r13d
  __int64 v24; // rax
  __int64 v25; // rax

  v8 = a8;
  v9 = a4;
  v13 = 1;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 25) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v24 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v24 + 24) & 0x800) != 0) )
  {
    v14 = a4 + 144;
    FsRtlAcquireEofLock(a4 + 104, a4 + 144);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v9;
    v15 = *(_DWORD *)(*(_QWORD *)(v9 + 168) + 16LL);
    v16 = (*(_DWORD *)(v9 + 184) >> 17) & 1 | 2;
    if ( (v15 & 0x80) == 0 )
      v16 = (*(_DWORD *)(v9 + 184) >> 17) & 1;
    v17 = v16 | 4;
    if ( (v15 & 0x40) == 0 )
      v17 = v16;
    if ( v8 )
      v18 = *(_QWORD *)(v8 + 264);
    else
      v18 = v9 + 24;
    CcInitializeCacheMapEx(a2, v18, 0LL, &qword_1C007F070, v9, v17);
    if ( NtfsDiskAccountingEnabled )
      CcSetAdditionalCacheAttributesEx(a2, 16LL);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(v9 + 104, v14);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v8 && !*(_QWORD *)(v9 + 264) )
  {
    NtfsLockFsRtlHeader(a1, v9);
    NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v9);
  }
  v19 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL));
    *v19 &= ~2u;
  }
  if ( (*(_BYTE *)(a1 + 25) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    goto LABEL_26;
  }
  v20 = *(_QWORD *)(a3 + 8);
  if ( v20 )
  {
    if ( (*(_BYTE *)(v20 + 10) & 5) != 0 )
      v21 = *(PVOID *)(v20 + 24);
    else
      v21 = MmMapLockedPagesSpecifyCache(
              (PMDL)v20,
              0,
              MmCached,
              0LL,
              0,
              ((*(_DWORD *)(a3 + 16) & 2) != 0 ? 32 : 16) | 0x40000000u);
    if ( !v21 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787478LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    v21 = *(PVOID *)(a3 + 112);
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(v9 + 4) & 0x20) == 0 )
      return *(unsigned int *)(a3 + 48);
    v25 = *(_QWORD *)(v9 + 512);
    if ( !v25 || (*(_DWORD *)(v25 + 24) & 0x800) == 0 )
      return *(unsigned int *)(a3 + 48);
  }
  if ( !(_BYTE)word_1C007F5BC && (*(_BYTE *)(a1 + 8) & 1) == 0 )
    v13 = 0;
  LOBYTE(a4) = v13;
  v22 = Length;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, v21, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
LABEL_26:
    if ( v8 )
      *v19 |= 0x20u;
    return *(unsigned int *)(a3 + 48);
  }
  return NtfsAsyncCachedReadRequest(a1, (__int64)a2, a3, v9, FileOffset.QuadPart, v22, v19, (__int64)v21);
}
