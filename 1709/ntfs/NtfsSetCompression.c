/*
 * XREFs of NtfsSetCompression @ 0x1C0113EE0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseAllResources @ 0x1C001756C (NtfsReleaseAllResources.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C001D6C8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsEnforceReservation @ 0x1C001D6F0 (NtfsEnforceReservation.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001D7E0 (NtfsFlushStreamThroughCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B9458 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsTelemetryCompression @ 0x1C0116270 (NtfsTelemetryCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0153BBC (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  _IRP *v2; // r12
  __int64 v4; // rax
  _WORD *v5; // rbx
  __int64 v6; // r9
  __int64 v7; // r15
  __int64 v8; // r13
  __int16 v9; // bx
  __int64 v10; // rdi
  unsigned int i; // eax
  __int64 v12; // rcx
  __int64 v13; // r9
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // ecx
  _WORD *v17; // r12
  __int64 v18; // rcx
  volatile signed __int32 *v19; // rbx
  _DWORD *v20; // rdx
  __int16 v21; // cx
  int v22; // ebx
  __int16 v23; // bx
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // rcx
  _DWORD *v27; // r12
  int v28; // eax
  volatile signed __int32 *v29; // rbx
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // r9
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // edx
  _QWORD *v37; // rcx
  __int64 v39; // rcx
  unsigned int k; // ecx
  unsigned int v41; // ebx
  __int64 v42; // r8
  unsigned int j; // eax
  __int64 v44; // rdx
  __int64 v45; // [rsp+20h] [rbp-C8h]
  __int64 v46; // [rsp+28h] [rbp-C0h]
  __int64 v47; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v48; // [rsp+48h] [rbp-A0h] BYREF
  unsigned int v49; // [rsp+50h] [rbp-98h]
  int v50; // [rsp+54h] [rbp-94h]
  LARGE_INTEGER v51; // [rsp+60h] [rbp-88h] BYREF
  __int64 v52; // [rsp+68h] [rbp-80h] BYREF
  __int64 v53; // [rsp+70h] [rbp-78h] BYREF
  _DWORD *v54; // [rsp+78h] [rbp-70h]
  unsigned int v55; // [rsp+80h] [rbp-68h]
  unsigned int v56; // [rsp+84h] [rbp-64h]
  __int64 v57; // [rsp+88h] [rbp-60h]
  __int64 v58; // [rsp+90h] [rbp-58h]
  __int64 v59; // [rsp+98h] [rbp-50h]
  __int64 v60; // [rsp+A0h] [rbp-48h]
  char v62; // [rsp+100h] [rbp+18h] BYREF
  unsigned int v63; // [rsp+108h] [rbp+20h]

  v2 = (_IRP *)a2;
  LOWORD(v50) = 0;
  v62 = 0;
  v58 = 0LL;
  v57 = 0LL;
  v4 = *(_QWORD *)(a2 + 184);
  v54 = (_DWORD *)(v4 - 72);
  v5 = *(_WORD **)(a2 + 24);
  if ( *(_DWORD *)(v4 + 16) < 2u )
  {
    v41 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194452LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v41;
    v42 = 1194453LL;
    goto LABEL_180;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v53,
                       &v48,
                       (__int64)&v47,
                       (__int64)&v52,
                       0)
     - 2 > 1
    || (*(_DWORD *)(v48 + 4) & 4) != 0 )
  {
    v41 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194467LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v41;
    v42 = 1194468LL;
    goto LABEL_180;
  }
  v7 = v53;
  if ( (*(_DWORD *)(v53 + 24) & 0x40000) != 0 )
  {
    v41 = -1073740646;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226650LL, 1194477LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v41;
    v42 = 1194478LL;
    goto LABEL_180;
  }
  v8 = v52;
  if ( v52 && (*(_DWORD *)(v52 + 4) & 0x2000) != 0 )
  {
    v41 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194489LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v41;
    v42 = 1194490LL;
    goto LABEL_180;
  }
  if ( *v5 )
  {
    if ( (dword_1C00841F0 & 0x400) != 0 )
    {
      v41 = -1073740762;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221226534LL, 1194502LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073740762, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1194503LL;
      goto LABEL_180;
    }
    if ( (unsigned __int16)(*v5 - 1) > 1u )
    {
      v41 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1194523LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v6, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v41;
      v42 = 1194524LL;
      goto LABEL_180;
    }
    v9 = 1;
    v50 = 1;
    if ( !*(_BYTE *)(v53 + 840) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 1194517LL);
      LOBYTE(v6) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741808, v6, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1194518LL);
      return 3221225488LL;
    }
  }
  else
  {
    v9 = v50;
  }
  if ( (*(_DWORD *)(v53 + 4) & 0x2000000) != 0 )
  {
    v41 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 1194534LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v6, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v41;
    v42 = 1194535LL;
LABEL_180:
    NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
    return v41;
  }
  v10 = v47;
  if ( *(_QWORD *)(v47 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(a1, v48, 1u);
    for ( i = 0; ; ++i )
    {
      v55 = i;
      if ( i >= 2 )
        break;
      v12 = *(_QWORD *)(a1 + 8LL * i + 40);
      if ( !v12 || v12 == v48 )
      {
        *(_QWORD *)(a1 + 8LL * i + 40) = v48;
        break;
      }
    }
    v62 = 1;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
  v14 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
  if ( v14 && (*(_DWORD *)(v14 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v8) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3222863958LL, 1194561LL);
    v63 = -1072103338;
    goto LABEL_53;
  }
  v16 = *(_DWORD *)(v10 + 496);
  if ( (v16 & 0x10000) != 0 )
  {
    v49 = -1073741202;
LABEL_62:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v49, 1194566LL);
    v63 = v49;
    goto LABEL_53;
  }
  if ( (v16 & 0x1000000) != 0 )
  {
    v49 = -1073741816;
    goto LABEL_62;
  }
  v17 = (_WORD *)(v10 + 444);
  if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_68:
      v63 = -1073741808;
      goto LABEL_52;
    }
    v24 = 1194578LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, v24);
    goto LABEL_68;
  }
  if ( (v16 & 0x400000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_68;
    v24 = 1194585LL;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v10 + 240) == 160 && *(_DWORD *)(v10 + 680) == (_DWORD)v15 )
    NtfsUpdateIndexScbFromAttribute(a1, v10, v15, 0);
  v18 = 1795LL;
  if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v10, v7, v8, v9 | *v17 & 0xFF00);
    v63 = 0;
LABEL_52:
    v2 = (_IRP *)a2;
LABEL_53:
    v10 = v47;
    goto LABEL_32;
  }
  v19 = (volatile signed __int32 *)(v10 + 184);
  if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v10, 0LL, v13);
  v63 = NtfsEnforceReservation(v18, v10);
  if ( (v63 & 0x80000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v63, 1194633LL);
    goto LABEL_52;
  }
  v20 = v54;
  if ( v54[2] == -1 )
  {
    if ( (*(_DWORD *)(v10 + 496) & 0x40000) != 0 )
      goto LABEL_31;
    v21 = v50;
    if ( (_WORD)v50 )
    {
      if ( !*(_QWORD *)(v10 + 264) )
      {
        NtfsCreateInternalAttributeStream(a1, v10, 0, 0, 0LL, 0LL);
        v21 = v50;
      }
      NtfsChangeAttributeCompression(a1, v10, v7, v8, v21 | *v17 & 0xFF00);
      *(_QWORD *)(v10 + 448) = *(_QWORD *)(v10 + 40);
      _InterlockedOr(v19, 0x80000u);
      v20 = v54;
    }
    else
    {
      if ( !*(_BYTE *)v17 )
        goto LABEL_31;
      _InterlockedAnd(v19, 0xFFF7FFFF);
    }
    *(_DWORD *)(v10 + 496) |= 0x40000u;
    v20[2] = 0;
    v20[4] = 0;
    v8 = v52;
    v10 = v47;
    v7 = v53;
  }
  else if ( !(_WORD)v50 )
  {
    if ( (*v19 & 0x80000) != 0 )
    {
      _InterlockedAnd(v19, 0xFFF7FFFF);
      v20[2] = 0;
      v20[4] = 0;
      v8 = v52;
      v10 = v47;
      v7 = v53;
    }
    if ( !*(_BYTE *)v17 )
      goto LABEL_31;
  }
  v51.LowPart = v20[2];
  v51.HighPart = v20[4];
  if ( v20[6] > 5u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225599LL, 1194768LL);
    v63 = -1073741697;
    goto LABEL_52;
  }
  if ( (*v19 & 8) == 0 )
  {
    v58 = *(_QWORD *)(v10 + 456);
    NtfsReleaseAllResources(a1);
    v62 = 0;
    v2 = (_IRP *)a2;
    v22 = NtfsFlushStreamThroughCache(a1, a2, v10, &v51, v45, v46, &v62);
    v63 = v22;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
    if ( v22 < 0 )
      goto LABEL_32;
    v57 = *(_QWORD *)(v10 + 456);
  }
  v23 = v50;
  if ( !(_WORD)v50 )
    goto LABEL_184;
  if ( NtfsTelemetryGuard(0x200u) )
    NtfsTelemetryCompression(v7, v8 + 16, v58, v57);
  if ( !v23 )
  {
LABEL_184:
    if ( !v62 && *(_QWORD *)(v10 + 16) )
    {
      NtfsAcquirePagingResourceExclusive(a1, v48, 1u);
      v25 = 0;
      v56 = 0;
      while ( v25 < 2 )
      {
        v26 = *(_QWORD *)(a1 + 8LL * v25 + 40);
        if ( !v26 || v26 == v48 )
        {
          *(_QWORD *)(a1 + 8LL * v25 + 40) = v48;
          break;
        }
        v56 = ++v25;
      }
      v62 = 1;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v10, 0);
    v27 = (_DWORD *)(v10 + 496);
    v28 = *(_DWORD *)(v10 + 496);
    if ( (v28 & 0x10000) != 0 )
    {
      v49 = -1073741202;
    }
    else
    {
      if ( (v28 & 0x1000000) == 0 )
      {
        v29 = (volatile signed __int32 *)(v10 + 184);
        if ( (*(_DWORD *)(v10 + 184) & 8) == 0 )
        {
          v30 = -*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v10 + 436) - 1);
          if ( v30 < *(_QWORD *)(v10 + 24) )
          {
            v59 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
            NtfsDeleteAllocation(
              a1,
              *(_FILE_OBJECT **)(v59 + 48),
              (struct _CC_FILE_SIZES *)v10,
              v30 >> *(_BYTE *)(v7 + 480),
              0x7FFFFFFFFFFFFFFFLL,
              1u,
              1);
          }
          if ( *(__int16 *)(v10 + 444) < 0 )
          {
            v31 = *(_QWORD *)(v10 + 40);
            if ( *(_QWORD *)(v10 + 448) > v31 )
              v31 = *(_QWORD *)(v10 + 448);
            v32 = -*(_DWORD *)(v10 + 436) & (unsigned __int64)(v31 + *(_DWORD *)(v10 + 436) - 1);
            v33 = *(_QWORD *)(v10 + 24);
            if ( v32 < v33 )
            {
              v60 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
              NtfsDeleteAllocation(
                a1,
                *(_FILE_OBJECT **)(v60 + 48),
                (struct _CC_FILE_SIZES *)v10,
                v32 >> *(_BYTE *)(v7 + 480),
                (v33 >> *(_BYTE *)(v7 + 480)) - 1,
                1u,
                1);
            }
          }
          if ( (*v29 & 0x10) != 0 )
          {
            v34 = *(_QWORD *)(v10 + 168);
            v35 = *(_QWORD *)(v10 + 456);
            if ( *(_QWORD *)(v34 + 144) != v35 )
            {
              *(_QWORD *)(v34 + 144) = v35;
              *(_DWORD *)(*(_QWORD *)(v10 + 168) + 168LL) |= 0x40000000u;
            }
          }
          _InterlockedOr(v29, 1u);
          v8 = v52;
          v10 = v47;
          v7 = v53;
        }
        NtfsChangeAttributeCompression(a1, v10, v7, v8, *(_WORD *)(v10 + 444) & 0xFF00);
        *(_QWORD *)(v10 + 448) = 0LL;
        if ( (*v29 & 8) == 0 && *(__int16 *)(v10 + 444) >= 0 && *(_QWORD *)(v10 + 576) )
          NtfsDeleteReservedBitmap(v10);
        *v27 &= ~0x40000u;
        goto LABEL_31;
      }
      v49 = -1073741816;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v49, 1194842LL);
    v63 = v49;
    goto LABEL_52;
  }
LABEL_31:
  v63 = 0;
  v2 = (_IRP *)a2;
LABEL_32:
  if ( v54[2] != -1 )
  {
    if ( *(_BYTE *)(v10 + 444) )
    {
      _InterlockedOr((volatile signed __int32 *)(v10 + 184), 0x80000u);
      v10 = v47;
    }
    *(_DWORD *)(v10 + 496) &= ~0x40000u;
  }
  if ( v62 )
  {
    v36 = 0;
    v37 = (_QWORD *)(a1 + 40);
    while ( *v37 != v48 )
    {
      ++v36;
      ++v37;
      if ( v36 >= 2 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( j = 0; j < 2; ++j )
          {
            v44 = *(_QWORD *)(a1 + 8LL * j + 40);
            if ( !v44 || v44 == v48 )
            {
              *(_QWORD *)(a1 + 8LL * j + 40) = v48;
              goto LABEL_119;
            }
          }
        }
        else
        {
          v39 = v48;
          if ( *(_WORD *)v48 != 1794 )
            v39 = *(_QWORD *)(v48 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
          if ( a1 )
          {
            for ( k = 0; k < 2; ++k )
            {
              if ( *(_QWORD *)(a1 + 8LL * k + 40) == v48 )
                *(_QWORD *)(a1 + 8LL * k + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
LABEL_119:
  if ( (_BYTE)NtfsStatusDebugFlags && v63 )
    NtfsStatusTraceAndDebugInternal(a1, v63, 1195124LL);
  LOBYTE(v13) = v2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v2, v63, v13, (v63 & 0x80000000) == 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v63 )
      NtfsStatusTraceAndDebugInternal(0LL, v63, 1195125LL);
  }
  return v63;
}
