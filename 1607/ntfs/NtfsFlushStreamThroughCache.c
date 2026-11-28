/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C001ACEC
 * Callers:
 *     NtfsSetCompression @ 0x1C00F8400 (NtfsSetCompression.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFreeReservedClusters @ 0x1C001B430 (NtfsFreeReservedClusters.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001C0C0 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001C0F8 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsFlushUserStream @ 0x1C00A180C (NtfsFlushUserStream.c)
 *     NtfsGetAttributeListSize @ 0x1C00A310C (NtfsGetAttributeListSize.c)
 *     NtfsIsRangeAllocated @ 0x1C010EC24 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C010EE40 (NtfsCheckForReservedClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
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
  __int64 v11; // r15
  _BYTE *v12; // r12
  __int64 v13; // rcx
  int v14; // eax
  unsigned int v15; // ecx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rsi
  char v19; // cl
  __int64 v20; // r12
  __int64 v21; // r13
  int v22; // r9d
  char IsRangeAllocated; // al
  unsigned int v24; // edx
  __int64 v25; // r15
  LONGLONG v26; // rdx
  int v27; // edx
  signed __int64 v28; // rcx
  signed __int64 v29; // r8
  bool v30; // zf
  signed __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  LONGLONG v33; // rcx
  int v34; // edx
  signed __int64 v35; // r8
  signed __int64 v36; // rcx
  bool v37; // zf
  signed __int64 v38; // rcx
  unsigned __int64 v39; // rax
  char v40; // al
  __int64 v41; // rax
  char v42; // al
  __int64 v43; // rcx
  __int64 v45; // [rsp+30h] [rbp-78h] BYREF
  __int64 v46; // [rsp+38h] [rbp-70h]
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  PMDL v48; // [rsp+48h] [rbp-60h] BYREF
  _FILE_OBJECT *v49; // [rsp+50h] [rbp-58h]
  NTSTATUS v50[20]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v52; // [rsp+D0h] [rbp+28h]

  MdlChain = 0LL;
  v48 = 0LL;
  v10 = *(_FILE_OBJECT **)(*(_QWORD *)(a2 + 184) + 48LL);
  v49 = v10;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v46 = v11;
  v12 = a7;
  while ( 2 )
  {
    CcCanIWrite(v10, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquirePagingResourceExclusive(v13, a3, 1u);
    *v12 = 1;
    NtfsLockFsRtlHeader(a1, a3);
    v14 = *(_DWORD *)(a3 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      v15 = -1073741202;
LABEL_6:
      v52 = v15;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v15, 1193841LL);
      NtfsUnlockFsRtlHeader(a1, a3);
      NtfsReleasePagingResourcePriv(v16, a3);
      *v12 = 0;
      return v52;
    }
    if ( (v14 & 0x1000000) != 0 )
    {
      v15 = -1073741816;
      goto LABEL_6;
    }
    v52 = 0;
    v17 = *(_DWORD *)(a3 + 184);
    if ( (v17 & 8) != 0
      || (v17 & 0x80000) != 0
      && (dword_1C0078E70 & 0x200) == 0
      && NtfsGetAttributeListSize(a1, *(_QWORD *)(a3 + 168)) > qword_1C0079230 )
    {
      return v52;
    }
    if ( *(_DWORD *)(a3 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v11 + 4760);
    if ( !*(_QWORD *)(a3 + 264) )
      NtfsCreateInternalAttributeStream(a1, 0LL, 0LL);
    do
    {
      v18 = *(_QWORD *)(a3 + 32) - a4->QuadPart;
      if ( v18 <= 0 )
        return v52;
      if ( v18 + (a4->QuadPart & 0x3FFFF) > 0x40000 )
        v18 = 0x40000 - ((unsigned int)a4->QuadPart & 0x3FFFF);
      if ( *(__int16 *)(a3 + 444) >= 0 )
        continue;
      v19 = *(_BYTE *)(v11 + 480);
      v20 = a4->QuadPart >> v19;
      v21 = (v18 + a4->QuadPart + *(unsigned int *)(v11 + 472)) >> v19;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, a3, 0);
      NtfsPreloadAllocationInternal(a1, a3, 0, v20, v21 - 1, 0LL);
      while ( 1 )
      {
        LOBYTE(v22) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(a3, v20, v21, v22, (__int64)&v45);
        v24 = (_DWORD)v45 << *(_DWORD *)(v11 + 480);
        if ( IsRangeAllocated )
          break;
        v25 = v24;
        v26 = *(_QWORD *)(a3 + 40);
        if ( v25 + a4->QuadPart > v26 && a4->QuadPart <= v26 )
        {
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194010LL);
          v27 = *(_DWORD *)(a3 + 184);
          if ( (v27 & 0x20000) != 0 )
          {
            v28 = v25 + a4->QuadPart;
            v29 = *(_QWORD *)(a3 + 448);
            if ( v29 < v28 )
            {
              v30 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
              goto LABEL_42;
            }
            if ( *(_QWORD *)(a3 + 40) > v28 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v28 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v27 & 0x200) != 0 )
                {
                  v30 = v29 == v28;
LABEL_42:
                  if ( !v30 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194010LL);
                }
                v32 = v25 + a4->QuadPart;
LABEL_46:
                *(_QWORD *)(a3 + 448) = v32;
              }
              else
              {
                v31 = (v28 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v31 < v29 )
                {
                  if ( (v27 & 0x200) != 0 && v29 != v31 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194010LL);
                  v32 = (v25 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_46;
                }
              }
            }
          }
          v33 = v25 + a4->QuadPart;
          *(_QWORD *)(a3 + 40) = v33;
          if ( v33 <= *(_QWORD *)(a3 + 32) )
            goto LABEL_71;
          if ( (*(_DWORD *)(a3 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194013LL);
          v34 = *(_DWORD *)(a3 + 184);
          if ( (v34 & 0x20000) != 0 )
          {
            v35 = *(_QWORD *)(a3 + 448);
            v36 = *(_QWORD *)(a3 + 32);
            if ( v35 < v36 )
            {
              v37 = (*(_DWORD *)(a3 + 184) & 0x200) == 0;
              goto LABEL_65;
            }
            if ( *(_QWORD *)(a3 + 40) > v36 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(a3 + 272) + 16LL) || v36 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v34 & 0x200) != 0 )
                {
                  v37 = v35 == v36;
LABEL_65:
                  if ( !v37 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194013LL);
                }
                v39 = *(_QWORD *)(a3 + 32);
LABEL_69:
                *(_QWORD *)(a3 + 448) = v39;
              }
              else
              {
                v38 = (v36 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v38 < v35 )
                {
                  if ( (v34 & 0x200) != 0 && v35 != v38 && NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194013LL);
                  v39 = (*(_QWORD *)(a3 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_69;
                }
              }
            }
          }
          *(_QWORD *)(a3 + 40) = *(_QWORD *)(a3 + 32);
        }
LABEL_71:
        if ( v21 - v20 <= v45 )
        {
          v18 = 0LL;
          v11 = v46;
          a4->QuadPart += (v21 - v20) << *(_BYTE *)(v46 + 480);
          goto LABEL_82;
        }
        v40 = NtfsCheckForReservedClusters(a3, v20, &v45);
        v11 = v46;
        if ( v40 && v45 < *(unsigned int *)(v46 + 4764) )
        {
          if ( v18 > *(unsigned int *)(v46 + 4760) )
            v18 = *(unsigned int *)(v46 + 4760);
          goto LABEL_82;
        }
        v20 += v45;
        v41 = (unsigned int)((_DWORD)v45 << *(_DWORD *)(v46 + 480));
        a4->QuadPart += v41;
        v18 -= v41;
        if ( !v18 )
          goto LABEL_82;
      }
      if ( v18 > v24 )
        v18 = v24;
LABEL_82:
      NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
    }
    while ( !v18 );
    if ( v18 > 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(a3 + 436) && !(unsigned __int8)NtfsReserveClusters(a1, a3, a4->QuadPart, v18, 0) )
      {
        v42 = NtfsStatusDebugFlags;
        if ( *(_QWORD *)(a1 + 144) )
        {
          *(_DWORD *)(a1 + 352) = 9;
          if ( v42 )
            NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1194105LL);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1194105LL);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1194114LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1194114LL);
      }
      v48 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 8) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(a3 + 264), a4, (unsigned int)v18, 0LL, &v48, v50);
      if ( v50[0] >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(a3 + 264), a4, (unsigned int)v18, 0LL, &MdlChain, v50);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(a3 + 264), a4, MdlChain);
      if ( v48 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(a3 + 264), v48);
      *(_DWORD *)(a1 + 8) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, v50);
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, a3, (_DWORD)a4, v18, 0);
      if ( *(_DWORD *)(a1 + 16) == -1073741432 )
        *(_DWORD *)(a1 + 352) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      if ( *(_DWORD *)(a3 + 436) )
        NtfsFreeReservedClusters(a1, a3, a4->QuadPart, v18, 1);
      a4->QuadPart += v18;
      if ( a4->QuadPart != *(_QWORD *)(a3 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, a3);
        NtfsReleasePagingResourcePriv(v43, a3);
        v12 = a7;
        *a7 = 0;
        v11 = v46;
        v10 = v49;
        continue;
      }
    }
    return v52;
  }
}
