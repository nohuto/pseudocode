/*
 * XREFs of NtfsFlushStreamThroughCache @ 0x1C001D7E0
 * Callers:
 *     NtfsSetCompression @ 0x1C0113EE0 (NtfsSetCompression.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     NtfsFreeReservedClusters @ 0x1C001DB00 (NtfsFreeReservedClusters.c)
 *     NtfsLockFsRtlHeader @ 0x1C001DED8 (NtfsLockFsRtlHeader.c)
 *     NtfsUnlockFsRtlHeader @ 0x1C001DF14 (NtfsUnlockFsRtlHeader.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetAttributeListSize @ 0x1C00AC3D4 (NtfsGetAttributeListSize.c)
 *     NtfsFlushUserStream @ 0x1C00B4F18 (NtfsFlushUserStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0149744 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0149964 (NtfsCheckForReservedClusters.c)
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
  int v14; // eax
  int v15; // eax
  __int64 QuadPart; // rdx
  __int64 v17; // rsi
  __int64 v18; // rcx
  unsigned int v20; // ecx
  char v21; // cl
  __int64 v22; // r12
  __int64 v23; // r13
  int v24; // r9d
  char IsRangeAllocated; // al
  unsigned int v26; // edx
  __int64 v27; // r15
  LONGLONG v28; // rdx
  int v29; // edx
  signed __int64 v30; // rcx
  signed __int64 v31; // r8
  bool v32; // zf
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rcx
  LONGLONG v35; // rcx
  int v36; // edx
  signed __int64 v37; // r8
  signed __int64 v38; // rcx
  bool v39; // zf
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rax
  char v42; // al
  __int64 v43; // rax
  char v44; // al
  __int64 v45; // [rsp+30h] [rbp-78h] BYREF
  __int64 v46; // [rsp+38h] [rbp-70h]
  PMDL MdlChain; // [rsp+40h] [rbp-68h] BYREF
  PMDL v48; // [rsp+48h] [rbp-60h] BYREF
  _FILE_OBJECT *v49; // [rsp+50h] [rbp-58h]
  NTSTATUS v50[20]; // [rsp+58h] [rbp-50h] BYREF
  unsigned int v52; // [rsp+D0h] [rbp+28h]

  v8 = a3;
  v9 = *(_QWORD *)(a2 + 184);
  MdlChain = 0LL;
  v48 = 0LL;
  v11 = *(_FILE_OBJECT **)(v9 + 48);
  v49 = v11;
  v12 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v46 = v12;
  v13 = a7;
  while ( 2 )
  {
    CcCanIWrite(v11, 0x40000u, 1u, 0);
    NtfsPurgeFileRecordCache(a1);
    NtfsAcquirePagingResourceExclusive(a1, v8, 1u);
    *v13 = 1;
    NtfsLockFsRtlHeader(a1, v8);
    v14 = *(_DWORD *)(v8 + 496);
    if ( (v14 & 0x10000) != 0 )
    {
      v20 = -1073741202;
LABEL_37:
      v52 = v20;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v20, 1193950LL);
      NtfsUnlockFsRtlHeader(a1, v8);
      if ( *(_WORD *)v8 != 1794 )
        v8 = *(_QWORD *)(v8 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v8 + 104));
      *v13 = 0;
      return v52;
    }
    if ( (v14 & 0x1000000) != 0 )
    {
      v20 = -1073741816;
      goto LABEL_37;
    }
    v52 = 0;
    v15 = *(_DWORD *)(v8 + 184);
    if ( (v15 & 8) != 0
      || (v15 & 0x80000) != 0
      && (dword_1C00841F0 & 0x200) == 0
      && NtfsGetAttributeListSize(a1, *(_QWORD *)(v8 + 168)) > qword_1C00845C0 )
    {
      return v52;
    }
    if ( *(_DWORD *)(v8 + 436) )
      a4->QuadPart &= -*(_DWORD *)(v12 + 4808);
    if ( !*(_QWORD *)(v8 + 264) )
      NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
    do
    {
      QuadPart = a4->QuadPart;
      v17 = *(_QWORD *)(v8 + 32) - a4->QuadPart;
      if ( v17 <= 0 )
        return v52;
      if ( v17 + (QuadPart & 0x3FFFF) > 0x40000 )
        v17 = 0x40000 - ((unsigned int)QuadPart & 0x3FFFF);
      if ( *(__int16 *)(v8 + 444) >= 0 )
        continue;
      v21 = *(_BYTE *)(v12 + 480);
      v22 = QuadPart >> v21;
      v23 = (v17 + QuadPart + *(unsigned int *)(v12 + 472)) >> v21;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
      NtfsPreloadAllocation(a1, v8, v22, v23 - 1);
      while ( 1 )
      {
        LOBYTE(v24) = 1;
        IsRangeAllocated = NtfsIsRangeAllocated(v8, v22, v23, v24, (__int64)&v45);
        v26 = (_DWORD)v45 << *(_DWORD *)(v12 + 480);
        if ( IsRangeAllocated )
          break;
        v27 = v26;
        v28 = *(_QWORD *)(v8 + 40);
        if ( v27 + a4->QuadPart > v28 && a4->QuadPart <= v28 )
        {
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194119LL);
          v29 = *(_DWORD *)(v8 + 184);
          if ( (v29 & 0x20000) != 0 )
          {
            v30 = v27 + a4->QuadPart;
            v31 = *(_QWORD *)(v8 + 448);
            if ( v31 < v30 )
            {
              v32 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_63;
            }
            if ( *(_QWORD *)(v8 + 40) > v30 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v30 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v29 & 0x200) != 0 )
                {
                  v32 = v31 == v30;
LABEL_63:
                  if ( !v32 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194119LL);
                }
                v34 = v27 + a4->QuadPart;
LABEL_67:
                *(_QWORD *)(v8 + 448) = v34;
              }
              else
              {
                v33 = (v30 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v33 < v31 )
                {
                  if ( (v29 & 0x200) != 0 && v31 != v33 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194119LL);
                  v34 = (v27 + a4->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_67;
                }
              }
            }
          }
          v35 = v27 + a4->QuadPart;
          *(_QWORD *)(v8 + 40) = v35;
          if ( v35 <= *(_QWORD *)(v8 + 32) )
            goto LABEL_92;
          if ( (*(_DWORD *)(v8 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 1194122LL);
          v36 = *(_DWORD *)(v8 + 184);
          if ( (v36 & 0x20000) != 0 )
          {
            v37 = *(_QWORD *)(v8 + 448);
            v38 = *(_QWORD *)(v8 + 32);
            if ( v37 < v38 )
            {
              v39 = (*(_DWORD *)(v8 + 184) & 0x200) == 0;
              goto LABEL_86;
            }
            if ( *(_QWORD *)(v8 + 40) > v38 )
            {
              if ( !*(_QWORD *)(*(_QWORD *)(v8 + 272) + 16LL) || v38 == 0x7FFFFFFFFFFFFFFFLL )
              {
                if ( (v36 & 0x200) != 0 )
                {
                  v39 = v37 == v38;
LABEL_86:
                  if ( !v39 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194122LL);
                }
                v41 = *(_QWORD *)(v8 + 32);
LABEL_90:
                *(_QWORD *)(v8 + 448) = v41;
              }
              else
              {
                v40 = (v38 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v40 < v37 )
                {
                  if ( (v36 & 0x200) != 0 && v37 != v40 && (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 1194122LL);
                  v41 = (*(_QWORD *)(v8 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
                  goto LABEL_90;
                }
              }
            }
          }
          *(_QWORD *)(v8 + 40) = *(_QWORD *)(v8 + 32);
        }
LABEL_92:
        if ( v23 - v22 <= v45 )
        {
          v17 = 0LL;
          v12 = v46;
          a4->QuadPart += (v23 - v22) << *(_BYTE *)(v46 + 480);
          goto LABEL_103;
        }
        v42 = NtfsCheckForReservedClusters(v8, v22, &v45, 0LL);
        v12 = v46;
        if ( v42 && v45 < *(unsigned int *)(v46 + 4812) )
        {
          if ( v17 > *(unsigned int *)(v46 + 4808) )
            v17 = *(unsigned int *)(v46 + 4808);
          goto LABEL_103;
        }
        v22 += v45;
        v43 = (unsigned int)((_DWORD)v45 << *(_DWORD *)(v46 + 480));
        a4->QuadPart += v43;
        v17 -= v43;
        if ( !v17 )
          goto LABEL_103;
      }
      if ( v17 > v26 )
        v17 = v26;
LABEL_103:
      NtfsReleaseFcb(a1, *(_QWORD *)(v8 + 168));
    }
    while ( !v17 );
    if ( v17 > 0 )
    {
      NtfsPurgeFileRecordCache(a1);
      if ( *(_DWORD *)(v8 + 436) && !NtfsReserveClusters(a1, v8, a4->QuadPart, v17, 0) )
      {
        v44 = NtfsStatusDebugFlags;
        if ( *(_QWORD *)(a1 + 144) )
        {
          *(_DWORD *)(a1 + 352) = 9;
          if ( v44 )
            NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1194214LL);
          NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1194214LL);
        }
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 1194223LL);
        NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 1194223LL);
      }
      v48 = 0LL;
      MdlChain = 0LL;
      *(_DWORD *)(a1 + 8) |= 0x4000000u;
      FsRtlMdlReadEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v17, 0LL, &v48, v50);
      if ( v50[0] >= 0 )
        FsRtlPrepareMdlWriteEx(*(_QWORD *)(v8 + 264), a4, (unsigned int)v17, 0LL, &MdlChain, v50);
      if ( MdlChain )
        CcMdlWriteComplete(*(PFILE_OBJECT *)(v8 + 264), a4, MdlChain);
      if ( v48 )
        CcMdlReadComplete(*(PFILE_OBJECT *)(v8 + 264), v48);
      *(_DWORD *)(a1 + 8) &= ~0x4000000u;
      NtfsNormalizeAndCleanupTransaction(a1, v50);
      *(_DWORD *)(a2 + 48) = NtfsFlushUserStream(a1, v8, (_DWORD)a4, v17, 0);
      if ( *(_DWORD *)(a1 + 16) == -1073741432 )
        *(_DWORD *)(a1 + 352) = 13;
      NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
      if ( *(_DWORD *)(v8 + 436) )
        NtfsFreeReservedClusters(a1, v8, a4->QuadPart, v17, 1);
      a4->QuadPart += v17;
      if ( a4->QuadPart != *(_QWORD *)(v8 + 32) )
      {
        NtfsUnlockFsRtlHeader(a1, v8);
        v18 = v8;
        if ( *(_WORD *)v8 != 1794 )
          v18 = *(_QWORD *)(v8 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
        v13 = a7;
        *a7 = 0;
        v12 = v46;
        v11 = v49;
        continue;
      }
    }
    return v52;
  }
}
