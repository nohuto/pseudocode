/*
 * XREFs of NtfsZeroData @ 0x1C0113F74
 * Callers:
 *     NtfsCommonWrite @ 0x1C0011930 (NtfsCommonWrite.c)
 *     NtfsGetFileExtentsForZeroCopy @ 0x1C003A11C (NtfsGetFileExtentsForZeroCopy.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     TxfRedoWriteFile @ 0x1C01F1584 (TxfRedoWriteFile.c)
 * Callees:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00016E8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001870 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C000C6A0 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireRange @ 0x1C001F26C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     NtfsZeroEndOfSectorCached @ 0x1C0021718 (NtfsZeroEndOfSectorCached.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsHasPagingResourceWaiters @ 0x1C003473C (NtfsHasPagingResourceWaiters.c)
 *     NtfsZeroDaxRange @ 0x1C0035A5C (NtfsZeroDaxRange.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateVdlAndSnapshot @ 0x1C01146B8 (NtfsUpdateVdlAndSnapshot.c)
 */

char __fastcall NtfsZeroData(__int64 a1, __int64 a2, PFILE_OBJECT FileObject, __int64 a4, __int64 a5)
{
  PFILE_OBJECT v6; // r10
  char v9; // r13
  __int64 v10; // r14
  int v11; // edi
  BOOLEAN v12; // r9
  int v13; // edx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r15
  __int64 v17; // rdx
  int v18; // eax
  PIRP TopLevelIrp; // rax
  __int64 v20; // r14
  BOOLEAN v21; // di
  __int64 v22; // rcx
  char v23; // di
  __int64 v24; // rdi
  _QWORD *v25; // rdx
  BOOLEAN v26; // r15
  __int64 v27; // rcx
  LARGE_INTEGER v28; // r8
  __int64 v29; // rax
  LARGE_INTEGER v30; // rcx
  char v31; // al
  __int64 v32; // rcx
  bool v33; // cc
  LARGE_INTEGER v34; // rax
  BOOLEAN Wait; // [rsp+40h] [rbp-98h]
  char v37; // [rsp+42h] [rbp-96h]
  LARGE_INTEGER StartOffset; // [rsp+48h] [rbp-90h] BYREF
  LARGE_INTEGER v39; // [rsp+50h] [rbp-88h] BYREF
  LARGE_INTEGER EndOffset; // [rsp+58h] [rbp-80h] BYREF
  LARGE_INTEGER v41; // [rsp+60h] [rbp-78h] BYREF
  LARGE_INTEGER v42; // [rsp+68h] [rbp-70h] BYREF
  __int64 v43; // [rsp+70h] [rbp-68h]
  int v44; // [rsp+78h] [rbp-60h] BYREF
  __int64 v45; // [rsp+80h] [rbp-58h]
  __int64 v46; // [rsp+88h] [rbp-50h]
  __int64 v47; // [rsp+90h] [rbp-48h]
  LARGE_INTEGER v48; // [rsp+98h] [rbp-40h]

  v6 = FileObject;
  v37 = 0;
  v9 = 0;
  v44 = 0;
  v45 = 0LL;
  v46 = 0LL;
  v47 = 0LL;
  v43 = *(_QWORD *)(a2 + 176);
  v10 = v43;
  v11 = *(_DWORD *)(a2 + 436);
  v12 = *(_BYTE *)(a1 + 8) & 1;
  Wait = v12;
  v13 = *(_DWORD *)(v43 + 356);
  v14 = a4 + v13 - 1;
  v15 = -v13;
  v16 = v14 & v15;
  StartOffset.QuadPart = v14 & v15;
  v17 = a5;
  v39.QuadPart = v15 & (a5 + v14);
  if ( !v11 && v16 != a4 && (*(_DWORD *)(a2 + 184) & 8) == 0 )
  {
    if ( (*(_DWORD *)(v43 + 24) & 0x40000) != 0
      || ((v18 = *(_DWORD *)(a1 + 396), (v18 & 0x80008) == 0) || (v18 & 0x40) != 0 || *(_QWORD *)(a1 + 72))
      && ((a1 != *(_QWORD *)(a1 + 104) || (TopLevelIrp = IoGetTopLevelIrp(), v6 = FileObject, !*(_BYTE *)TopLevelIrp))
       && *(_QWORD *)(a1 + 72)
       || !*((_QWORD *)v6 + 6)
       || (*(_BYTE *)(a2 + 4) & 0x20) != 0) )
    {
      NtfsZeroEndOfSectorNonCached(a1, *(_QWORD *)(a1 + 72), a2, a4);
    }
    else
    {
      NtfsZeroEndOfSectorCached(v15, (__int64)v6, a2, a4);
    }
    v17 = a5;
    v12 = Wait;
    v6 = FileObject;
  }
  if ( ((*(_DWORD *)(a2 + 184) & 0x80000) != 0 || (*(_WORD *)(a2 + 444) & 0x8000) != 0)
    && v17 > (unsigned int)(2 * *(_DWORD *)(a2 + 436)) )
  {
    v20 = -v11;
    EndOffset.QuadPart = v20 & (StartOffset.QuadPart + v11 - 1);
    if ( EndOffset.QuadPart != StartOffset.QuadPart )
    {
      if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
        && *(_QWORD *)(a2 + 16)
        && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
        && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
      {
        v21 = Wait;
        NtfsAcquireRange(
          a1,
          a2,
          StartOffset.QuadPart,
          EndOffset.QuadPart - StartOffset.QuadPart,
          (Wait != 0 ? 4 : 0) | 0x10,
          (__int64)&v44);
        v9 = v44;
      }
      else
      {
        v21 = Wait;
      }
      if ( NtfsIsCompressionUnitFullySparse(a1, a2, StartOffset.QuadPart >> *(_BYTE *)(v43 + 480)) )
      {
        v23 = 1;
      }
      else
      {
        if ( (v9 & 3) != 0 )
        {
          NtfsReleaseRangeInternal(&v44);
          v9 = v44;
        }
        v23 = CcZeroData(FileObject, &StartOffset, &EndOffset, v21);
      }
      if ( !v23 )
        goto LABEL_94;
      NtfsUpdateVdlAndSnapshot(v22, a2);
      StartOffset = EndOffset;
    }
    v42.QuadPart = v39.QuadPart & v20;
    v24 = v43;
    EndOffset.QuadPart = (((v39.QuadPart & v20) + *(unsigned int *)(v43 + 472)) >> *(_BYTE *)(v43 + 480)) - 1;
    if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      NtfsPurgeFileRecordCache(a1);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a2, 0);
      v37 = 1;
    }
    NtfsDeleteAllocation(
      a1,
      FileObject,
      (struct _CC_FILE_SIZES *)a2,
      (StartOffset.QuadPart + *(unsigned int *)(v24 + 472)) >> *(_BYTE *)(v24 + 480),
      EndOffset.QuadPart,
      1,
      1);
    if ( *(_BYTE *)(a2 + 444) )
      *(LARGE_INTEGER *)(a2 + 448) = v42;
    NtfsCheckpointCurrentTransaction(a1);
    NtfsFreeSnapshotsForFcb(a1, *(_QWORD *)(a2 + 168));
    if ( v37 )
    {
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v25 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v25 == v25 )
          break;
        NtfsReleaseFcb(a1, *v25 - 72LL);
      }
    }
    if ( (*(_DWORD *)(a2 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)(a2 + 168) + 144LL) = *(_QWORD *)(a2 + 456);
      *(_DWORD *)(*(_QWORD *)(a2 + 168) + 168LL) |= 0x40000000u;
    }
    if ( v42.QuadPart == v39.QuadPart )
      goto LABEL_61;
    if ( ((*(_WORD *)(a2 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a2 + 432))
      && *(_QWORD *)(a2 + 16)
      && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 168) + 104LL))
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 96LL) + 64LL)) )
    {
      if ( (v9 & 3) != 0 )
        NtfsReleaseRangeInternal(&v44);
      v26 = Wait;
      NtfsAcquireRange(a1, a2, v42.QuadPart, v39.QuadPart - v42.QuadPart, (Wait != 0 ? 4 : 0) | 0x10, (__int64)&v44);
      v9 = v44;
    }
    else
    {
      v26 = Wait;
    }
    if ( NtfsIsCompressionUnitFullySparse(a1, a2, v39.QuadPart >> *(_BYTE *)(v24 + 480)) )
    {
      v23 = 1;
    }
    else
    {
      if ( (v9 & 3) != 0 )
      {
        NtfsReleaseRangeInternal(&v44);
        v9 = v44;
      }
      v23 = CcZeroData(FileObject, &v42, &v39, v26);
    }
    if ( v23 )
    {
      NtfsUpdateVdlAndSnapshot(v27, a2);
      NtfsCheckpointCurrentTransaction(a1);
LABEL_61:
      v23 = 1;
    }
  }
  else if ( StartOffset.QuadPart == v39.QuadPart )
  {
    v23 = 1;
  }
  else
  {
    *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) |= 4u;
LABEL_65:
    v28 = StartOffset;
    while ( 1 )
    {
      v29 = v39.QuadPart - v28.QuadPart;
      if ( (*(_DWORD *)(a2 + 184) & 0x20000) != 0 )
      {
        v30.QuadPart = v28.QuadPart + 0x20000000;
        if ( v29 <= 0x20000000 )
          v30 = v39;
        v41 = v30;
        if ( v30.QuadPart > a4 + v17 )
          v30.QuadPart = a4 + v17;
        v31 = NtfsZeroDaxRange(a1, a2, v6, v28, v30.QuadPart);
      }
      else
      {
        v33 = v29 <= 0x2000000;
        v34.QuadPart = v28.QuadPart + 0x2000000;
        if ( v33 )
          v34 = v39;
        v41 = v34;
        v31 = CcZeroData(v6, &StartOffset, &v41, v12);
      }
      if ( !v31 )
        break;
      v28 = v41;
      StartOffset = v41;
      if ( v41.QuadPart == v39.QuadPart )
        goto LABEL_86;
      if ( (*(_DWORD *)(v10 + 24) & 0x40000) != 0 )
      {
        v6 = FileObject;
        v12 = Wait;
        v17 = a5;
        if ( a1 != *(_QWORD *)(a1 + 104) )
          continue;
      }
      if ( NtfsHasPagingResourceWaiters(a2) )
        break;
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      if ( *(_QWORD *)(a1 + 56) != a2 && *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) != a2
        || *(_QWORD *)(a2 + 112) == a2 + 112 )
      {
        FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        v10 = v43;
        v6 = FileObject;
        v12 = Wait;
        v17 = a5;
        goto LABEL_65;
      }
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
      break;
    }
    v28 = StartOffset;
LABEL_86:
    v23 = 0;
    if ( v28.QuadPart != v16 )
    {
      v23 = v28.QuadPart == v39.QuadPart;
      if ( v28.QuadPart > a4 + a5 )
        v28.QuadPart = a4 + a5;
      v48 = v28;
      if ( (*(_DWORD *)(a1 + 12) & 0x20000000) != 0 )
      {
        if ( v28.QuadPart > *(_QWORD *)(a2 + 32) )
          v28 = *(LARGE_INTEGER *)(a2 + 32);
        v48 = v28;
      }
      NtfsUpdateVdlAndSnapshot(v32, a2);
      NtfsCheckpointCurrentTransaction(a1);
    }
  }
LABEL_94:
  if ( (v9 & 3) != 0 )
    NtfsReleaseRangeInternal(&v44);
  *(_DWORD *)(*(_QWORD *)(a1 + 104) + 4LL) &= ~4u;
  return v23;
}
