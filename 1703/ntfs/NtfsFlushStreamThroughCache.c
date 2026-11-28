/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C0003E50
 * Callers:
 *     NtfsSetCompression @ 0x1C00ADC90 (NtfsSetCompression.c)
 * Callees:
 *     NtfsUnlockFsRtlHeader @ 0x1C000220C (NtfsUnlockFsRtlHeader.c)
 *     NtfsLockFsRtlHeader @ 0x1C0002240 (NtfsLockFsRtlHeader.c)
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsFreeReservedClusters @ 0x1C001909C (NtfsFreeReservedClusters.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushUserStream @ 0x1C00BFA28 (NtfsFlushUserStream.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsGetAttributeListSize @ 0x1C00E4830 (NtfsGetAttributeListSize.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C0116124 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0116344 (NtfsCheckForReservedClusters.c)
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
  __int64 v8; // rbx
  __int64 v9; // rax
  _FILE_OBJECT *v11; // rcx
  __int64 v12; // r15
  _BYTE *v13; // r12
  __int64 v14; // r8
  __int64 v15; // rcx
  int v16; // eax
  int v17; // eax
  __int64 v18; // rsi
  __int64 v19; // rcx
  unsigned int v21; // ecx
  char v22; // cl
  __int64 v23; // r12
  __int64 v24; // r13
  int v25; // r9d
  char IsRangeAllocated; // al
  unsigned int v27; // edx
  __int64 v28; // r15
  LONGLONG v29; // rdx
  int v30; // edx
  signed __int64 v31; // rcx
  signed __int64 v32; // r8
  bool v33; // zf
  signed __int64 v34; // rcx
  unsigned __int64 v35; // rcx
  LONGLONG v36; // rcx
  int v37; // edx
  signed __int64 v38; // r8
  signed __int64 v39; // rcx
  bool v40; // zf
  signed __int64 v41; // rcx
  unsigned __int64 v42; // rax
  char v43; // al
  __int64 v44; // rax
  char v45; // al
  __int64 v46; // [rsp+30h] [rbp-78h] BYREF
  __int64 v47; // [rsp+38h] [rbp-70h]
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  PMDL v49; // [rsp+48h] [rbp-60h] BYREF
  _FILE_OBJECT *v50; // [rsp+50h] [rbp-58h]
  _DWORD v51[20]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v53; // [rsp+D0h] [rbp+28h]

  v8 = a3;
  v9 = *(_QWORD *)(a2 + 184);
  MdlChain = 0LL;
  v49 = 0LL;
  v11 = *(_FILE_OBJECT **)(v9 + 48);
  v50 = v11;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v47 = v12;
  v13 = a7;
  while ( 2 )
  {
    CcCanIWrite(v11, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    LOBYTE(v14) = 1;
    NtfsAcquirePagingResourceExclusive(v15, v8, v14);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v16 = *(_DWORD *)(v8 + 496);
    if ( (v16 & 0x10000) != 0 )
    {
      v21 = -1073741202;
LABEL_37:
      v53 = v21;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v21, 1193872LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
      *v13 = 0;
      return v53;
    }
    if ( (v16 & 0x1000000) != 0 )
    {
      v21 = -1073741816;
      goto LABEL_37;
    }
    v53 = 0;
    v17 = *(_DWORD *)(v8 + 184);
    if ( (v17 & 8) != 0
      || (v17 & 0x80000) != 0
      && (dword_1C007F1D0 & 0x200) == 0
      && NtfsGetAttributeListSize(a1, *(_QWORD *)(v8 + 168)) > qword_1C007F590 )
    {
      return v53;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4808);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    do
    {
      v18 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      if ( v18 <= 0 )
        return v53;
      if ( v18 + (a4->QuadPart & 0x3FFFF) > 0x40000 )
        v18 = 0x40000 - ((unsigned int)a4->QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        continue;
      v22 = *(_BYTE *)(v12 + 480);
      v23 = a4->QuadPart >> v22;
      v24 = (v18 + a4->QuadPart + *(unsigned int *)(v12 + 472)) >> v22;
      NtfsAcquireExclusiveScbEx(a1, v8, 0LL);
      NtfsPreloadAllocation(a1, v8, v23, v24 - 1);
      while ( 1 )
      {
        LOBYTE(v25) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v23, v24, v25, (__int64)&v46);
        v27 = (_DWORD)v46 << *(_DWORD *)(v12 + 480);
        if ( IsRangeAllocated )
          break;
        v28 = v27;
        v29 = *(_QWORD *)(v8 + 40);
        if ( v28 + a4->QuadPart > v29 && a4->QuadPart <= v29 )
        {
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194041LL);
          v30 = *(_DWORD *)(v8 + 184);
          if ( (v30 & 0x20000) != 0 )
          {
            v31 = v28 + a4->QuadPart;
            v32 = *(_QWORD *)(v8 + 448);
            if ( v32 < v31 )
            {
              v33 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_63;
            }
            if ( *(_QWORD *)(v8 + 40) > v31 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v31 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v30 & 0x200) != 0 )
                {
                  v33 = v32 == v31;
LABEL_63:
                  if ( !v33 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194041LL);
                }
                v35 = v28 + a4->QuadPart;
LABEL_67:
                *(_QWORD *)(v8 + 448) = v35;
              }
              else
              {
                v34 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v34 < v32 )
                {
                  if ( (v30 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194041LL);
                  v35 = (v28 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_67;
                }
              }
            }
          }
          v36 = v28 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v36;
          if ( v36 <= *(_QWORD *)(v8 + 32) )
            goto LABEL_92;
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194044LL);
          v37 = *(_DWORD *)(v8 + 184);
          if ( (v37 & 0x20000) != 0 )
          {
            v38 = *(_QWORD *)(v8 + 448);
            v39 = *(_QWORD *)(v8 + 32);
            if ( v38 < v39 )
            {
              v40 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_86;
            }
            if ( *(_QWORD *)(v8 + 40) > v39 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v39 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v37 & 0x200) != 0 )
                {
                  v40 = v38 == v39;
LABEL_86:
                  if ( !v40 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194044LL);
                }
                v42 = *(_QWORD *)(v8 + 32);
LABEL_90:
                *(_QWORD *)(v8 + 448) = v42;
              }
              else
              {
                v41 = (v39 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v41 < v38 )
                {
                  if ( (v37 & 0x200) != 0 && v38 != v41 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194044LL);
                  v42 = (*(_QWORD *)(v8 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_90;
                }
              }
            }
          }
          *(_QWORD *)(v8 + 40) = *(_QWORD *)(v8 + 32);
        }
LABEL_92:
        if ( v24 - v23 <= v46 )
        {
          v18 = 0LL;
          v12 = v47;
          a4->QuadPart += (v24 - v23) << *(_BYTE *)(v47 + 480);
          goto LABEL_103;
        }
        v43 = NtfsCheckForReservedClusters(v8, v23, &v46, 0LL);
        v12 = v47;
        if ( v43 && v46 < *(unsigned int *)(v47 + 4812) )
        {
          if ( v18 > *(unsigned int *)(v47 + 4808) )
            v18 = *(unsigned int *)(v47 + 4808);
          goto LABEL_103;
        }
        v23 += v46;
        v44 = (unsigned int)((_DWORD)v46 << *(_DWORD *)(v47 + 480));
        a4->QuadPart += v44;
        v18 -= v44;
        if ( !v18 )
          goto LABEL_103;
      }
      if ( v18 > v27 )
        v18 = v27;
LABEL_103:
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    }
    while ( !v18 );
    if ( v18 > 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(v8 + 436) && !NtfsReserveClusters(a1, v8, a4->QuadPart, v18, 0) )
      {
        v45 = NtfsStatusDebugFlags;
        if ( *(_QWORD *)(a1 + 144) )
        {
          *(_DWORD *)(a1 + 352) = 9;
          if ( v45 )
            NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1194136LL);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1194136LL);
          __debugbreak();
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1194145LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1194145LL);
        __debugbreak();
      }
      v49 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 8) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v18, 0LL, &v49, v51);
      if ( v51[0] >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v18, 0LL, &MdlChain, v51);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
      if ( v49 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v49);
      *(_DWORD *)(a1 + 8) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, v51);
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v18, 0);
      if ( *(_DWORD *)(a1 + 16) == -1073741432 )
        *(_DWORD *)(a1 + 352) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, a2 + 48);
      if ( *(_DWORD *)(v8 + 436) )
        NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v18, 1);
      a4->QuadPart += v18;
      if ( a4->QuadPart != *(_QWORD *)(v8 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, v8);
        v19 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v19 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 104));
        v13 = a7;
        *a7 = 0;
        v12 = v47;
        v11 = v50;
        continue;
      }
    }
    return v53;
  }
}
