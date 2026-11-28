/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C010E264
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFlushCacheOnNewStack @ 0x1C0001630 (NtfsFlushCacheOnNewStack.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006AD8 (NtfsMapUserBuffer.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00167A0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C010EC24 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C010EE40 (NtfsCheckForReservedClusters.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  _IRP *v2; // r14
  __int64 v4; // rbx
  int v5; // edi
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  int v9; // edx
  __int64 i; // rcx
  __int64 v11; // rdx
  int v12; // eax
  signed __int32 v13; // eax
  SIZE_T v14; // r12
  _QWORD *v15; // r15
  _QWORD *v16; // r14
  __int64 v17; // rbx
  int v18; // eax
  int v19; // ecx
  int v20; // r9d
  char v21; // cl
  __int64 v22; // rbx
  __int64 *v23; // rax
  __int64 v24; // r12
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rax
  char v29; // r8
  __int64 v30; // r10
  __int64 v31; // r15
  __int64 v32; // r9
  __int64 v33; // r12
  __int64 v34; // r12
  __int64 v35; // r12
  __int64 v36; // rdx
  __int64 v37; // rax
  int v38; // r9d
  __int64 v39; // rax
  char IsRangeAllocated; // al
  __int64 v41; // rdx
  __int64 v42; // r8
  char v43; // al
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rax
  unsigned int j; // ecx
  __int64 v51; // r8
  char v52; // [rsp+31h] [rbp-107h]
  char v53; // [rsp+32h] [rbp-106h]
  char v54; // [rsp+33h] [rbp-105h]
  unsigned __int32 v55; // [rsp+34h] [rbp-104h]
  __int64 v56; // [rsp+40h] [rbp-F8h]
  _QWORD *v57; // [rsp+48h] [rbp-F0h]
  __int64 v58; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v59; // [rsp+58h] [rbp-E0h]
  _QWORD *v60; // [rsp+60h] [rbp-D8h]
  __int64 v61; // [rsp+68h] [rbp-D0h] BYREF
  int v62; // [rsp+70h] [rbp-C8h]
  __int64 v63; // [rsp+78h] [rbp-C0h]
  __int64 v64; // [rsp+80h] [rbp-B8h]
  __int64 v65; // [rsp+88h] [rbp-B0h]
  SIZE_T v66; // [rsp+90h] [rbp-A8h]
  __int64 v67; // [rsp+98h] [rbp-A0h]
  __int64 v68; // [rsp+A0h] [rbp-98h]
  __int64 v69; // [rsp+A8h] [rbp-90h]
  __int64 v70; // [rsp+B0h] [rbp-88h]
  __int64 v71; // [rsp+B8h] [rbp-80h]
  __int64 v72; // [rsp+C0h] [rbp-78h]
  __int64 v73; // [rsp+C8h] [rbp-70h]
  __int64 v74; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v75; // [rsp+D8h] [rbp-60h]
  __int64 v76; // [rsp+E0h] [rbp-58h]
  __int64 v77; // [rsp+E8h] [rbp-50h]
  __int64 v78; // [rsp+F0h] [rbp-48h]
  bool v80; // [rsp+150h] [rbp+18h]

  v2 = (_IRP *)a2;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = 0;
  v52 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v6 = *(_QWORD *)(v4 + 48);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v56 = *(_QWORD *)(v7 + 176);
    v73 = v56;
    v8 = *(_QWORD *)(v6 + 32);
    v72 = v8;
    v77 = *(_QWORD *)(v7 + 168);
    if ( !v8 )
    {
LABEL_116:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200598LL);
      NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v51 = 1200599LL;
      goto LABEL_120;
    }
    v9 = *(unsigned __int8 *)(v8 + 88);
  }
  else
  {
    v8 = 0LL;
    v72 = 0LL;
    v9 = 1;
    v56 = v73;
  }
  if ( v9 != 2 )
    goto LABEL_116;
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200611LL);
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1200612LL;
LABEL_120:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v51);
    return 3221225485LL;
  }
  NtfsAcquirePagingResourceExclusive(v8, *(_QWORD *)(v7 + 168), 1u);
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v11 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v11 || v11 == *(_QWORD *)(v7 + 168) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v7 + 168);
      break;
    }
  }
  v12 = *(_DWORD *)(v7 + 496);
  if ( (v12 & 0x10000) != 0 )
    v13 = -1073741202;
  else
    v13 = (v12 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v55 = v13;
  if ( v13 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v13, 1200637LL);
    goto LABEL_105;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1200648LL);
    v55 = -1073741811;
    goto LABEL_105;
  }
  v14 = *(unsigned int *)(v4 + 8);
  v66 = v14;
  v62 = v14;
  v15 = NtfsMapUserBuffer((__int64)v2, 16);
  v60 = v15;
  v16 = v15 - 2;
  v57 = v15 - 2;
  i = *(_QWORD *)(v4 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead((volatile void *)i, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v15, v14, 4u);
  }
  else if ( i != ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v15 != (_QWORD *)(((unsigned __int64)v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1200686LL);
    v55 = -1073741592;
    goto LABEL_96;
  }
  v23 = *(__int64 **)(v4 + 32);
  v24 = *v23;
  v65 = v24;
  v75 = v24;
  v22 = v23[1];
  v70 = v22;
  if ( v22 < 0 || v24 < 0 || v22 > 0x7FFFFFFFFFFFFFFFLL - v24 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1200709LL);
    v55 = -1073741811;
LABEL_96:
    LODWORD(v16) = (_DWORD)v15 - 16;
    LODWORD(v15) = (_DWORD)v60;
    goto LABEL_97;
  }
  if ( !v22 )
    goto LABEL_97;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
  v52 = 1;
  FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
  v25 = *(_QWORD *)(v7 + 32);
  v26 = v7 + 144;
  v27 = v7 + 104;
  if ( v24 >= v25 )
  {
    FsRtlReleaseHeaderMutex(v27, v26);
    goto LABEL_97;
  }
  v28 = v25 - v24;
  if ( v28 < v22 )
    v22 = v28;
  v68 = v22;
  v70 = v22;
  FsRtlReleaseHeaderMutex(v27, v26);
  i = 0x8000LL;
  if ( *(__int16 *)(v7 + 444) >= 0 || (*(_DWORD *)(v7 + 184) & 8) != 0 )
  {
    if ( (unsigned int)v66 >= 0x10 )
    {
      LODWORD(v16) = (_DWORD)v15;
      *v15 = v24;
      v15[1] = v22;
      *(_QWORD *)(a2 + 56) = 16LL;
      goto LABEL_97;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1200755LL);
    v55 = -1073741789;
    goto LABEL_96;
  }
  v69 = -1LL;
  v29 = *(_BYTE *)(v56 + 480);
  v64 = v24 >> v29;
  v30 = -*(_DWORD *)(v56 + 4764);
  v31 = v30 & (v24 >> v29);
  v64 = v31;
  v32 = *(unsigned int *)(v56 + 4760);
  v33 = v22 + v24;
  if ( v33 >= (__int64)(0x8000000000000000uLL - v32) )
    v34 = ((__int64)((*(_DWORD *)(v56 + 472) & (unsigned int)(v22 + v65)) + (_DWORD)v32 - 1) >> v29) + (v33 >> v29);
  else
    v34 = (v32 + v22 + v65 - 1) >> v29;
  v35 = (v30 & v34) - v31;
  v36 = 0x80000000LL >> v29;
  v76 = 0x80000000LL >> v29;
  v78 = 0x80000000LL >> v29;
  while ( 2 )
  {
    v71 = v36;
    v37 = v36;
    if ( v36 > v35 )
      v37 = v35;
    v59 = v37;
    v71 = v37;
    v35 -= v37;
    NtfsPreloadAllocationInternal(a1, v7, 0, v31, v31 + v37 - 1, 0LL);
    if ( ((*(_BYTE *)(v7 + 4) >> 5) & ((*(_DWORD *)(v7 + 184) & 0x40000) != 0)) != 0 )
    {
      v17 = v59;
      v18 = v59;
      v67 = v59;
      v19 = v31;
      v63 = v31;
      v54 = 0;
      while ( 1 )
      {
        LOBYTE(v20) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v7, v19, v19 + v18, v20, (__int64)&v61) )
        {
          v21 = v54;
        }
        else
        {
          if ( !*(_QWORD *)(v7 + 264) )
            NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
          NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
          v74 = v63 << *(_BYTE *)(v56 + 480);
          NtfsFlushCacheOnNewStack(
            *(_QWORD *)(v7 + 272) + 16LL,
            (__int64)&v74,
            v61 << *(_BYTE *)(v56 + 480),
            (unsigned int *)(a2 + 48));
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
          v52 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v21 = 1;
          v54 = 1;
          v17 = v59;
        }
        if ( v67 <= v61 )
          break;
        v18 = v67 - v61;
        v67 -= v61;
        v19 = v61 + v63;
        v63 += v61;
      }
      if ( v21 )
        NtfsPreloadAllocationInternal(a1, v7, 0, v31, v31 + v17 - 1, 0LL);
      v22 = v68;
    }
    v80 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v7 + 272) + 16LL), 0LL) == 0;
    LODWORD(v39) = v59;
    while ( 1 )
    {
      LOBYTE(v38) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v7, v31, (int)v39 + (int)v31, v38, (__int64)&v58);
      v53 = IsRangeAllocated;
      if ( !v80 && (*(_BYTE *)(v7 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !(unsigned __int8)NtfsCheckForReservedClusters(v7, v31, &v58) )
      {
        v41 = v58;
        v42 = v56;
LABEL_49:
        v43 = v53;
        goto LABEL_50;
      }
      v42 = v56;
      i = *(unsigned int *)(v56 + 4764);
      v41 = v58;
      if ( v58 >= i )
        goto LABEL_49;
      v43 = 1;
      v41 = (unsigned int)i;
      v58 = *(unsigned int *)(v56 + 4764);
LABEL_50:
      if ( v43 )
      {
        if ( v69 == v31 )
        {
          v16[1] += v41 << *(_BYTE *)(v42 + 480);
        }
        else
        {
          v44 = v66;
          if ( (unsigned int)v66 < 0x10 )
          {
            if ( v16 + 2 == v60 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1200992LL);
              v55 = -1073741789;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1200996LL);
              v55 = -2147483643;
            }
            v16 = v57;
            v47 = v75;
            v22 = v70;
            goto LABEL_59;
          }
          v66 -= 16LL;
          v62 = v44 - 16;
          v16 += 2;
          v57 = v16;
          *v16 = v31 << *(_BYTE *)(v42 + 480);
          v16[1] = v41 << *(_BYTE *)(v42 + 480);
        }
        v31 += v41;
        v64 = v31;
        v69 = v31;
      }
      else
      {
        v31 += v41;
        v64 = v31;
      }
      FsRtlAcquireHeaderMutex(v7 + 104, v7 + 144);
      v45 = v7 + 144;
      v46 = v7 + 104;
      if ( v31 << *(_BYTE *)(v56 + 480) >= *(_QWORD *)(v7 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v46, v45);
      v39 = v59 - v58;
      v59 = v39;
      v71 = v39;
      if ( v39 <= 0 )
        goto LABEL_57;
    }
    FsRtlReleaseHeaderMutex(v46, v45);
    v35 = 0LL;
LABEL_57:
    v36 = v76;
    if ( v35 )
      continue;
    break;
  }
  v47 = v65;
LABEL_59:
  v15 = v60;
  if ( v16 != v60 - 2 )
  {
    if ( *v60 < v47 )
    {
      v60[1] += *v60 - v47;
      *v15 = v47;
    }
    i = *v16 + v16[1];
    if ( i > v22 + v47 )
      v16[1] = v47 + v22 - *v16;
  }
LABEL_97:
  v48 = (unsigned int)((_DWORD)v16 - (_DWORD)v15 + 16);
  v2 = (_IRP *)a2;
  *(_QWORD *)(a2 + 56) = v48;
LABEL_105:
  NtfsReleasePagingResourcePriv(i, *(_QWORD *)(v7 + 168));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v7 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v52 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  if ( NtfsStatusDebugFlags && v55 )
    NtfsStatusTraceAndDebugInternal(a1, v55, 1201115LL);
  LOBYTE(v5) = (v55 & 0x80000000) == 0;
  NtfsExtendedCompleteRequestInternal(a1, v2, v55, 1u, v5);
  return v55;
}
