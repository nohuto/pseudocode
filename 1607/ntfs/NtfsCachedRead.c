/*
 * XREFs of NtfsCachedRead @ 0x1C0002D00
 * Callers:
 *     NtfsCommonRead @ 0x1C0009CD0 (NtfsCommonRead.c)
 * Callees:
 *     NtfsAsyncCachedReadRequest @ 0x1C00172C0 (NtfsAsyncCachedReadRequest.c)
 *     NtfsLockFsRtlHeader @ 0x1C001C0C0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateBackingFileObject @ 0x1C00A1790 (NtfsUpdateBackingFileObject.c)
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
  __int64 v8; // r15
  __int64 v10; // rbx
  char v13; // r13
  int v14; // r14d
  __int64 v15; // rdi
  __int64 v16; // rdx
  _BYTE *v17; // rdi
  __int64 v18; // rcx
  PVOID v19; // r14
  ULONG v20; // r13d
  __int64 v22; // rax
  __int64 v23; // rax

  v8 = a8;
  v10 = a4;
  v13 = 1;
  v14 = 16;
  if ( !*((_QWORD *)a2 + 6)
    && (!a8
     || (*(_BYTE *)(a1 + 25) & 2) != 0
     || (*(_BYTE *)(a4 + 4) & 0x20) != 0 && (v22 = *(_QWORD *)(a4 + 512)) != 0 && (*(_DWORD *)(v22 + 24) & 0x800) != 0) )
  {
    v15 = a4 + 144;
    FsRtlAcquireEofLock(a4 + 104, a4 + 144);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = v10;
    if ( v8 )
      v16 = *(_QWORD *)(v8 + 264);
    else
      v16 = v10 + 24;
    CcInitializeCacheMapEx(a2, v16, 0LL, &qword_1C0078D10, v10, (*(_DWORD *)(v10 + 184) & 0x20000) != 0);
    if ( NtfsDiskAccountingEnabled )
      CcSetAdditionalCacheAttributesEx(a2, 16LL);
    NtfsUpdateBackingFileObject(a2, ChangeSharedCacheMap);
    CcSetReadAheadGranularity(a2, 0x10000u);
    CcSetParallelFlushFile(a2, 1u);
    FsRtlReleaseEofLock(v10 + 104, v15);
    if ( a1 )
      *(_QWORD *)(a1 + 56) = 0LL;
  }
  if ( v8 && !*(_QWORD *)(v10 + 264) )
  {
    NtfsLockFsRtlHeader(a1, v10);
    NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    NtfsUnlockFsRtlHeader(a1, v10);
  }
  v17 = a7;
  if ( (*a7 & 2) != 0 )
  {
    ExConvertExclusiveToSharedLite(*(PERESOURCE *)(*(_QWORD *)(v10 + 168) + 104LL));
    *v17 &= ~2u;
  }
  if ( (*(_BYTE *)(a1 + 25) & 2) != 0 )
  {
    CcMdlRead(a2, &FileOffset, Length, (PMDL *)(a3 + 8), (PIO_STATUS_BLOCK)(a3 + 48));
    goto LABEL_24;
  }
  v18 = *(_QWORD *)(a3 + 8);
  if ( (*(_BYTE *)(a3 + 16) & 2) != 0 )
    v14 = 32;
  if ( v18 )
  {
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v19 = *(PVOID *)(v18 + 24);
    else
      v19 = MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, v14 | 0x40000000u);
    if ( !v19 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 787479LL);
      ExRaiseStatus(-1073741670);
    }
  }
  else
  {
    v19 = *(PVOID *)(a3 + 112);
  }
  if ( v8 )
  {
    if ( (*(_BYTE *)(v10 + 4) & 0x20) == 0 )
      return *(unsigned int *)(a3 + 48);
    v23 = *(_QWORD *)(v10 + 512);
    if ( !v23 || (*(_DWORD *)(v23 + 24) & 0x800) == 0 )
      return *(unsigned int *)(a3 + 48);
  }
  if ( !(_BYTE)word_1C007925C && (*(_DWORD *)(a1 + 8) & 1) == 0 )
    v13 = 0;
  LOBYTE(a4) = v13;
  v20 = Length;
  if ( (unsigned __int8)CcCopyReadEx(a2, &FileOffset, Length, a4, v19, a3 + 48, *(_QWORD *)(a3 + 152)) )
  {
LABEL_24:
    if ( v8 )
      *v17 |= 0x20u;
    return *(unsigned int *)(a3 + 48);
  }
  return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))NtfsAsyncCachedReadRequest)(
           a1,
           a2,
           a3,
           v10,
           (LARGE_INTEGER)FileOffset.QuadPart,
           v20,
           v17,
           v19);
}
