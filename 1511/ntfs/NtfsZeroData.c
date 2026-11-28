/*
 * XREFs of NtfsZeroData @ 0x1C0103E54
 * Callers:
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     TxfRedoWriteFile @ 0x1C01E128C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00010C8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001158 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C00162D0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseRangeInternal @ 0x1C001DA6C (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C001DC10 (NtfsAcquireRange.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C00202DC (NtfsZeroEndOfSectorCached.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003705C (NtfsHasPagingResourceWaiters.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C0104524 (NtfsUpdateVdlAndSnapshot.c)
 */

char __fastcall NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5)
{
  _FILE_OBJECT *v6; // r10
  char v9; // r15
  int v10; // edi
  BOOLEAN v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r14
  __int64 v15; // rdx
  __int64 v16; // rcx
  char v17; // di
  LARGE_INTEGER v18; // r8
  int v19; // eax
  PIRP TopLevelIrp; // rax
  __int64 v22; // r13
  BOOLEAN v23; // di
  __int64 v24; // rcx
  __int64 v25; // rdi
  _QWORD *v26; // rdx
  BOOLEAN v27; // di
  __int64 v28; // rcx
  BOOLEAN Wait; // [rsp+40h] [rbp-98h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v32; // [rsp+50h] [rbp-88h] BYREF
  LARGE_INTEGER v33; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER v34; // [rsp+60h] [rbp-78h] BYREF
  __int64 v35; // [rsp+68h] [rbp-70h]
  LARGE_INTEGER EndOffset; // [rsp+70h] [rbp-68h] BYREF
  int v37; // [rsp+78h] [rbp-60h] BYREF
  __int64 v38; // [rsp+80h] [rbp-58h]
  __int64 v39; // [rsp+88h] [rbp-50h]
  __int64 v40; // [rsp+90h] [rbp-48h]
  int v41; // [rsp+98h] [rbp-40h]

  v6 = a3;
  v9 = 0;
  v37 = 0;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v35 = *(_QWORD *)(a2 + 176);
  v10 = *(_DWORD *)(a2 + 436);
  v11 = *(_BYTE *)(a1 + 8) & 1;
  Wait = v11;
  v41 = *(_DWORD *)(v35 + 348);
  v12 = a4 + v41 - 1;
  v13 = -v41;
  v14 = v12 & v13;
  StartOffset.QuadPart = v12 & v13;
  v15 = a5;
  v32.QuadPart = v13 & (a5 + v12);
  if ( !v10 && v14 != a4 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    v19 = *(_DWORD *)(a1 + 396);
    LOBYTE(v13) = (v19 & 0x80008) != 0;
    if ( ((unsigned __int8)v13 & ((v19 & 0x40) == 0)) != 0 && !*(_QWORD *)(a1 + 72)
      || (a1 == *(_QWORD *)(a1 + 104) && (TopLevelIrp = IoGetTopLevelIrp(), v6 = a3, *(_BYTE *)TopLevelIrp)
       || !*(_QWORD *)(a1 + 72))
      && *((_QWORD *)v6 + 6)
      && (*(_BYTE *)(a2 + 4) & 0x20) == 0 )
    {
      NtfsZeroEndOfSectorCached(v13, (__int64)v6, a2, a4);
    }
    else
    {
      NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 72), a2, a4);
    }
    v15 = a5;
    v6 = a3;
    v11 = Wait;
  }
  if ( ((*(_DWORD *)(a2 + 184) & 0x80000) != 0 || (*(_WORD *)(a2 + 444) & 0x8000) != 0)
    && v15 > (unsigned int)(2 * *(_DWORD *)(a2 + 436)) )
  {
    v22 = -v10;
    v33.QuadPart = v22 & (StartOffset.QuadPart + v10 - 1);
    if ( v33.QuadPart != StartOffset.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      {
        v23 = Wait;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v33.QuadPart - StartOffset.QuadPart,
          (Wait != 0 ? 4 : 0) | 0x10,
          (__int64)&v37);
      }
      else
      {
        v23 = Wait;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v35 + 472)) )
      {
        v17 = 1;
      }
      else
      {
        if ( (v37 & 3) != 0 )
          NtfsReleaseRangeInternal(&v37);
        v17 = CcZeroData(a3, &StartOffset, &v33, v23);
      }
      if ( !v17 )
        goto LABEL_83;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v24, a2, (LARGE_INTEGER)v33.QuadPart);
      StartOffset = v33;
    }
    v34.QuadPart = v32.QuadPart & v22;
    v25 = v35;
    v33.QuadPart = (((v32.QuadPart & v22) + *(unsigned int *)(v35 + 464)) >> *(_BYTE *)(v35 + 472)) - 1;
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      v9 = 1;
    }
    NtfsDeleteAllocation(
      a1,
      a3,
      (struct _CC_FILE_SIZES *)a2,
      (StartOffset.QuadPart + *(unsigned int *)(v25 + 464)) >> *(_BYTE *)(v25 + 472),
      v33.QuadPart,
      1,
      1);
    if ( *(_BYTE *)(a2 + 444) )
      *(LARGE_INTEGER *)(a2 + 448) = v34;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 168));
    if ( v9 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v26 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v26 == v26 )
          break;
        NtfsReleaseFcb(a1, *v26 - 72LL);
      }
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
    }
    if ( v34.QuadPart == v32.QuadPart )
      goto LABEL_75;
    if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
      && *(_QWORD *)(a2 + 16)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      if ( (v37 & 3) != 0 )
        NtfsReleaseRangeInternal(&v37);
      v27 = Wait;
      NtfsAcquireRange(a1, a2, v34.QuadPart, v32.QuadPart - v34.QuadPart, (Wait != 0 ? 4 : 0) | 0x10, (__int64)&v37);
    }
    else
    {
      v27 = Wait;
    }
    if ( NtfsIsCompressionUnitFullySparse(a1, a2, v32.QuadPart >> *(_BYTE *)(v35 + 472)) )
    {
      v17 = 1;
    }
    else
    {
      if ( (v37 & 3) != 0 )
        NtfsReleaseRangeInternal(&v37);
      v17 = CcZeroData(a3, &v34, &v32, v27);
    }
    if ( v17 )
    {
      NtfsUpdateVdlAndSnapshot(v28, a2, a5 + a4);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_75:
      v17 = 1;
    }
  }
  else if ( StartOffset.QuadPart == v32.QuadPart )
  {
    v17 = 1;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 4u;
    while ( 1 )
    {
      if ( v32.QuadPart - StartOffset.QuadPart > 0x2000000 )
        EndOffset.QuadPart = StartOffset.QuadPart + 0x2000000;
      else
        EndOffset = v32;
      if ( !CcZeroData(v6, &StartOffset, &EndOffset, v11) )
        break;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v32.QuadPart || NtfsHasPagingResourceWaiters(a2) )
        break;
      FsRtlAcquireHeaderMutex(a2 + 104);
      _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
      if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) == a2)
        && *(_QWORD *)(a2 + 112) != a2 + 112 )
      {
        _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
        FsRtlReleaseHeaderMutex(a2 + 104);
        break;
      }
      _InterlockedAdd((volatile signed __int32 *)(a2 + 144), 1u);
      FsRtlReleaseHeaderMutex(a2 + 104);
      v11 = Wait;
      v6 = a3;
    }
    v17 = 0;
    v18 = StartOffset;
    if ( StartOffset.QuadPart != v14 )
    {
      v17 = StartOffset.QuadPart == v32.QuadPart;
      if ( StartOffset.QuadPart > a4 + a5 )
        v18.QuadPart = a4 + a5;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v16, a2, (LARGE_INTEGER)v18.QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
LABEL_83:
  if ( (v37 & 3) != 0 )
    NtfsReleaseRangeInternal(&v37);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~4u;
  return v17;
}
