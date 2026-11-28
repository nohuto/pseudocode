/*
 * XREFs of NtfsZeroData @ 0x1C014AED8
 * Callers:
 *     NtfsCommonWrite @ 0x1C0018E70 (NtfsCommonWrite.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0041F24 (NtfsQueryDirectAccessExtents.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     TxfRedoWriteFile @ 0x1C0210B2C (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C00015EC (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsReleaseRangeInternal @ 0x1C00020D0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0002250 (NtfsAcquireRange.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002818 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000A850 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C002848C (NtfsZeroEndOfSectorCached.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003C178 (NtfsHasPagingResourceWaiters.c)
 *     NtfsZeroDaxRange @ 0x1C003D344 (NtfsZeroDaxRange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C014B6BC (NtfsUpdateVdlAndSnapshot.c)
 */

char __fastcall NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r11
  _FILE_OBJECT *v6; // r10
  char v9; // r12
  char v10; // r13
  __int64 v11; // r14
  int v12; // edi
  int v13; // r9d
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rdx
  LARGE_INTEGER v19; // r8
  __int64 v20; // rax
  bool v21; // cc
  LARGE_INTEGER v22; // rax
  char v23; // al
  __int64 v24; // rcx
  char v25; // di
  int v26; // eax
  PIRP TopLevelIrp; // rax
  __int64 v28; // r14
  __int64 v29; // rdi
  char v30; // r14
  _QWORD *v31; // rdx
  BOOLEAN v32; // di
  __int64 v33; // rcx
  BOOLEAN v34; // r14
  __int64 v35; // rcx
  LARGE_INTEGER v36; // rcx
  char v38; // [rsp+41h] [rbp-97h]
  BOOLEAN Wait; // [rsp+44h] [rbp-94h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v41; // [rsp+50h] [rbp-88h] BYREF
  LARGE_INTEGER v42; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER v44; // [rsp+68h] [rbp-70h] BYREF
  __int64 v45; // [rsp+70h] [rbp-68h]
  int v46; // [rsp+78h] [rbp-60h] BYREF
  __int64 v47; // [rsp+80h] [rbp-58h]
  __int64 v48; // [rsp+88h] [rbp-50h]
  __int64 v49; // [rsp+90h] [rbp-48h]
  LARGE_INTEGER v50; // [rsp+98h] [rbp-40h]

  v5 = a4;
  v6 = a3;
  v9 = 0;
  v38 = 0;
  v10 = 0;
  v46 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v45 = *(_QWORD *)(a2 + 176);
  v11 = v45;
  v12 = *(_DWORD *)(a2 + 436);
  v13 = *(_DWORD *)(a1 + 8) & 1;
  Wait = v13;
  v14 = *(_DWORD *)(v45 + 356);
  v15 = v5 + v14 - 1;
  v16 = -v14;
  v17 = v15 & v16;
  StartOffset.QuadPart = v15 & v16;
  v18 = a5;
  v41.QuadPart = v16 & (a5 + v15);
  if ( v12 || v17 == v5 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    goto LABEL_3;
  if ( (*(_DWORD *)(v45 + 24) & 0x40000) != 0 )
    goto LABEL_48;
  v26 = *(_DWORD *)(a1 + 396);
  if ( (v26 & 0x80008) != 0 && (v26 & 0x40) == 0 && !*(_QWORD *)(a1 + 72) )
    goto LABEL_27;
  if ( (a1 != *(_QWORD *)(a1 + 104) || (TopLevelIrp = IoGetTopLevelIrp(), v6 = a3, !*(_BYTE *)TopLevelIrp))
    && *(_QWORD *)(a1 + 72)
    || !*((_QWORD *)v6 + 6)
    || (*(_BYTE *)(a2 + 4) & 0x20) != 0 )
  {
LABEL_48:
    NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 72), a2, a4);
    goto LABEL_28;
  }
  v5 = a4;
LABEL_27:
  NtfsZeroEndOfSectorCached(v16, (__int64)v6, a2, v5);
LABEL_28:
  v18 = a5;
  v5 = a4;
  v6 = a3;
  LOBYTE(v13) = Wait;
LABEL_3:
  if ( ((*(_DWORD *)(a2 + 184) & 0x80000) != 0 || *(__int16 *)(a2 + 444) < 0)
    && v18 > (unsigned int)(2 * *(_DWORD *)(a2 + 436)) )
  {
    v28 = -v12;
    v42.QuadPart = v28 & (StartOffset.QuadPart + v12 - 1);
    if ( v42.QuadPart != StartOffset.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      {
        v32 = Wait;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v42.QuadPart - StartOffset.QuadPart,
          (4 * Wait) | 0x10,
          (__int64)&v46);
        v10 = v46;
      }
      else
      {
        v32 = Wait;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v45 + 480)) )
      {
        v25 = 1;
      }
      else
      {
        if ( (v10 & 3) != 0 )
        {
          NtfsReleaseRangeInternal(&v46);
          v10 = v46;
        }
        v25 = CcZeroData(a3, &StartOffset, &v42, v32);
      }
      if ( !v25 )
        goto LABEL_46;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v33, a2, (LARGE_INTEGER)v42.QuadPart);
      StartOffset = v42;
    }
    v44.QuadPart = v41.QuadPart & v28;
    v29 = v45;
    v42.QuadPart = (((v41.QuadPart & v28) + *(unsigned int *)(v45 + 472)) >> *(_BYTE *)(v45 + 480)) - 1;
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      v30 = 0;
    }
    else
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      v30 = 1;
      v38 = 1;
    }
    NtfsDeleteAllocation(
      a1,
      a3,
      (struct _CC_FILE_SIZES *)a2,
      (StartOffset.QuadPart + *(unsigned int *)(v29 + 472)) >> *(_BYTE *)(v29 + 480),
      v42.QuadPart,
      1u,
      1);
    if ( *(_BYTE *)(a2 + 444) )
      *(LARGE_INTEGER *)(a2 + 448) = v44;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 168));
    if ( v30 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v31 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v31 == v31 )
          break;
        NtfsReleaseFcb(a1, *v31 - 72LL);
      }
      v38 = 0;
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
    }
    if ( v44.QuadPart != v41.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      {
        if ( (v10 & 3) != 0 )
          NtfsReleaseRangeInternal(&v46);
        v34 = Wait;
        NtfsAcquireRange(a1, a2, v44.QuadPart, v41.QuadPart - v44.QuadPart, (4 * Wait) | 0x10, (__int64)&v46);
        v10 = v46;
      }
      else
      {
        v34 = Wait;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, v41.QuadPart >> *(_BYTE *)(v29 + 480)) )
      {
        v25 = 1;
      }
      else
      {
        if ( (v10 & 3) != 0 )
        {
          NtfsReleaseRangeInternal(&v46);
          v10 = v46;
        }
        v25 = CcZeroData(a3, &v44, &v41, v34);
      }
      if ( !v25 )
        goto LABEL_46;
      NtfsUpdateVdlAndSnapshot(v35, a2, a5 + a4);
      NtfsCheckpointCurrentTransaction(a1);
    }
    v25 = 1;
LABEL_46:
    v9 = v38;
    goto LABEL_99;
  }
  if ( StartOffset.QuadPart == v41.QuadPart )
  {
    v25 = 1;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 4u;
LABEL_7:
    v19 = StartOffset;
    while ( 1 )
    {
      v20 = v41.QuadPart - v19.QuadPart;
      if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
      {
        v36.QuadPart = v19.QuadPart + 0x20000000;
        if ( v20 <= 0x20000000 )
          v36 = v41;
        EndOffset = v36;
        if ( v36.QuadPart > v5 + v18 )
          v36.QuadPart = v5 + v18;
        v23 = NtfsZeroDaxRange(a1, a2, v6, v19, v36.QuadPart);
      }
      else
      {
        v21 = v20 <= 0x2000000;
        v22.QuadPart = v19.QuadPart + 0x2000000;
        if ( v21 )
          v22 = v41;
        EndOffset = v22;
        v23 = CcZeroData(v6, &StartOffset, &EndOffset, v13);
      }
      if ( !v23 )
        break;
      v19 = EndOffset;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v41.QuadPart )
        goto LABEL_14;
      if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0 )
      {
        LOBYTE(v13) = Wait;
        v6 = a3;
        v5 = a4;
        v18 = a5;
        if ( a1 != *(_QWORD *)(a1 + 104) )
          continue;
      }
      if ( NtfsHasPagingResourceWaiters(a2) )
        break;
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) == a2)
        && *(_QWORD *)(a2 + 112) != a2 + 112 )
      {
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        break;
      }
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
      v11 = v45;
      LOBYTE(v13) = Wait;
      v6 = a3;
      v5 = a4;
      v18 = a5;
      goto LABEL_7;
    }
    v19 = StartOffset;
LABEL_14:
    v25 = 0;
    if ( v19.QuadPart != v17 )
    {
      v25 = v19.QuadPart == v41.QuadPart;
      if ( v19.QuadPart > a5 + a4 )
        v19.QuadPart = a5 + a4;
      v50 = v19;
      if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
      {
        if ( v19.QuadPart > *(_QWORD *)(a2 + 32) )
          v19 = *(LARGE_INTEGER *)(a2 + 32);
        v50 = v19;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v24, a2, (LARGE_INTEGER)v19.QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
LABEL_99:
  if ( (v10 & 3) != 0 )
    NtfsReleaseRangeInternal(&v46);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~4u;
  if ( v9 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
  return v25;
}
