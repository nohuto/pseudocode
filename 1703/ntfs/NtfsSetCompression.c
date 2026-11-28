/*
 * XREFs of NtfsSetCompression @ 0x1C00ADC90
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFlushStreamThroughCache @ 0x1C0003E50 (NtfsFlushStreamThroughCache.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00050FC (TxfIsCurrentHandleInTransaction.c)
 *     NtfsEnforceReservation @ 0x1C0005198 (NtfsEnforceReservation.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsReleaseAllResources @ 0x1C0022228 (NtfsReleaseAllResources.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00B5AD8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsTelemetryCompression @ 0x1C0106C18 (NtfsTelemetryCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011B800 (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IRP *v4; // r12
  __int16 v6; // bx
  __int64 v7; // rax
  __int64 v8; // r15
  unsigned __int16 *v9; // rdx
  __int64 v10; // rdi
  __int64 v11; // r13
  __int64 v12; // r15
  int v13; // eax
  __int64 v14; // rcx
  __int64 i; // rcx
  __int64 v16; // rdx
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // r8d
  int v20; // ecx
  _WORD *v21; // r12
  __int64 v22; // rcx
  volatile signed __int32 *v23; // rbx
  __int64 v24; // rcx
  _DWORD *v25; // rdx
  int v26; // ebx
  __int64 v27; // r8
  __int64 j; // rcx
  __int64 v29; // rdx
  int v30; // eax
  volatile signed __int32 *v31; // rbx
  __int64 v32; // rdx
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // edx
  _QWORD *v37; // rcx
  __int64 v39; // rcx
  unsigned int m; // ecx
  unsigned __int32 v41; // ebx
  __int64 v42; // r8
  __int64 k; // rcx
  __int64 v44; // rdx
  __int64 v45; // [rsp+20h] [rbp-C8h]
  __int64 v46; // [rsp+28h] [rbp-C0h]
  __int64 v47; // [rsp+40h] [rbp-A8h]
  unsigned __int32 v48; // [rsp+48h] [rbp-A0h]
  unsigned __int32 v49; // [rsp+48h] [rbp-A0h]
  unsigned int v50; // [rsp+58h] [rbp-90h]
  LARGE_INTEGER v51; // [rsp+60h] [rbp-88h] BYREF
  __int64 v52; // [rsp+68h] [rbp-80h]
  __int64 v53; // [rsp+70h] [rbp-78h]
  _DWORD *v54; // [rsp+78h] [rbp-70h]
  int v55; // [rsp+80h] [rbp-68h]
  int v56; // [rsp+84h] [rbp-64h]
  __int64 v57; // [rsp+88h] [rbp-60h]
  __int64 v58; // [rsp+90h] [rbp-58h]
  __int64 v59; // [rsp+98h] [rbp-50h]
  __int64 v60; // [rsp+A0h] [rbp-48h]
  char v62; // [rsp+100h] [rbp+18h] BYREF
  int v63; // [rsp+108h] [rbp+20h]

  v4 = (_IRP *)a2;
  v6 = 0;
  v50 = 0;
  v62 = 0;
  v58 = 0LL;
  v57 = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v54 = (_DWORD *)(v7 - 72);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(unsigned __int16 **)(a2 + 24);
  if ( *(_DWORD *)(v7 + 16) < 2u )
  {
    v41 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194374LL);
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1LL, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194375LL;
    goto LABEL_180;
  }
  v10 = *(_QWORD *)(v8 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v53 = v11;
    v12 = *(_QWORD *)(v8 + 32);
    v52 = v12;
    v47 = *(_QWORD *)(v10 + 168);
    if ( !v12 )
    {
LABEL_176:
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194389LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1194390LL;
      goto LABEL_180;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v52 = 0LL;
    v13 = 1;
    v11 = v53;
  }
  if ( (unsigned int)(v13 - 2) > 1 || (*(_DWORD *)(v47 + 4) & 4) != 0 )
    goto LABEL_176;
  if ( (*(_DWORD *)(v11 + 24) & 0x40000) != 0 )
  {
    v41 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 1194399LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073740646, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194400LL;
    goto LABEL_180;
  }
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    v41 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194411LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194412LL;
    goto LABEL_180;
  }
  v14 = *v9;
  if ( (_WORD)v14 )
  {
    if ( (dword_1C007F1D0 & 0x400) != 0 )
    {
      v41 = -1073740762;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000426, 1194424LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073740762, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1194425LL;
      goto LABEL_180;
    }
    LOWORD(v14) = v14 - 1;
    if ( (unsigned __int16)v14 > 1u )
    {
      v41 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1194445LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v41;
      v42 = 1194446LL;
      goto LABEL_180;
    }
    v6 = 1;
    v50 = 1;
    if ( !*(_BYTE *)(v11 + 840) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000010, 1194439LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741808, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, 1194440LL);
      return 3221225488LL;
    }
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    v41 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 1194456LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v41;
    v42 = 1194457LL;
LABEL_180:
    NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
    return v41;
  }
  if ( *(_QWORD *)(v10 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(v14, v47, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v55 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v16 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v16 || v16 == v47 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = v47;
        break;
      }
    }
    v62 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  v18 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 304LL);
  if ( v18 && (*(_DWORD *)(v18 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v12) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190056, 1194483LL);
    v63 = -1072103338;
    goto LABEL_34;
  }
  v20 = *(_DWORD *)(v10 + 496);
  if ( (v20 & 0x10000) != 0 )
  {
    v48 = -1073741202;
LABEL_62:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v48, 1194488LL);
    v63 = v48;
    goto LABEL_34;
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    v48 = -1073741816;
    goto LABEL_62;
  }
  v21 = (_WORD *)(v10 + 444);
  if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_68:
      v63 = -1073741808;
      goto LABEL_53;
    }
    v27 = 1194500LL;
LABEL_67:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000010, v27);
    goto LABEL_68;
  }
  if ( (v20 & 0x400000) != 0 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_68;
    v27 = 1194507LL;
    goto LABEL_67;
  }
  if ( *(_DWORD *)(v10 + 240) == 160 && *(_DWORD *)(v10 + 672) == v19 )
    NtfsUpdateIndexScbFromAttribute(a1);
  v22 = 1795LL;
  if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v6 | *v21 & 0xFF00);
    v63 = 0;
    goto LABEL_53;
  }
  v23 = (volatile signed __int32 *)(v10 + 184);
  if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v10, 0LL, v17);
  v63 = NtfsEnforceReservation(v22, v10);
  if ( v63 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v63, 1194555LL);
    goto LABEL_53;
  }
  v25 = v54;
  if ( v54[2] != -1 )
  {
    if ( !(_WORD)v50 )
    {
      if ( (*v23 & 0x80000) != 0 )
      {
        _InterlockedAnd(v23, 0xFFF7FFFF);
        v54[2] = 0;
        v25[4] = 0;
        v12 = v52;
        v11 = v53;
      }
      if ( !*(_BYTE *)v21 )
        goto LABEL_33;
    }
LABEL_42:
    v51.LowPart = v25[2];
    v51.HighPart = v25[4];
    if ( v25[6] > 5u )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000007F, 1194690LL);
      v63 = -1073741697;
    }
    else
    {
      if ( (*v23 & 8) == 0 )
      {
        v58 = *(_QWORD *)(v10 + 456);
        NtfsReleaseAllResources(a1);
        v62 = 0;
        v4 = (_IRP *)a2;
        v26 = NtfsFlushStreamThroughCache(a1, a2, v10, &v51, v45, v46, &v62);
        v63 = v26;
        NtfsAcquireExclusiveScbEx(a1, v10, 0);
        if ( v26 < 0 )
          goto LABEL_34;
        v57 = *(_QWORD *)(v10 + 456);
      }
      if ( (_WORD)v50 )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCompression(v11, v12 + 16, v58, v57);
        goto LABEL_33;
      }
      if ( !v62 && *(_QWORD *)(v10 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(v24, v47, 1u);
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v56 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v29 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v29 || v29 == v47 )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = v47;
            break;
          }
        }
        v62 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v10, 0);
      v30 = *(_DWORD *)(v10 + 496);
      if ( (v30 & 0x10000) != 0 )
      {
        v49 = -1073741202;
      }
      else
      {
        if ( (v30 & 0x1000000) == 0 )
        {
          v31 = (volatile signed __int32 *)(v10 + 184);
          if ( (*(_DWORD *)(v10 + 184) & 8) == 0 )
          {
            if ( (signed __int64)(-*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v10 + 436) - 1)) < *(_QWORD *)(v10 + 24) )
            {
              v59 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
              NtfsDeleteAllocation(a1, 0x7FFFFFFFFFFFFFFFLL, 1, 1);
            }
            if ( *(__int16 *)(v10 + 444) < 0 )
            {
              v32 = *(_QWORD *)(v10 + 40);
              if ( *(_QWORD *)(v10 + 448) > v32 )
                v32 = *(_QWORD *)(v10 + 448);
              v33 = *(_QWORD *)(v10 + 24);
              if ( (__int64)(-*(_DWORD *)(v10 + 436) & (unsigned __int64)(v32 + *(_DWORD *)(v10 + 436) - 1)) < v33 )
              {
                v60 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
                NtfsDeleteAllocation(a1, (v33 >> *(_BYTE *)(v11 + 480)) - 1, 1, 1);
              }
            }
            if ( (*v31 & 0x10) != 0 )
            {
              v34 = *(_QWORD *)(v10 + 168);
              v35 = *(_QWORD *)(v10 + 456);
              if ( *(_QWORD *)(v34 + 144) != v35 )
              {
                *(_QWORD *)(v34 + 144) = v35;
                *(_DWORD *)(*(_QWORD *)(v10 + 168) + 168LL) |= 0x40000000u;
              }
            }
            _InterlockedOr(v31, 1u);
          }
          NtfsChangeAttributeCompression(a1, *(_WORD *)(v10 + 444) & 0xFF00);
          *(_QWORD *)(v10 + 448) = 0LL;
          if ( (*(_BYTE *)v31 & 8) == 0 && *(_WORD *)(v10 + 444) >= 0 && *(_QWORD *)(v10 + 568) )
            NtfsDeleteReservedBitmap(v10);
          *(_DWORD *)(v10 + 496) &= ~0x40000u;
          goto LABEL_33;
        }
        v49 = -1073741816;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v49, 1194764LL);
      v63 = v49;
    }
LABEL_53:
    v4 = (_IRP *)a2;
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v10 + 496) & 0x40000) == 0 )
  {
    v24 = v50;
    if ( (_WORD)v50 )
    {
      if ( !*(_QWORD *)(v10 + 264) )
      {
        NtfsCreateInternalAttributeStream(a1, v10, 0, 0, 0LL, 0LL);
        LOWORD(v24) = v50;
      }
      NtfsChangeAttributeCompression(a1, v24 | *v21 & 0xFF00);
      *(_QWORD *)(v10 + 448) = *(_QWORD *)(v10 + 40);
      _InterlockedOr(v23, 0x80000u);
      v25 = v54;
    }
    else
    {
      if ( !*(_BYTE *)v21 )
        goto LABEL_33;
      _InterlockedAnd(v23, 0xFFF7FFFF);
    }
    *(_DWORD *)(v10 + 496) |= 0x40000u;
    v25[2] = 0;
    v25[4] = 0;
    v12 = v52;
    v11 = v53;
    goto LABEL_42;
  }
LABEL_33:
  v63 = 0;
  v4 = (_IRP *)a2;
LABEL_34:
  if ( v54[2] != -1 )
  {
    if ( *(_BYTE *)(v10 + 444) )
      _InterlockedOr((volatile signed __int32 *)(v10 + 184), 0x80000u);
    *(_DWORD *)(v10 + 496) &= ~0x40000u;
  }
  if ( v62 )
  {
    v36 = 0;
    v37 = (_QWORD *)(a1 + 40);
    while ( *v37 != v47 )
    {
      ++v36;
      ++v37;
      if ( v36 >= 2 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
          {
            v44 = *(_QWORD *)(a1 + 8 * k + 40);
            if ( !v44 || v44 == v47 )
            {
              *(_QWORD *)(a1 + 8 * k + 40) = v47;
              goto LABEL_118;
            }
          }
        }
        else
        {
          v39 = v47;
          if ( *(_WORD *)v47 != 1794 )
            v39 = *(_QWORD *)(v47 + 168);
          ExReleaseResourceLite(*(PERESOURCE *)(v39 + 104));
          if ( a1 )
          {
            for ( m = 0; m < 2; ++m )
            {
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v47 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
LABEL_118:
  if ( NtfsStatusDebugFlags && v63 )
    NtfsStatusTraceAndDebugInternal(a1, v63, 1195046LL);
  LOBYTE(v17) = v4 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, v4, v63, v17, v63 >= 0);
  if ( NtfsStatusDebugFlags )
  {
    if ( v63 )
      NtfsStatusTraceAndDebugInternal(0LL, v63, 1195047LL);
  }
  return (unsigned int)v63;
}
