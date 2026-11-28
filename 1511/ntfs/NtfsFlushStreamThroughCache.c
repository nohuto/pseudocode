/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C0017D00
 * Callers:
 *     NtfsSetCompression @ 0x1C00FA070 (NtfsSetCompression.c)
 * Callees:
 *     NtfsFreeReservedClusters @ 0x1C0001AB0 (NtfsFreeReservedClusters.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001786C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0017890 (NtfsLockFsRtlHeader.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C001827C (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsGetAttributeListSize @ 0x1C009F540 (NtfsGetAttributeListSize.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsFlushUserStream @ 0x1C00DAD3C (NtfsFlushUserStream.c)
 *     NtfsIsRangeAllocated @ 0x1C00FBE98 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C00FCBDC (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsFlushStreamThroughCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        LARGE_INTEGER *a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7)
{
  _FILE_OBJECT *v10; // rcx
  __int64 v11; // r13
  _BYTE *v12; // r12
  __int64 v13; // rcx
  int v14; // eax
  int v15; // eax
  __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned int v19; // ecx
  __int64 v20; // rcx
  char v21; // cl
  __int64 v22; // r12
  __int64 v23; // r15
  int v24; // r9d
  char IsRangeAllocated; // al
  unsigned int v26; // edx
  __int64 v27; // r13
  LONGLONG v28; // rdx
  LONGLONG v29; // rcx
  char v30; // al
  __int64 v31; // rax
  char v32; // al
  int v33; // [rsp+20h] [rbp-88h]
  __int64 v34; // [rsp+30h] [rbp-78h] BYREF
  PMDL MdlChain; // [rsp+38h] [rbp-70h] BYREF
  PMDL v36; // [rsp+40h] [rbp-68h] BYREF
  __int64 v37; // [rsp+48h] [rbp-60h]
  _FILE_OBJECT *v38; // [rsp+50h] [rbp-58h]
  _DWORD v39[20]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v41; // [rsp+D0h] [rbp+28h]

  MdlChain = 0LL;
  v36 = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v38 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v37 = v11;
  v12 = a7;
LABEL_2:
  CcCanIWrite(v10, 0x40000u, 1u, 0);
  NtfsPurgeFileRecordCache(a1);
  NtfsAcquirePagingResourceExclusive(v13, a3, 1u);
  *v12 = 1;
  NtfsLockFsRtlHeader(a1, a3);
  v14 = *(_DWORD *)(a3 + 496);
  if ( (v14 & 0x10000) != 0 )
  {
    v19 = -1073741202;
LABEL_35:
    v41 = v19;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v19, 1193201LL);
    NtfsUnlockFsRtlHeader(a1, a3);
    NtfsReleasePagingResourcePriv(v20, a3);
    *v12 = 0;
    return v41;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v19 = -1073741816;
    goto LABEL_35;
  }
  v41 = 0;
  v15 = *(_DWORD *)(a3 + 184);
  if ( (v15 & 8) == 0
    && ((v15 & 0x80000) == 0
     || (dword_1C0073F50 & 0x200) != 0
     || NtfsGetAttributeListSize(a1, *(_QWORD *)(a3 + 168)) <= qword_1C00742F0) )
  {
    if ( *(_DWORD *)(a3 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v11 + 4752);
    if ( !*(_QWORD *)(a3 + 264) )
      NtfsCreateInternalAttributeStream(a1, a3, 0LL, 0LL, 0LL, 0LL);
    while ( 1 )
    {
      v16 = *(_QWORD *)(a3 + 32) - a4->QuadPart;
      if ( v16 <= 0 )
        break;
      if ( v16 + (a4->QuadPart & 0x3FFFF) > 0x40000 )
        v16 = 0x40000 - ((unsigned int)a4->QuadPart & 0x3FFFF);
      if ( *(__int16 *)(a3 + 444) < 0 )
      {
        v21 = *(_BYTE *)(v11 + 472);
        v22 = a4->QuadPart >> v21;
        v23 = (v16 + a4->QuadPart + *(unsigned int *)(v11 + 464)) >> v21;
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        NtfsPreloadAllocation(a1, a3, v22, v23 - 1);
        while ( 1 )
        {
          LOBYTE(v24) = 1;
          IsRangeAllocated = NtfsIsRangeAllocated(a3, v22, v23, v24, (__int64)&v34);
          v26 = (_DWORD)v34 << *(_DWORD *)(v11 + 472);
          if ( IsRangeAllocated )
            break;
          v27 = v26;
          v28 = *(_QWORD *)(a3 + 40);
          if ( a4->QuadPart + v27 > v28 && a4->QuadPart <= v28 )
          {
            if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1193370LL);
            v29 = v27 + a4->QuadPart;
            *(_QWORD *)(a3 + 40) = v29;
            if ( v29 > *(_QWORD *)(a3 + 32) )
            {
              if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1193373LL);
              *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
            }
          }
          if ( v23 - v22 <= v34 )
          {
            v16 = 0LL;
            v11 = v37;
            a4->QuadPart += (v23 - v22) << *(_BYTE *)(v37 + 472);
            goto LABEL_61;
          }
          v30 = NtfsCheckForReservedClusters(a3, v22, &v34);
          v11 = v37;
          if ( v30 && v34 < *(unsigned int *)(v37 + 4756) )
          {
            if ( v16 > *(unsigned int *)(v37 + 4752) )
              v16 = *(unsigned int *)(v37 + 4752);
            goto LABEL_61;
          }
          v22 += v34;
          v31 = (unsigned int)((_DWORD)v34 << *(_DWORD *)(v37 + 472));
          a4->QuadPart += v31;
          v16 -= v31;
          if ( !v16 )
            goto LABEL_61;
        }
        if ( v16 > v26 )
          v16 = v26;
LABEL_61:
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      }
      if ( v16 )
      {
        if ( v16 > 0 )
        {
          NtfsPurgeFileRecordCache(a1);
          if ( *(_DWORD *)(a3 + 436) && !NtfsReserveClusters(a1, a3, a4->QuadPart, v16, 0) )
          {
            v32 = NtfsStatusDebugFlags;
            if ( *(_QWORD *)(a1 + 144) )
            {
              *(_DWORD *)(a1 + 352) = 9;
              if ( v32 )
                NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1193465LL);
              NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1193465LL);
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1193474LL);
            NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1193474LL);
          }
          v36 = 0LL;
          MdlChain = 0LL;
          *(_DWORD *)(a1 + 8) |= 0x4000000u;
          FsRtlMdlReadEx(*(_QWORD *)(a3 + 264), a4, (unsigned int)v16, 0LL, &v36, v39);
          if ( v39[0] >= 0 )
            FsRtlPrepareMdlWriteEx(*(_QWORD *)(a3 + 264), a4, (unsigned int)v16, 0LL, &MdlChain, v39);
          if ( MdlChain )
            CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), a4, MdlChain);
          if ( v36 )
            CcMdlReadComplete(*(PFILE_OBJECT *)(a3 + 264), v36);
          *(_DWORD *)(a1 + 8) &= ~0x4000000u;
          NtfsNormalizeAndCleanupTransaction(a1, v39);
          LOBYTE(v33) = 0;
          *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, a3, a4, (unsigned int)v16, v33);
          if ( *(_DWORD *)(a1 + 16) == -1073741432 )
            *(_DWORD *)(a1 + 352) = 13;
          NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
          if ( *(_DWORD *)(a3 + 436) )
            NtfsFreeReservedClusters(a1, a3, a4->QuadPart, v16, 1);
          a4->QuadPart += v16;
          if ( a4->QuadPart != *(_QWORD *)(a3 + 32) )
          {
            NtfsUnlockFsRtlHeader(a1, a3);
            NtfsReleasePagingResourcePriv(v17, a3);
            v12 = a7;
            *a7 = 0;
            v10 = v38;
            goto LABEL_2;
          }
        }
        return v41;
      }
    }
  }
  return v41;
}
