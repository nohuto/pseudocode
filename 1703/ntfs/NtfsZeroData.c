/*
 * XREFs of NtfsZeroData @ 0x1C010BD7C
 * Callers:
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003D37C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     TxfRedoWriteFile @ 0x1C0201E28 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C0008A10 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C001A024 (NtfsZeroEndOfSectorCached.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C001CF68 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C00382FC (NtfsHasPagingResourceWaiters.c)
 *     NtfsZeroDaxRange @ 0x1C003953C (NtfsZeroDaxRange.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C010C518 (NtfsUpdateVdlAndSnapshot.c)
 */

char __fastcall NtfsZeroData(__int64 a1, __int64 a2, _FILE_OBJECT *a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  char v9; // r13
  __int64 v10; // r14
  int v11; // edi
  int v12; // r9d
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rdx
  LARGE_INTEGER v18; // r8
  __int64 v19; // rax
  bool v20; // cc
  LARGE_INTEGER v21; // rax
  char v22; // al
  __int64 v23; // rcx
  char v24; // di
  int v25; // eax
  __int64 v26; // r12
  __int64 v27; // rdi
  __int64 v28; // r8
  __int64 v29; // r8
  _QWORD *v30; // rdx
  BOOLEAN v31; // di
  __int64 v32; // rcx
  BOOLEAN v33; // r14
  __int64 v34; // rcx
  LARGE_INTEGER v35; // rax
  __int64 v36; // r8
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
  v38 = 0;
  v9 = 0;
  v46 = 0;
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v45 = *(_QWORD *)(a2 + 176);
  v10 = v45;
  v11 = *(_DWORD *)(a2 + 436);
  v12 = *(_DWORD *)(a1 + 8) & 1;
  Wait = v12;
  v13 = *(_DWORD *)(v45 + 356);
  v14 = v5 + v13 - 1;
  v15 = -v13;
  v16 = v14 & v15;
  StartOffset.QuadPart = v14 & v15;
  v17 = a5;
  v41.QuadPart = v15 & (a5 + v14);
  if ( v11 || v16 == v5 || (*(_DWORD *)(a2 + 184) & 8) != 0 )
    goto LABEL_3;
  if ( (*(_DWORD *)(v45 + 24) & 0x40000) != 0 )
    goto LABEL_43;
  v25 = *(_DWORD *)(a1 + 396);
  LOBYTE(v15) = (v25 & 0x80008) != 0;
  if ( ((unsigned __int8)v15 & ((v25 & 0x40) == 0)) != 0 && !*(_QWORD *)(a1 + 72) )
    goto LABEL_27;
  if ( (a1 != *(_QWORD *)(a1 + 104) || !*(_BYTE *)IoGetTopLevelIrp()) && *(_QWORD *)(a1 + 72)
    || !*((_QWORD *)a3 + 6)
    || (*(_BYTE *)(a2 + 4) & 0x20) != 0 )
  {
LABEL_43:
    NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 72), a2, a4);
    goto LABEL_28;
  }
  v5 = a4;
LABEL_27:
  NtfsZeroEndOfSectorCached(v15, (__int64)a3, a2, v5);
LABEL_28:
  v17 = a5;
  LOBYTE(v12) = Wait;
LABEL_3:
  if ( ((*(_DWORD *)(a2 + 184) & 0x80000) != 0 || *(__int16 *)(a2 + 444) < 0)
    && v17 > (unsigned int)(2 * *(_DWORD *)(a2 + 436)) )
  {
    v26 = -v11;
    v42.QuadPart = v26 & (StartOffset.QuadPart + v11 - 1);
    if ( v42.QuadPart != StartOffset.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      {
        v31 = Wait;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          v42.QuadPart - StartOffset.QuadPart,
          Wait != 0 ? 20 : 16,
          (__int64)&v46);
        v9 = v46;
      }
      else
      {
        v31 = Wait;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v45 + 480)) )
      {
        v24 = 1;
      }
      else
      {
        if ( (v9 & 3) != 0 )
        {
          NtfsReleaseRangeInternal(&v46);
          v9 = v46;
        }
        v24 = CcZeroData(a3, &StartOffset, &v42, v31);
      }
      if ( !v24 )
        goto LABEL_94;
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v32, a2, (LARGE_INTEGER)v42.QuadPart);
      StartOffset = v42;
    }
    v44.QuadPart = v26 & v41.QuadPart;
    v27 = v45;
    v42.QuadPart = (((v26 & v41.QuadPart) + *(unsigned int *)(v45 + 472)) >> *(_BYTE *)(v45 + 480)) - 1;
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx(a1, a2, 0);
      v38 = 1;
    }
    NtfsDeleteAllocation(
      a1,
      a3,
      (struct _CC_FILE_SIZES *)a2,
      (StartOffset.QuadPart + *(unsigned int *)(v27 + 472)) >> *(_BYTE *)(v27 + 480),
      v42.QuadPart,
      1,
      1);
    if ( *(_BYTE *)(a2 + 444) )
      *(LARGE_INTEGER *)(a2 + 448) = v44;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 168), v28);
    if ( v38 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v30 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v30 == v30 )
          break;
        NtfsReleaseFcb(a1, *v30 - 72LL, v29);
      }
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
    }
    if ( v44.QuadPart == v41.QuadPart )
      goto LABEL_47;
    if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
      && *(_QWORD *)(a2 + 16)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      if ( (v9 & 3) != 0 )
        NtfsReleaseRangeInternal(&v46);
      v33 = Wait;
      NtfsAcquireRange(a1, a2, v44.QuadPart, v41.QuadPart - v44.QuadPart, Wait != 0 ? 20 : 16, (__int64)&v46);
      v9 = v46;
    }
    else
    {
      v33 = Wait;
    }
    if ( NtfsIsCompressionUnitFullySparse(a1, a2, v41.QuadPart >> *(_BYTE *)(v27 + 480)) )
    {
      v24 = 1;
    }
    else
    {
      if ( (v9 & 3) != 0 )
      {
        NtfsReleaseRangeInternal(&v46);
        v9 = v46;
      }
      v24 = CcZeroData(a3, &v44, &v41, v33);
    }
    if ( v24 )
    {
      NtfsUpdateVdlAndSnapshot(v34, a2, a5 + a4);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_47:
      v24 = 1;
    }
  }
  else if ( StartOffset.QuadPart == v41.QuadPart )
  {
    v24 = 1;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 4u;
LABEL_7:
    v18 = StartOffset;
    while ( 1 )
    {
      v19 = v41.QuadPart - v18.QuadPart;
      if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
      {
        v20 = v19 <= 0x20000000;
        v35.QuadPart = v18.QuadPart + 0x20000000;
        if ( v20 )
          v35 = v41;
        EndOffset = v35;
        v22 = NtfsZeroDaxRange(a1, a2, a3, v18, v35.QuadPart);
      }
      else
      {
        v20 = v19 <= 0x2000000;
        v21.QuadPart = v18.QuadPart + 0x2000000;
        if ( v20 )
          v21 = v41;
        EndOffset = v21;
        v22 = CcZeroData(a3, &StartOffset, &EndOffset, v12);
      }
      if ( !v22 )
        break;
      v18 = EndOffset;
      StartOffset = EndOffset;
      if ( EndOffset.QuadPart == v41.QuadPart )
        goto LABEL_14;
      if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
      {
        LOBYTE(v12) = Wait;
        if ( a1 != *(_QWORD *)(a1 + 104) )
          continue;
      }
      if ( NtfsHasPagingResourceWaiters(a2) )
        break;
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v36);
      if ( (*(_QWORD *)(a1 + 56) == a2 || *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) == a2)
        && *(_QWORD *)(a2 + 112) != a2 + 112 )
      {
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        break;
      }
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
      v10 = v45;
      LOBYTE(v12) = Wait;
      goto LABEL_7;
    }
    v18 = StartOffset;
LABEL_14:
    v24 = 0;
    if ( v18.QuadPart != v16 )
    {
      v24 = v18.QuadPart == v41.QuadPart;
      if ( v18.QuadPart > a5 + a4 )
        v18.QuadPart = a5 + a4;
      v50 = v18;
      if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
      {
        if ( v18.QuadPart > *(_QWORD *)(a2 + 32) )
          v18 = *(LARGE_INTEGER *)(a2 + 32);
        v50 = v18;
      }
      ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))NtfsUpdateVdlAndSnapshot)(v23, a2, (LARGE_INTEGER)v18.QuadPart);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
LABEL_94:
  if ( (v9 & 3) != 0 )
    NtfsReleaseRangeInternal(&v46);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~4u;
  return v24;
}
