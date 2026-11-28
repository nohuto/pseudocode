/*
 * XREFs of NtfsSetCompression @ 0x1C00FA070
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsReleaseAllResources @ 0x1C00176A4 (NtfsReleaseAllResources.c)
 *     NtfsEnforceReservation @ 0x1C001775C (NtfsEnforceReservation.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsFlushStreamThroughCache @ 0x1C0017D00 (NtfsFlushStreamThroughCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsTelemetryCompression @ 0x1C00FA9BC (NtfsTelemetryCompression.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00FFDA8 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01060CC (NtfsDeleteReservedBitmap.c)
 */

__int64 __fastcall NtfsSetCompression(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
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
  int v27; // r8d
  int v28; // r8d
  __int64 j; // rcx
  __int64 v30; // rdx
  int v31; // eax
  volatile signed __int32 *v32; // rbx
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r9
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // rcx
  unsigned int v39; // edx
  _QWORD *v40; // rcx
  unsigned int m; // ecx
  __int64 k; // rcx
  unsigned __int32 v44; // ebx
  int v45; // r8d
  __int64 v46; // rdx
  __int64 v47; // [rsp+20h] [rbp-C8h]
  __int64 v48; // [rsp+28h] [rbp-C0h]
  NTSTATUS v49; // [rsp+40h] [rbp-A8h]
  __int64 v50; // [rsp+48h] [rbp-A0h]
  unsigned int v51; // [rsp+58h] [rbp-90h]
  LARGE_INTEGER v52; // [rsp+68h] [rbp-80h] BYREF
  _DWORD *v53; // [rsp+70h] [rbp-78h]
  __int64 v54; // [rsp+78h] [rbp-70h]
  __int64 v55; // [rsp+80h] [rbp-68h]
  int v56; // [rsp+88h] [rbp-60h]
  int v57; // [rsp+8Ch] [rbp-5Ch]
  __int64 v58; // [rsp+90h] [rbp-58h]
  __int64 v59; // [rsp+98h] [rbp-50h]
  __int64 v60; // [rsp+A0h] [rbp-48h]
  __int64 v61; // [rsp+A8h] [rbp-40h]
  char v63; // [rsp+100h] [rbp+18h] BYREF
  NTSTATUS v64; // [rsp+108h] [rbp+20h]

  v4 = a2;
  v6 = 0;
  v51 = 0;
  v63 = 0;
  v58 = 0LL;
  v59 = 0LL;
  v7 = *(_QWORD *)(a2 + 184);
  v53 = (_DWORD *)(v7 - 72);
  v8 = *(_QWORD *)(v7 + 48);
  v9 = *(unsigned __int16 **)(a2 + 24);
  if ( *(_DWORD *)(v7 + 16) < 2u )
  {
    v44 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193703);
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, 1LL, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v44;
    v45 = 1193704;
    goto LABEL_179;
  }
  v10 = *(_QWORD *)(v8 + 24);
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v54 = v11;
    v12 = *(_QWORD *)(v8 + 32);
    v55 = v12;
    v50 = *(_QWORD *)(v10 + 168);
    if ( !v12 )
    {
LABEL_175:
      v44 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193718);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v44;
      v45 = 1193719;
      goto LABEL_179;
    }
    v13 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v55 = 0LL;
    v13 = 1;
    v11 = v54;
  }
  if ( (unsigned int)(v13 - 2) > 1 || (*(_DWORD *)(v50 + 4) & 4) != 0 )
    goto LABEL_175;
  if ( (*(_DWORD *)(v11 + 24) & 0x80000) != 0 )
  {
    v44 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741637, 1193728);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741637, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v44;
    v45 = 1193729;
    goto LABEL_179;
  }
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    v44 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193742);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v44;
    v45 = 1193743;
    goto LABEL_179;
  }
  v14 = *v9;
  if ( (_WORD)v14 )
  {
    if ( (dword_1C0073F50 & 0x400) != 0 )
    {
      v44 = -1073740762;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073740762, 1193755);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073740762, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v44;
      v45 = 1193756;
      goto LABEL_179;
    }
    LOWORD(v14) = v14 - 1;
    if ( (unsigned __int16)v14 > 1u )
    {
      v44 = -1073741811;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1193776);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v44;
      v45 = 1193777;
      goto LABEL_179;
    }
    v6 = 1;
    v51 = 1;
    if ( !*(_BYTE *)(v11 + 784) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741808, 1193770);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741808, a4, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741808, 1193771);
      return 3221225488LL;
    }
  }
  if ( (*(_DWORD *)(v11 + 4) & 0x2000000) != 0 )
  {
    v44 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 1193787);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741662, a4, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v44;
    v45 = 1193788;
LABEL_179:
    NtfsStatusTraceAndDebugInternal(0LL, v44, v45);
    return v44;
  }
  if ( *(_QWORD *)(v10 + 16) )
  {
    NtfsAcquirePagingResourceExclusive(v14, v50, 1u);
    for ( i = 0LL; ; i = (unsigned int)(i + 1) )
    {
      v57 = i;
      if ( (unsigned int)i >= 2 )
        break;
      v16 = *(_QWORD *)(a1 + 8 * i + 40);
      if ( !v16 || v16 == v50 )
      {
        *(_QWORD *)(a1 + 8 * i + 40) = v50;
        break;
      }
    }
    v63 = 1;
  }
  NtfsAcquireExclusiveScbEx(a1, v10, 0);
  v18 = *(_QWORD *)(*(_QWORD *)(v10 + 168) + 296LL);
  if ( v18 && (*(_DWORD *)(v18 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v12) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1072103338, 1193814);
    v64 = -1072103338;
    goto LABEL_34;
  }
  v20 = *(_DWORD *)(v10 + 496);
  if ( (v20 & 0x10000) != 0 )
  {
    v49 = -1073741202;
    goto LABEL_59;
  }
  if ( (v20 & 0x1000000) != 0 )
  {
    v49 = -1073741816;
LABEL_59:
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v27 = 1193819;
LABEL_61:
      NtfsStatusTraceAndDebugInternal(0LL, v49, v27);
    }
LABEL_62:
    v64 = v49;
    goto LABEL_34;
  }
  v21 = (_WORD *)(v10 + 444);
  if ( (*(_WORD *)(v10 + 444) & 0x4000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_66:
      v64 = -1073741808;
      goto LABEL_115;
    }
    v28 = 1193831;
LABEL_65:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741808, v28);
    goto LABEL_66;
  }
  if ( (v20 & 0x400000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_66;
    v28 = 1193838;
    goto LABEL_65;
  }
  if ( *(_DWORD *)(v10 + 240) == 160 && *(_DWORD *)(v10 + 672) == v19 )
    NtfsUpdateIndexScbFromAttribute(a1);
  v22 = 1795LL;
  if ( (unsigned __int16)(*(_WORD *)v10 - 1795) <= 1u )
  {
    NtfsChangeAttributeCompression(a1, v6 | *v21 & 0xFF00);
    v64 = 0;
    goto LABEL_115;
  }
  v23 = (volatile signed __int32 *)(v10 + 184);
  if ( (*(_DWORD *)(v10 + 184) & 0x20) == 0 )
    NtfsUpdateScbFromAttribute(a1, v10, 0LL, v17);
  v64 = NtfsEnforceReservation(v22, v10);
  if ( v64 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v64, 1193886);
    goto LABEL_115;
  }
  v25 = v53;
  if ( v53[2] != -1 )
  {
    if ( !(_WORD)v51 )
    {
      if ( (*v23 & 0x80000) != 0 )
      {
        _InterlockedAnd(v23, 0xFFF7FFFF);
        v53[2] = 0;
        v25[4] = 0;
        v12 = v55;
        v11 = v54;
      }
      if ( !*(_BYTE *)v21 )
        goto LABEL_33;
    }
LABEL_42:
    v52.LowPart = v25[2];
    v52.HighPart = v25[4];
    if ( v25[6] <= 5u )
    {
      if ( (*v23 & 8) != 0 )
      {
        v4 = a2;
      }
      else
      {
        v58 = *(_QWORD *)(v10 + 456);
        NtfsReleaseAllResources(a1);
        v63 = 0;
        v4 = a2;
        v26 = NtfsFlushStreamThroughCache(a1, a2, v10, &v52, v47, v48, &v63);
        v64 = v26;
        NtfsAcquireExclusiveScbEx(a1, v10, 0);
        if ( v26 < 0 )
          goto LABEL_34;
        v59 = *(_QWORD *)(v10 + 456);
      }
      if ( (_WORD)v51 )
      {
        if ( NtfsTelemetryGuard(0x200u) )
          NtfsTelemetryCompression(v11, v12 + 16, v58, v59);
        goto LABEL_33;
      }
      if ( !v63 && *(_QWORD *)(v10 + 16) )
      {
        NtfsAcquirePagingResourceExclusive(v24, v50, 1u);
        for ( j = 0LL; ; j = (unsigned int)(j + 1) )
        {
          v56 = j;
          if ( (unsigned int)j >= 2 )
            break;
          v30 = *(_QWORD *)(a1 + 8 * j + 40);
          if ( !v30 || v30 == v50 )
          {
            *(_QWORD *)(a1 + 8 * j + 40) = v50;
            break;
          }
        }
        v63 = 1;
      }
      NtfsAcquireExclusiveScbEx(a1, v10, 0);
      v31 = *(_DWORD *)(v10 + 496);
      if ( (v31 & 0x10000) != 0 )
      {
        v49 = -1073741202;
      }
      else
      {
        if ( (v31 & 0x1000000) == 0 )
        {
          v32 = (volatile signed __int32 *)(v10 + 184);
          if ( (*(_DWORD *)(v10 + 184) & 8) == 0 )
          {
            v33 = -*(_DWORD *)(v10 + 436) & (*(_QWORD *)(v10 + 32) + *(_DWORD *)(v10 + 436) - 1);
            if ( v33 < *(_QWORD *)(v10 + 24) )
            {
              v60 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
              NtfsDeleteAllocation(
                a1,
                *(_FILE_OBJECT **)(v60 + 48),
                (struct _CC_FILE_SIZES *)v10,
                v33 >> *(_BYTE *)(v11 + 472),
                0x7FFFFFFFFFFFFFFFLL,
                1,
                1);
            }
            if ( *(__int16 *)(v10 + 444) < 0 )
            {
              v34 = *(_QWORD *)(v10 + 40);
              if ( *(_QWORD *)(v10 + 448) > v34 )
                v34 = *(_QWORD *)(v10 + 448);
              v35 = -*(_DWORD *)(v10 + 436) & (unsigned __int64)(v34 + *(_DWORD *)(v10 + 436) - 1);
              v36 = *(_QWORD *)(v10 + 24);
              if ( v35 < v36 )
              {
                v61 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 184LL);
                NtfsDeleteAllocation(
                  a1,
                  *(_FILE_OBJECT **)(v61 + 48),
                  (struct _CC_FILE_SIZES *)v10,
                  v35 >> *(_BYTE *)(v11 + 472),
                  (v36 >> *(_BYTE *)(v11 + 472)) - 1,
                  1,
                  1);
              }
            }
            if ( (*v32 & 0x10) != 0 )
            {
              v37 = *(_QWORD *)(v10 + 168);
              v38 = *(_QWORD *)(v10 + 456);
              if ( *(_QWORD *)(v37 + 144) != v38 )
              {
                *(_QWORD *)(v37 + 144) = v38;
                *(_DWORD *)(*(_QWORD *)(v10 + 168) + 168LL) |= 0x40000000u;
              }
            }
            _InterlockedOr(v32, 1u);
          }
          NtfsChangeAttributeCompression(a1, *(_WORD *)(v10 + 444) & 0xFF00);
          *(_QWORD *)(v10 + 448) = 0LL;
          if ( (*(_BYTE *)v32 & 8) == 0 && *(_WORD *)(v10 + 444) >= 0 && *(_QWORD *)(v10 + 568) )
            NtfsDeleteReservedBitmap(v10);
          *(_DWORD *)(v10 + 496) &= ~0x40000u;
          goto LABEL_33;
        }
        v49 = -1073741816;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v27 = 1194095;
        goto LABEL_61;
      }
      goto LABEL_62;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741697, 1194021);
    v64 = -1073741697;
LABEL_115:
    v4 = a2;
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v10 + 496) & 0x40000) == 0 )
  {
    v24 = v51;
    if ( (_WORD)v51 )
    {
      if ( !*(_QWORD *)(v10 + 264) )
      {
        NtfsCreateInternalAttributeStream(a1, v10, 0, 0, 0LL, 0LL);
        LOWORD(v24) = v51;
      }
      NtfsChangeAttributeCompression(a1, v24 | *v21 & 0xFF00);
      *(_QWORD *)(v10 + 448) = *(_QWORD *)(v10 + 40);
      _InterlockedOr(v23, 0x80000u);
      v25 = v53;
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
    v12 = v55;
    v11 = v54;
    goto LABEL_42;
  }
LABEL_33:
  v64 = 0;
  v4 = a2;
LABEL_34:
  if ( v53[2] != -1 )
  {
    if ( *(_BYTE *)(v10 + 444) )
      _InterlockedOr((volatile signed __int32 *)(v10 + 184), 0x80000u);
    *(_DWORD *)(v10 + 496) &= ~0x40000u;
  }
  if ( v63 )
  {
    v39 = 0;
    v40 = (_QWORD *)(a1 + 40);
    while ( *v40 != v50 )
    {
      ++v39;
      ++v40;
      if ( v39 >= 2 )
      {
        if ( a1 && *(_DWORD *)(a1 + 20) )
        {
          for ( k = 0LL; (unsigned int)k < 2; k = (unsigned int)(k + 1) )
          {
            v46 = *(_QWORD *)(a1 + 8 * k + 40);
            if ( !v46 || v46 == v50 )
            {
              *(_QWORD *)(a1 + 8 * k + 40) = v50;
              goto LABEL_119;
            }
          }
        }
        else
        {
          NtfsReleasePagingResourcePriv((__int64)v40, v50);
          if ( a1 )
          {
            for ( m = 0; m < 2; ++m )
            {
              if ( *(_QWORD *)(a1 + 8LL * m + 40) == v50 )
                *(_QWORD *)(a1 + 8LL * m + 40) = 0LL;
            }
          }
        }
        break;
      }
    }
  }
LABEL_119:
  if ( (_BYTE)NtfsStatusDebugFlags && v64 )
    NtfsStatusTraceAndDebugInternal(a1, v64, 1194379);
  LOBYTE(v17) = v4 != 0;
  NtfsExtendedCompleteRequestInternal(a1, v4, v64, v17, v64 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v64 )
      NtfsStatusTraceAndDebugInternal(0LL, v64, 1194380);
  }
  return (unsigned int)v64;
}
