/*
 * XREFs of NtfsQueryAllocatedRanges @ 0x1C0115768
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsFlushCacheOnNewStack @ 0x1C0001BE4 (NtfsFlushCacheOnNewStack.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1C00046A4 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsMapUserBuffer @ 0x1C0007EE0 (NtfsMapUserBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsIsRangeAllocated @ 0x1C0116124 (NtfsIsRangeAllocated.c)
 *     NtfsCheckForReservedClusters @ 0x1C0116344 (NtfsCheckForReservedClusters.c)
 */

__int64 __fastcall NtfsQueryAllocatedRanges(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _IRP *v4; // r14
  __int64 v6; // rbx
  int v7; // edi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  int v11; // edx
  __int64 i; // rcx
  __int64 v13; // rdx
  int v14; // eax
  signed __int32 v15; // eax
  SIZE_T v16; // r12
  _QWORD *v17; // r15
  _QWORD *v18; // r14
  volatile void *v19; // rcx
  __int64 *v20; // rax
  __int64 v21; // r12
  __int64 v22; // rbx
  __int64 v23; // r8
  __int64 v24; // rax
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  char v28; // r8
  __int64 v29; // r10
  LONGLONG v30; // r15
  __int64 v31; // r9
  __int64 v32; // r12
  __int64 v33; // r12
  __int64 v34; // r12
  __int64 v35; // rdx
  __int64 v36; // rax
  int v37; // r9d
  int v38; // r9d
  __int64 v39; // rax
  char IsRangeAllocated; // al
  __int64 v41; // r9
  __int64 v42; // rdx
  __int64 v43; // r8
  char v44; // al
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // rdx
  __int64 v49; // rbx
  int v50; // eax
  int v51; // ecx
  __int64 v52; // r8
  char v53; // cl
  __int64 v54; // rcx
  __int64 v55; // rax
  __int64 v56; // rcx
  __int64 v57; // r8
  __int64 v58; // r9
  unsigned int j; // ecx
  __int64 v61; // r8
  char v62; // [rsp+31h] [rbp-107h]
  char v63; // [rsp+32h] [rbp-106h]
  char v64; // [rsp+33h] [rbp-105h]
  unsigned __int32 v65; // [rsp+34h] [rbp-104h]
  __int64 v66; // [rsp+40h] [rbp-F8h]
  _QWORD *v67; // [rsp+48h] [rbp-F0h]
  __int64 v68; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v69; // [rsp+58h] [rbp-E0h]
  _QWORD *v70; // [rsp+60h] [rbp-D8h]
  __int64 v71; // [rsp+68h] [rbp-D0h] BYREF
  int v72; // [rsp+70h] [rbp-C8h]
  LONGLONG v73; // [rsp+78h] [rbp-C0h]
  __int64 v74; // [rsp+80h] [rbp-B8h]
  __int64 v75; // [rsp+88h] [rbp-B0h]
  SIZE_T v76; // [rsp+90h] [rbp-A8h]
  __int64 v77; // [rsp+98h] [rbp-A0h]
  __int64 v78; // [rsp+A0h] [rbp-98h]
  __int64 v79; // [rsp+A8h] [rbp-90h]
  __int64 v80; // [rsp+B0h] [rbp-88h]
  __int64 v81; // [rsp+B8h] [rbp-80h]
  __int64 v82; // [rsp+C0h] [rbp-78h]
  __int64 v83; // [rsp+C8h] [rbp-70h]
  LONGLONG v84; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v85; // [rsp+D8h] [rbp-60h]
  __int64 v86; // [rsp+E0h] [rbp-58h]
  __int64 v87; // [rsp+E8h] [rbp-50h]
  __int64 v88; // [rsp+F0h] [rbp-48h]
  bool v90; // [rsp+150h] [rbp+18h]

  v4 = (_IRP *)a2;
  v6 = *(_QWORD *)(a2 + 184);
  v7 = 0;
  v62 = 0;
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a1 + 8) |= 1u;
  v8 = *(_QWORD *)(v6 + 48);
  v9 = *(_QWORD *)(v8 + 24);
  if ( v9 )
  {
    v66 = *(_QWORD *)(v9 + 176);
    v83 = v66;
    v10 = *(_QWORD *)(v8 + 32);
    v82 = v10;
    v87 = *(_QWORD *)(v9 + 168);
    if ( !v10 )
    {
LABEL_117:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200627LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return 3221225485LL;
      v61 = 1200628LL;
      goto LABEL_121;
    }
    v11 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v82 = 0LL;
    v11 = 1;
    v66 = v83;
  }
  if ( v11 != 2 )
    goto LABEL_117;
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1200640LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v4, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v61 = 1200641LL;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v61);
    return 3221225485LL;
  }
  NtfsAcquirePagingResourceExclusive(v10, *(_QWORD *)(v9 + 168), 1u);
  for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
  {
    v13 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v13 || v13 == *(_QWORD *)(v9 + 168) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(v9 + 168);
      break;
    }
  }
  v14 = *(_DWORD *)(v9 + 496);
  if ( (v14 & 0x10000) != 0 )
    v15 = -1073741202;
  else
    v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v65 = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v15, 1200666LL);
    goto LABEL_104;
  }
  if ( *(_DWORD *)(v6 + 16) < 0x10u )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1200677LL);
    v65 = -1073741811;
    goto LABEL_104;
  }
  v16 = *(unsigned int *)(v6 + 8);
  v76 = v16;
  v72 = v16;
  v17 = NtfsMapUserBuffer((__int64)v4, 16);
  v70 = v17;
  v18 = v17 - 2;
  v67 = v17 - 2;
  v19 = *(volatile void **)(v6 + 32);
  if ( *(_BYTE *)(a2 + 64) )
  {
    ProbeForRead(v19, *(unsigned int *)(v6 + 16), 4u);
    ProbeForWrite(v17, v16, 4u);
  }
  else if ( v19 != (volatile void *)(((unsigned __int64)v19 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
         || v17 != (_QWORD *)(((unsigned __int64)v17 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1200715LL);
    v65 = -1073741592;
    goto LABEL_95;
  }
  v20 = *(__int64 **)(v6 + 32);
  v21 = *v20;
  v75 = v21;
  v85 = v21;
  v22 = v20[1];
  v80 = v22;
  if ( v22 < 0 || v21 < 0 || v22 > 0x7FFFFFFFFFFFFFFFLL - v21 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1200738LL);
    v65 = -1073741811;
LABEL_95:
    LODWORD(v18) = (_DWORD)v17 - 16;
    LODWORD(v17) = (_DWORD)v70;
    goto LABEL_96;
  }
  if ( !v22 )
    goto LABEL_96;
  NtfsAcquireExclusiveScbEx(a1, v9, 0);
  v62 = 1;
  FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144, v23);
  v24 = *(_QWORD *)(v9 + 32);
  v25 = v9 + 144;
  v26 = v9 + 104;
  if ( v21 >= v24 )
  {
    FsRtlReleaseHeaderMutex(v26, v25);
    goto LABEL_96;
  }
  v27 = v24 - v21;
  if ( v27 < v22 )
    v22 = v27;
  v78 = v22;
  v80 = v22;
  FsRtlReleaseHeaderMutex(v26, v25);
  if ( *(__int16 *)(v9 + 444) >= 0 || (*(_DWORD *)(v9 + 184) & 8) != 0 )
  {
    if ( (unsigned int)v76 >= 0x10 )
    {
      LODWORD(v18) = (_DWORD)v17;
      *v17 = v21;
      v17[1] = v22;
      *(_QWORD *)(a2 + 56) = 16LL;
      goto LABEL_96;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1200784LL);
    v65 = -1073741789;
    goto LABEL_95;
  }
  v79 = -1LL;
  v28 = *(_BYTE *)(v66 + 480);
  v74 = v21 >> v28;
  v29 = -*(_DWORD *)(v66 + 4812);
  v30 = v29 & (v21 >> v28);
  v74 = v30;
  v31 = *(unsigned int *)(v66 + 4808);
  v32 = v22 + v21;
  if ( v32 >= (__int64)(0x8000000000000000uLL - v31) )
    v33 = ((__int64)((*(_DWORD *)(v66 + 472) & (unsigned int)(v22 + v75)) + (_DWORD)v31 - 1) >> v28) + (v32 >> v28);
  else
    v33 = (v31 + v22 + v75 - 1) >> v28;
  v34 = (v29 & v33) - v30;
  v35 = 0x80000000LL >> v28;
  v86 = 0x80000000LL >> v28;
  v88 = 0x80000000LL >> v28;
  while ( 2 )
  {
    v81 = v35;
    v36 = v35;
    if ( v35 > v34 )
      v36 = v34;
    v69 = v36;
    v81 = v36;
    v34 -= v36;
    NtfsPreloadAllocation(a1, v9, v30, v30 + v36 - 1);
    if ( ((*(_BYTE *)(v9 + 4) >> 5) & ((*(_DWORD *)(v9 + 184) & 0x40000) != 0)) != 0 )
    {
      v49 = v69;
      v50 = v69;
      v77 = v69;
      v51 = v30;
      v73 = v30;
      v64 = 0;
      while ( 1 )
      {
        LOBYTE(v37) = 1;
        if ( (unsigned __int8)NtfsIsRangeAllocated(v9, v51, v51 + v50, v37, (__int64)&v71) )
        {
          v53 = v64;
        }
        else
        {
          if ( !*(_QWORD *)(v9 + 264) )
            NtfsCreateInternalAttributeStream(a1, v9, 0, 0, 0LL, 0LL);
          NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168), v52);
          v84 = v73 << *(_BYTE *)(v66 + 480);
          NtfsFlushCacheOnNewStack(
            *(_QWORD *)(v9 + 272) + 16LL,
            (__int64)&v84,
            v71 << *(_BYTE *)(v66 + 480),
            (unsigned int *)(a2 + 48));
          NtfsAcquireExclusiveScbEx(a1, v9, 0);
          v62 = 1;
          NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(a2 + 48));
          v53 = 1;
          v64 = 1;
          v49 = v69;
        }
        if ( v77 <= v71 )
          break;
        v50 = v77 - v71;
        v77 -= v71;
        v51 = v71 + v73;
        v73 += v71;
      }
      if ( v53 )
        NtfsPreloadAllocation(a1, v9, v30, v30 + v49 - 1);
      v22 = v78;
    }
    v90 = MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v9 + 272) + 16LL), 0LL) == 0;
    LODWORD(v39) = v69;
    while ( 1 )
    {
      LOBYTE(v38) = 1;
      IsRangeAllocated = NtfsIsRangeAllocated(v9, v30, (int)v39 + (int)v30, v38, (__int64)&v68);
      v63 = IsRangeAllocated;
      if ( !v90 && (*(_BYTE *)(v9 + 4) & 0x20) != 0
        || IsRangeAllocated
        || !(unsigned __int8)NtfsCheckForReservedClusters(v9, v30, &v68, v41) )
      {
        v42 = v68;
        v43 = v66;
LABEL_38:
        v44 = v63;
        goto LABEL_39;
      }
      v43 = v66;
      v54 = *(unsigned int *)(v66 + 4812);
      v42 = v68;
      if ( v68 >= v54 )
        goto LABEL_38;
      v44 = 1;
      v42 = (unsigned int)v54;
      v68 = *(unsigned int *)(v66 + 4812);
LABEL_39:
      if ( v44 )
      {
        if ( v79 == v30 )
        {
          v18[1] += v42 << *(_BYTE *)(v43 + 480);
        }
        else
        {
          v45 = v76;
          if ( (unsigned int)v76 < 0x10 )
          {
            if ( v18 + 2 == v70 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 1201021LL);
              v65 = -1073741789;
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0x80000005, 1201025LL);
              v65 = -2147483643;
            }
            v18 = v67;
            v48 = v85;
            v22 = v80;
            goto LABEL_48;
          }
          v76 -= 16LL;
          v72 = v45 - 16;
          v18 += 2;
          v67 = v18;
          *v18 = v30 << *(_BYTE *)(v43 + 480);
          v18[1] = v42 << *(_BYTE *)(v43 + 480);
        }
        v30 += v42;
        v74 = v30;
        v79 = v30;
      }
      else
      {
        v30 += v42;
        v74 = v30;
      }
      FsRtlAcquireHeaderMutex(v9 + 104, v9 + 144, v43);
      v46 = v9 + 144;
      v47 = v9 + 104;
      if ( v30 << *(_BYTE *)(v66 + 480) >= *(_QWORD *)(v9 + 32) )
        break;
      FsRtlReleaseHeaderMutex(v47, v46);
      v39 = v69 - v68;
      v69 = v39;
      v81 = v39;
      if ( v39 <= 0 )
        goto LABEL_46;
    }
    FsRtlReleaseHeaderMutex(v47, v46);
    v34 = 0LL;
LABEL_46:
    v35 = v86;
    if ( v34 )
      continue;
    break;
  }
  v48 = v75;
LABEL_48:
  v17 = v70;
  if ( v18 != v70 - 2 )
  {
    if ( *v70 < v48 )
    {
      v70[1] += *v70 - v48;
      *v17 = v48;
    }
    if ( *v18 + v18[1] > v22 + v48 )
      v18[1] = v48 + v22 - *v18;
  }
LABEL_96:
  v55 = (unsigned int)((_DWORD)v18 - (_DWORD)v17 + 16);
  v4 = (_IRP *)a2;
  *(_QWORD *)(a2 + 56) = v55;
LABEL_104:
  v56 = *(_QWORD *)(v9 + 168);
  if ( *(_WORD *)v56 != 1794 )
    v56 = *(_QWORD *)(v56 + 168);
  ExReleaseResourceLite(*(PERESOURCE *)(v56 + 104));
  if ( a1 )
  {
    for ( j = 0; j < 2; ++j )
    {
      if ( *(_QWORD *)(a1 + 8LL * j + 40) == *(_QWORD *)(v9 + 168) )
        *(_QWORD *)(a1 + 8LL * j + 40) = 0LL;
    }
  }
  if ( v62 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v9 + 168), v57);
  if ( NtfsStatusDebugFlags && v65 )
    NtfsStatusTraceAndDebugInternal(a1, v65, 1201144LL);
  LOBYTE(v7) = (v65 & 0x80000000) == 0;
  LOBYTE(v58) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v4, v65, v58, v7);
  return v65;
}
