/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C0148D68
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C0008DFC (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsMapUserBuffer @ 0x1C0009A20 (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsFlushCacheOnNewStack @ 0x1C0027EC0 (NtfsFlushCacheOnNewStack.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsIsRangeAllocated @ 0x1C0149744 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0149964 (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2)
{
  __int64 v2; // r13
  __int64 v4; // r15
  __int64 v5; // r9
  __int64 v6; // rdi
  unsigned int i; // eax
  __int64 v8; // rcx
  int v9; // eax
  signed int v10; // eax
  SIZE_T v11; // r12
  _QWORD *v12; // rbx
  _QWORD *v13; // rsi
  volatile void *v14; // rcx
  __int64 *v15; // rax
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rax
  char v22; // r8
  __int64 v23; // r10
  LONGLONG v24; // r15
  __int64 v25; // r9
  __int64 v26; // r12
  __int64 v27; // r12
  __int64 v28; // r12
  __int64 v29; // rdx
  __int64 v30; // rax
  int v31; // r9d
  int v32; // r9d
  __int64 v33; // rax
  char IsRangeAllocated; // al
  __int64 v35; // rdx
  __int64 v36; // r8
  char v37; // al
  unsigned int v38; // eax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rdx
  __int64 v42; // rbx
  int v43; // eax
  int v44; // ecx
  char v45; // cl
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // r9
  unsigned int j; // ecx
  __int64 v51; // r8
  char v52; // [rsp+41h] [rbp-F7h]
  char v53; // [rsp+42h] [rbp-F6h]
  char v54; // [rsp+43h] [rbp-F5h]
  unsigned int v55; // [rsp+44h] [rbp-F4h]
  __int64 v56; // [rsp+48h] [rbp-F0h] BYREF
  __int64 v57; // [rsp+50h] [rbp-E8h]
  _QWORD *v58; // [rsp+58h] [rbp-E0h]
  _QWORD *v59; // [rsp+60h] [rbp-D8h]
  __int64 v60; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v61; // [rsp+70h] [rbp-C8h] BYREF
  __int64 v62; // [rsp+78h] [rbp-C0h]
  __int64 v63; // [rsp+80h] [rbp-B8h] BYREF
  unsigned int v64; // [rsp+88h] [rbp-B0h]
  LONGLONG v65; // [rsp+90h] [rbp-A8h]
  __int64 v66; // [rsp+98h] [rbp-A0h]
  __int64 v67; // [rsp+A0h] [rbp-98h]
  __int64 v68; // [rsp+A8h] [rbp-90h]
  __int64 v69; // [rsp+B0h] [rbp-88h]
  __int64 v70; // [rsp+B8h] [rbp-80h]
  __int64 v71; // [rsp+C0h] [rbp-78h]
  __int64 v72; // [rsp+C8h] [rbp-70h] BYREF
  LONGLONG v73; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v74; // [rsp+D8h] [rbp-60h]
  __int64 v75; // [rsp+E0h] [rbp-58h]
  _QWORD v76[10]; // [rsp+E8h] [rbp-50h] BYREF
  bool v78; // [rsp+150h] [rbp+18h]
  unsigned int v79; // [rsp+158h] [rbp+20h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  v52 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v60, v76, (__int64)&v56, (__int64)&v72, 0) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200710LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1200711LL;
    goto LABEL_118;
  }
  if ( v72 && (*(_DWORD *)(v72 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1200723LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v5, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v51 = 1200724LL;
LABEL_118:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v51);
    return 3221225485LL;
  }
  v6 = v56;
  NtfsAcquirePagingResourceExclusive(a1, *(_QWORD *)(v56 + 168), 1u);
  for ( i = 0; i < 2; ++i )
  {
    v8 = *(_QWORD *)(a1 + 8LL * i + 40);
    if ( !v8 || v8 == *(_QWORD *)(v6 + 168) )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = *(_QWORD *)(v6 + 168);
      break;
    }
  }
  v9 = *(_DWORD *)(v6 + 496);
  if ( (v9 & 0x10000) != 0 )
    v10 = -1073741202;
  else
    v10 = (v9 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v55 = v10;
  if ( v10 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v10, 1200749LL);
    goto LABEL_99;
  }
  if ( *(_DWORD *)(v4 + 16) < 0x10u )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200760LL);
    v55 = -1073741811;
LABEL_99:
    v6 = v56;
    goto LABEL_102;
  }
  v11 = *(unsigned int *)(v4 + 8);
  v79 = *(_DWORD *)(v4 + 8);
  v64 = v79;
  v12 = NtfsMapUserBuffer(v2, 16);
  v59 = v12;
  v13 = v12 - 2;
  v58 = v12 - 2;
  v14 = *(volatile void **)(v4 + 32);
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(v14, *(unsigned int *)(v4 + 16), 4u);
    ProbeForWrite(v12, v11, 4u);
  }
  else if ( v14 != (volatile void *)(((unsigned __int64)v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v12 != (_QWORD *)(((unsigned __int64)v12 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1200798LL);
    v55 = -1073741592;
    v6 = v56;
    LODWORD(v13) = (_DWORD)v58;
    LODWORD(v12) = (_DWORD)v59;
    goto LABEL_94;
  }
  v15 = *(__int64 **)(v4 + 32);
  v16 = *v15;
  v67 = v16;
  v74 = v16;
  v17 = v15[1];
  v70 = v17;
  if ( v17 < 0 || v16 < 0 || v17 > 0x7FFFFFFFFFFFFFFFLL - v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1200821LL);
    v55 = -1073741811;
    goto LABEL_87;
  }
  if ( !v17 )
    goto LABEL_50;
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
  v52 = 1;
  FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
  v18 = *(_QWORD *)(v6 + 32);
  v19 = v6 + 144;
  v20 = v6 + 104;
  if ( v16 >= v18 )
  {
    FsRtlReleaseHeaderMutex(v20, v19);
    goto LABEL_50;
  }
  v21 = v18 - v16;
  if ( v21 < v17 )
    v17 = v21;
  v70 = v17;
  FsRtlReleaseHeaderMutex(v20, v19);
  if ( *(__int16 *)(v6 + 444) >= 0 || (*(_DWORD *)(v6 + 184) & 8) != 0 )
  {
    if ( v79 >= 0x10 )
    {
      LODWORD(v13) = (_DWORD)v12;
      v58 = v12;
      *v12 = v16;
      v12[1] = v17;
      v2 = a2;
      *(_QWORD *)(a2 + 56) = 16LL;
      goto LABEL_94;
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1200867LL);
    v55 = -1073741789;
LABEL_87:
    v6 = v56;
    LODWORD(v13) = (_DWORD)v58;
    LODWORD(v12) = (_DWORD)v59;
    goto LABEL_50;
  }
  v69 = -1LL;
  v22 = *(_BYTE *)(v60 + 480);
  v66 = v16 >> v22;
  v23 = -*(_DWORD *)(v60 + 4812);
  v24 = v23 & (v16 >> v22);
  v66 = v24;
  v25 = *(unsigned int *)(v60 + 4808);
  v26 = v17 + v16;
  if ( v26 >= (__int64)(0x8000000000000000uLL - v25) )
  {
    v57 = v26 >> v22;
    v27 = ((__int64)((*(_DWORD *)(v60 + 472) & (unsigned int)(v17 + v67)) + (_DWORD)v25 - 1) >> v22) + (v26 >> v22);
  }
  else
  {
    v27 = (v25 + v17 + v67 - 1) >> v22;
  }
  v28 = (v23 & v27) - v24;
  v57 = v28;
  v29 = 0x80000000LL >> v22;
  v75 = 0x80000000LL >> v22;
  v76[1] = 0x80000000LL >> v22;
  while ( 2 )
  {
    v71 = v29;
    v30 = v29;
    if ( v29 > v28 )
      v30 = v28;
    v62 = v30;
    v71 = v30;
    v28 -= v30;
    v57 = v28;
    NtfsPreloadAllocation(a1, v6, v24, v24 + v30 - 1);
    if ( (*(_BYTE *)(v6 + 4) & 0x20) != 0 && (*(_DWORD *)(v6 + 184) & 0x40000) != 0 )
    {
      v42 = v62;
      v43 = v62;
      v68 = v62;
      v44 = v24;
      v65 = v24;
      v54 = 0;
      while ( 1 )
      {
        LOBYTE(v31) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v6, v44, v44 + v43, v31, (__int64)&v63) )
        {
          v45 = v54;
        }
        else
        {
          if ( !*(_QWORD *)(v6 + 264) )
            NtfsCreateInternalAttributeStream(a1, v6, 0, 0, 0LL, 0LL);
          NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
          v73 = v65 << *(_BYTE *)(v60 + 480);
          NtfsFlushCacheOnNewStack(
            *(_QWORD *)(v6 + 272) + 16LL,
            (__int64)&v73,
            v63 << *(_BYTE *)(v60 + 480),
            (unsigned int *)(a2 + 48));
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
          v52 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v45 = 1;
          v54 = 1;
          v42 = v62;
        }
        if ( v68 <= v63 )
          break;
        v43 = v68 - v63;
        v68 -= v63;
        v44 = v63 + v65;
        v65 += v63;
      }
      if ( v45 )
        NtfsPreloadAllocation(a1, v6, v24, v24 + v42 - 1);
      v12 = v59;
    }
    v78 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v6 + 272) + 16LL), 0LL) == 0;
    LODWORD(v33) = v62;
    while ( 1 )
    {
      LOBYTE(v32) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v6, v24, (int)v33 + (int)v24, v32, (__int64)&v61);
      v53 = IsRangeAllocated;
      if ( !v78 && (*(_BYTE *)(v6 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !(unsigned __int8)NtfsCheckForReservedClusters(v6, v24, &v61, 0LL) )
      {
        v35 = v61;
        v36 = v60;
LABEL_35:
        v37 = v53;
        goto LABEL_36;
      }
      v36 = v60;
      v46 = *(unsigned int *)(v60 + 4812);
      v35 = v61;
      if ( v61 >= v46 )
        goto LABEL_35;
      v37 = 1;
      v35 = (unsigned int)v46;
      v61 = *(unsigned int *)(v60 + 4812);
LABEL_36:
      if ( v37 )
      {
        if ( v69 == v24 )
        {
          v13[1] += v35 << *(_BYTE *)(v36 + 480);
        }
        else
        {
          v38 = v79;
          if ( v79 < 0x10 )
          {
            if ( v13 + 2 == v12 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1201104LL);
              v55 = -1073741789;
            }
            else
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 1201108LL);
              v55 = -2147483643;
            }
            v57 = 0LL;
            v6 = v56;
            v13 = v58;
            v41 = v74;
            v17 = v70;
            v12 = v59;
            goto LABEL_45;
          }
          v79 -= 16;
          v64 = v38 - 16;
          v13 += 2;
          v58 = v13;
          *v13 = v24 << *(_BYTE *)(v36 + 480);
          v13[1] = v35 << *(_BYTE *)(v36 + 480);
        }
        v24 += v35;
        v66 = v24;
        v69 = v24;
      }
      else
      {
        v24 += v35;
        v66 = v24;
      }
      FsRtlAcquireHeaderMutex(v6 + 104, v6 + 144);
      v39 = v6 + 144;
      v40 = v6 + 104;
      if ( v24 << *(_BYTE *)(v60 + 480) >= *(_QWORD *)(v6 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v40, v39);
      v33 = v62 - v61;
      v62 = v33;
      v71 = v33;
      v32 = 0;
      if ( v33 <= 0 )
        goto LABEL_43;
    }
    FsRtlReleaseHeaderMutex(v40, v39);
    v28 = 0LL;
    v57 = 0LL;
LABEL_43:
    v29 = v75;
    if ( v28 )
      continue;
    break;
  }
  v41 = v67;
LABEL_45:
  if ( v13 != v12 - 2 )
  {
    if ( *v12 < v41 )
    {
      v12[1] += *v12 - v41;
      *v12 = v41;
    }
    if ( *v13 + v13[1] > v41 + v17 )
      v13[1] = v41 + v17 - *v13;
  }
LABEL_50:
  v2 = a2;
LABEL_94:
  *(_QWORD *)(v2 + 56) = (unsigned int)((_DWORD)v13 - (_DWORD)v12 + 16);
LABEL_102:
  v47 = *(_QWORD *)(v6 + 168);
  if ( *(_WORD *)v47 != 1794 )
    v47 = *(_QWORD *)(v47 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v47 + 104));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v6 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v52 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
  if ( (_BYTE)NtfsStatusDebugFlags && v55 )
    NtfsStatusTraceAndDebugInternal(a1, v55, 1201227LL);
  LOBYTE(v48) = v2 != 0;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v55, v48, (v55 & 0x80000000) == 0);
  return v55;
}
