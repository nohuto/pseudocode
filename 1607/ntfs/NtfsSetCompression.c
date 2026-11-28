/*
 * XREFs of NtfsSetCompression @ 0x1C00F8400
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsEnforceReservation @ 0x1C0017654 (NtfsEnforceReservation.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsFlushStreamThroughCache @ 0x1C001ACEC (NtfsFlushStreamThroughCache.c)
 *     NtfsReleaseAllResources @ 0x1C001C128 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C009DDE4 (NtfsDeleteReservedBitmap.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B3790 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsTelemetryCompression @ 0x1C01081A4 (NtfsTelemetryCompression.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2)
{
  _IRP *v2; // r12
  __int16 v4; // bx
  __int64 v5; // rax
  __int64 v6; // r15
  unsigned __int16 *v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // r13
  __int64 v10; // r15
  int v11; // eax
  __int64 v12; // rcx
  __int64 i; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  signed __int64 v17; // r9
  int v18; // ecx
  _WORD *v19; // r12
  __int64 v20; // rcx
  volatile signed __int32 *v21; // rbx
  __int64 v22; // rcx
  _DWORD *v23; // rdx
  int v24; // ebx
  __int64 v25; // r8
  __int64 j; // rcx
  __int64 v27; // rdx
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
  unsigned int m; // ecx
  __int64 k; // rcx
  unsigned __int32 v41; // ebx
  __int64 v42; // r8
  __int64 v43; // rdx
  __int64 v44; // [rsp+20h] [rbp-C8h]
  __int64 v45; // [rsp+28h] [rbp-C0h]
  unsigned __int32 v46; // [rsp+40h] [rbp-A8h]
  unsigned __int32 v47; // [rsp+40h] [rbp-A8h]
  __int64 v48; // [rsp+50h] [rbp-98h]
  unsigned int v49; // [rsp+58h] [rbp-90h]
  LARGE_INTEGER v50; // [rsp+60h] [rbp-88h] BYREF
  __int64 v51; // [rsp+68h] [rbp-80h]
  __int64 v52; // [rsp+70h] [rbp-78h]
  _DWORD *v53; // [rsp+78h] [rbp-70h]
  int v54; // [rsp+80h] [rbp-68h]
  int v55; // [rsp+84h] [rbp-64h]
  __int64 v56; // [rsp+88h] [rbp-60h]
  __int64 v57; // [rsp+90h] [rbp-58h]
  __int64 v58; // [rsp+98h] [rbp-50h]
  __int64 v59; // [rsp+A0h] [rbp-48h]
  char v61; // [rsp+100h] [rbp+18h] BYREF
  int v62; // [rsp+108h] [rbp+20h]

  v2 = (_IRP *)a2;
  v4 = 0;
  v49 = 0;
  v61 = 0;
  v57 = 0LL;
  v56 = 0LL;
  v5 = *(_QWORD *)(a2 + 184);
  v53 = (_DWORD *)(v5 - 72);
  v6 = *(_QWORD *)(v5 + 48);
  v7 = *(unsigned __int16 **)(a2 + 24);
  if ( *(_DWORD *)(v5 + 16) < 2u )
  {
    v41 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194343LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194344LL;
    goto LABEL_178;
  }
  v8 = *(_QWORD *)(v6 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v52 = v9;
    v10 = *(_QWORD *)(v6 + 32);
    v51 = v10;
    v48 = *(_QWORD *)(v8 + 168);
    if ( !v10 )
    {
LABEL_174:
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194358LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1194359LL;
      goto LABEL_178;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v51 = 0LL;
    v11 = 1;
    v9 = v52;
  }
  if ( (unsigned int)(v11 - 2) > 1 || (*(_DWORD *)(v48 + 4) & 4) != 0 )
    goto LABEL_174;
  if ( (*(_DWORD *)(v9 + 24) & 0x40000) != 0 )
  {
    v41 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 1194368LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194369LL;
    goto LABEL_178;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v41 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194380LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194381LL;
    goto LABEL_178;
  }
  v12 = *v7;
  if ( (_WORD)v12 )
  {
    if ( (dword_1C0078E70 & 0x400) != 0 )
    {
      v41 = -1073740762;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000426, 1194393LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073740762, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1194394LL;
      goto LABEL_178;
    }
    LOWORD(v12) = v12 - 1;
    if ( (unsigned __int16)v12 > 1u )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194414LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1194415LL;
      goto LABEL_178;
    }
    v4 = 1;
    v49 = 1;
    if ( !*(_BYTE *)(v9 + 792) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 1194408LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741808, 1u, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1194409LL);
      return 3221225488LL;
    }
  }
  if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
  {
    v41 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1194425LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194426LL;
LABEL_178:
    NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
    return v41;
  }
  if ( *(_QWORD *)(v8 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(v12, v48, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v54 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v14 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v14 || v14 == v48 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = v48;
        break;
      }
    }
    v61 = 1;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
  v15 = *(_QWORD *)(*(_QWORD *)(v8 + 168) + 296LL);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190056, 1194452LL);
    v62 = -1072103338;
    goto LABEL_34;
  }
  v18 = *(_DWORD *)(v8 + 496);
  if ( (v18 & 0x10000) != 0 )
  {
    v46 = -1073741202;
LABEL_62:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v46, 1194457LL);
    v62 = v46;
    goto LABEL_34;
  }
  if ( (v18 & 0x1000000) != 0 )
  {
    v46 = -1073741816;
    goto LABEL_62;
  }
  v19 = (_WORD *)(v8 + 444);
  if ( (*(_WORD *)(v8 + 444) & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_68:
      v62 = -1073741808;
      goto LABEL_53;
    }
    v25 = 1194469LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v25);
    goto LABEL_68;
  }
  if ( (v18 & 0x400000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_68;
    v25 = 1194476LL;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v8 + 240) == 160 && *(_DWORD *)(v8 + 672) == (_DWORD)v16 )
    NtfsUpdateIndexScbFromAttribute(a1, v8, v16, 0);
  v20 = 1795LL;
  if ( (unsigned __int16)(*(_WORD *)v8 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v8, v9, v10, v4 | *v19 & 0xFF00);
    v62 = 0;
    goto LABEL_53;
  }
  v21 = (volatile signed __int32 *)(v8 + 184);
  if ( (*(_DWORD *)(v8 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v8, 0LL, v17);
  v62 = NtfsEnforceReservation(v20, v8);
  if ( v62 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v62, 1194524LL);
    goto LABEL_53;
  }
  v23 = v53;
  if ( v53[2] != -1 )
  {
    if ( !(_WORD)v49 )
    {
      if ( (*v21 & 0x80000) != 0 )
      {
        _InterlockedAnd(v21, 0xFFF7FFFF);
        v53[2] = 0;
        v23[4] = 0;
        v10 = v51;
        v9 = v52;
      }
      if ( !*(_BYTE *)v19 )
        goto LABEL_33;
    }
LABEL_42:
    v50.LowPart = v23[2];
    v50.HighPart = v23[4];
    if ( v23[6] > 5u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 1194659LL);
      v62 = -1073741697;
    }
    else
    {
      if ( (*v21 & 8) == 0 )
      {
        v57 = *(_QWORD *)(v8 + 456);
        NtfsReleaseAllResources(a1);
        v61 = 0;
        v2 = (_IRP *)a2;
        v24 = NtfsFlushStreamThroughCache(a1, a2, v8, &v50, v44, v45, &v61);
        v62 = v24;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
        if ( v24 < 0 )
          goto LABEL_34;
        v56 = *(_QWORD *)(v8 + 456);
      }
      if ( (_WORD)v49 )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCompression(v9, v10 + 16, v57, v56);
        goto LABEL_33;
      }
      if ( !v61 && *(_QWORD *)(v8 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(v22, v48, 1u);
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v55 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v27 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v27 || v27 == v48 )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = v48;
            break;
          }
        }
        v61 = 1;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v8, 0);
      v28 = *(_DWORD *)(v8 + 496);
      if ( (v28 & 0x10000) != 0 )
      {
        v47 = -1073741202;
      }
      else
      {
        if ( (v28 & 0x1000000) == 0 )
        {
          v29 = (volatile signed __int32 *)(v8 + 184);
          if ( (*(_DWORD *)(v8 + 184) & 8) == 0 )
          {
            v30 = -*(_DWORD *)(v8 + 436) & (*(_QWORD *)(v8 + 32) + *(_DWORD *)(v8 + 436) - 1);
            if ( v30 < *(_QWORD *)(v8 + 24) )
            {
              v58 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
              NtfsDeleteAllocation(
                a1,
                *(_FILE_OBJECT **)(v58 + 48),
                (struct _CC_FILE_SIZES *)v8,
                v30 >> *(_BYTE *)(v9 + 480),
                0x7FFFFFFFFFFFFFFFLL,
                1,
                1);
            }
            if ( *(__int16 *)(v8 + 444) < 0 )
            {
              v31 = *(_QWORD *)(v8 + 40);
              if ( *(_QWORD *)(v8 + 448) > v31 )
                v31 = *(_QWORD *)(v8 + 448);
              v32 = -*(_DWORD *)(v8 + 436) & (unsigned __int64)(v31 + *(_DWORD *)(v8 + 436) - 1);
              v33 = *(_QWORD *)(v8 + 24);
              if ( v32 < v33 )
              {
                v59 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
                NtfsDeleteAllocation(
                  a1,
                  *(_FILE_OBJECT **)(v59 + 48),
                  (struct _CC_FILE_SIZES *)v8,
                  v32 >> *(_BYTE *)(v9 + 480),
                  (v33 >> *(_BYTE *)(v9 + 480)) - 1,
                  1,
                  1);
              }
            }
            if ( (*v29 & 0x10) != 0 )
            {
              v34 = *(_QWORD *)(v8 + 168);
              v35 = *(_QWORD *)(v8 + 456);
              if ( *(_QWORD *)(v34 + 144) != v35 )
              {
                *(_QWORD *)(v34 + 144) = v35;
                *(_DWORD *)(*(_QWORD *)(v8 + 168) + 168LL) |= 0x40000000u;
              }
            }
            _InterlockedOr(v29, 1u);
            v10 = v51;
            v9 = v52;
          }
          NtfsChangeAttributeCompression(a1, v8, v9, v10, *(_WORD *)(v8 + 444) & 0xFF00);
          *(_QWORD *)(v8 + 448) = 0LL;
          if ( (*(_BYTE *)v29 & 8) == 0 && *(_WORD *)(v8 + 444) >= 0 && *(_QWORD *)(v8 + 568) )
            NtfsDeleteReservedBitmap(v8);
          *(_DWORD *)(v8 + 496) &= ~0x40000u;
          goto LABEL_33;
        }
        v47 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v47, 1194733LL);
      v62 = v47;
    }
LABEL_53:
    v2 = (_IRP *)a2;
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v8 + 496) & 0x40000) == 0 )
  {
    v22 = v49;
    if ( (_WORD)v49 )
    {
      if ( !*(_QWORD *)(v8 + 264) )
      {
        NtfsCreateInternalAttributeStream(a1, v8, 0, 0, 0LL, 0LL);
        LOWORD(v22) = v49;
      }
      NtfsChangeAttributeCompression(a1, v8, v9, v10, v22 | *v19 & 0xFF00);
      *(_QWORD *)(v8 + 448) = *(_QWORD *)(v8 + 40);
      _InterlockedOr(v21, 0x80000u);
      v23 = v53;
    }
    else
    {
      if ( !*(_BYTE *)v19 )
        goto LABEL_33;
      _InterlockedAnd(v21, 0xFFF7FFFF);
    }
    *(_DWORD *)(v8 + 496) |= 0x40000u;
    v23[2] = 0;
    v23[4] = 0;
    v10 = v51;
    v9 = v52;
    goto LABEL_42;
  }
LABEL_33:
  v62 = 0;
  v2 = (_IRP *)a2;
LABEL_34:
  if ( v53[2] != -1 )
  {
    if ( *(_BYTE *)(v8 + 444) )
      _InterlockedOr((volatile signed __int32 *)(v8 + 184), 0x80000u);
    *(_DWORD *)(v8 + 496) &= ~0x40000u;
  }
  if ( v61 )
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
          for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
          {
            v43 = *(_QWORD *)(a1 + 8 * k + 40);
            if ( !v43 || v43 == v48 )
            {
              *(_QWORD *)(a1 + 8 * k + 40) = v48;
              goto LABEL_118;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv((__int64)v37, v48);
          if ( a1 )
          {
            for ( m = 0; m < 2; ++m )
            {
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v48 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
LABEL_118:
  if ( NtfsStatusDebugFlags && v62 )
    NtfsStatusTraceAndDebugInternal(a1, v62, 1195015LL);
  NtfsExtendedCompleteRequestInternal(a1, v2, v62, v2 != 0LL, v62 >= 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v62 )
      NtfsStatusTraceAndDebugInternal(0LL, v62, 1195016LL);
  }
  return (unsigned int)v62;
}
