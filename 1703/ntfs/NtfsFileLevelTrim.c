/*
 * XREFs of NtfsFileLevelTrim @ 0x1C01399E8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C0025720 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C013A9D8 (NtfsSendTrimRequestToStorage.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsFileLevelTrim(_BYTE *a1, _IRP *a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  _QWORD *v6; // rax
  char v7; // bl
  __int64 v8; // r14
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r12
  int v12; // eax
  int v13; // edx
  __int64 v14; // r9
  ULONG v15; // eax
  unsigned __int64 v16; // rcx
  int v17; // eax
  _WORD *v18; // rax
  __int64 v19; // rcx
  __int64 v20; // r9
  PVOID v21; // rdi
  __int64 v22; // rax
  __int64 v23; // rax
  LARGE_INTEGER v24; // r9
  LARGE_INTEGER v25; // r8
  __int64 v26; // r10
  LARGE_INTEGER v27; // rax
  LARGE_INTEGER v28; // r8
  PVOID v29; // rcx
  __int64 v30; // rbx
  LARGE_INTEGER v31; // rax
  char v32; // cl
  LONGLONG v33; // r14
  LARGE_INTEGER v34; // rbx
  PVOID v35; // rax
  _DWORD *v36; // r14
  char *v37; // r14
  char *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  _BYTE *v42; // r13
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // eax
  char v46; // al
  int v47; // eax
  __int64 v48; // r13
  PVOID v49; // r12
  NTSTATUS v50; // eax
  ULONG *v51; // rbx
  __int64 v52; // r8
  __int64 v53; // rcx
  __int64 v54; // rcx
  __int64 v55; // r8
  _QWORD *v56; // rbx
  LARGE_INTEGER v57; // rcx
  LARGE_INTEGER v58; // r11
  LARGE_INTEGER v59; // rax
  PEPROCESS RequestorProcess; // rax
  LARGE_INTEGER v61; // rbx
  ULONG LowPart; // r14d
  __int64 v63; // r8
  _DWORD *v64; // rbx
  __int64 v65; // rax
  LARGE_INTEGER v66; // r8
  int v67; // ebx
  int *v68; // rbx
  PVOID v69; // rbx
  unsigned __int32 v71; // ebx
  __int64 v72; // r8
  int v73; // [rsp+40h] [rbp-F8h]
  char v74; // [rsp+50h] [rbp-E8h]
  char v75; // [rsp+50h] [rbp-E8h]
  char v76; // [rsp+51h] [rbp-E7h]
  LARGE_INTEGER Length; // [rsp+58h] [rbp-E0h] BYREF
  LARGE_INTEGER StartingByte; // [rsp+60h] [rbp-D8h] BYREF
  PVOID Entry; // [rsp+68h] [rbp-D0h] BYREF
  PVOID v80; // [rsp+70h] [rbp-C8h]
  __int64 v81; // [rsp+78h] [rbp-C0h]
  int v82; // [rsp+80h] [rbp-B8h]
  int v83; // [rsp+84h] [rbp-B4h]
  int v84; // [rsp+88h] [rbp-B0h]
  __int64 v85; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v86; // [rsp+98h] [rbp-A0h]
  __int64 v87[2]; // [rsp+A0h] [rbp-98h] BYREF
  ULONG *v88; // [rsp+B0h] [rbp-88h]
  __int64 v89; // [rsp+B8h] [rbp-80h]
  PVOID FileObject; // [rsp+C0h] [rbp-78h]
  LARGE_INTEGER v91; // [rsp+C8h] [rbp-70h] BYREF
  char *v92; // [rsp+D0h] [rbp-68h]
  LONGLONG v93; // [rsp+D8h] [rbp-60h]
  LARGE_INTEGER v94; // [rsp+E0h] [rbp-58h]
  LONGLONG v95; // [rsp+E8h] [rbp-50h] BYREF
  unsigned __int64 v96; // [rsp+F0h] [rbp-48h]
  __int64 QuadPart; // [rsp+F8h] [rbp-40h]
  PVOID Context; // [rsp+140h] [rbp+8h]
  unsigned __int32 v100; // [rsp+150h] [rbp+18h]
  signed __int32 v101; // [rsp+150h] [rbp+18h]
  __int64 v102; // [rsp+158h] [rbp+20h] BYREF

  Context = a1;
  v5 = *((_QWORD *)a2 + 23);
  v102 = v5;
  v6 = *(_QWORD **)(v5 + 48);
  FileObject = v6;
  Entry = 0LL;
  v80 = 0LL;
  v83 = 0;
  v7 = v74 & 0xFC;
  v75 = v74 & 0xFC;
  v8 = v6[3];
  v89 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v81 = v9;
    v10 = v6[4];
    v11 = *(_QWORD *)(v8 + 168);
    v86 = v11;
    if ( !v10 )
    {
LABEL_210:
      v71 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1214952LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v71;
      v72 = 1214953LL;
      goto LABEL_267;
    }
    v12 = *(unsigned __int8 *)(v10 + 88);
  }
  else
  {
    v10 = 0LL;
    v12 = 1;
    v11 = v86;
    v9 = v81;
  }
  if ( v12 != 2 )
    goto LABEL_210;
  v13 = *(_DWORD *)(v9 + 4);
  if ( (v13 & 0xA000021) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000189, 1214974LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741431, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1214975LL);
      return 3221225865LL;
    }
    if ( (v13 & 0x8000001) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 1214986LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741202, a4, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 1214987LL);
      return 3221226094LL;
    }
    if ( (v13 & 0x2000000) != 0 )
    {
      v71 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 1214996LL);
      LOBYTE(a4) = 1;
      NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741662, a4, 0);
      if ( !NtfsStatusDebugFlags )
        return v71;
      v72 = 1214997LL;
      goto LABEL_267;
    }
  }
  if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 1215003LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741816, a4, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 1215004LL);
    return 3221225480LL;
  }
  if ( v10 && (*(_DWORD *)(v10 + 4) & 0x2000) != 0 )
  {
    v71 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1215015LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v71;
    v72 = 1215016LL;
    goto LABEL_267;
  }
  if ( (*(_WORD *)(v8 + 444) & 0x40FF) != 0 )
  {
    v71 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1215025LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, a4, 0);
    if ( !NtfsStatusDebugFlags )
      return v71;
    v72 = 1215026LL;
    goto LABEL_267;
  }
  v14 = *(unsigned int *)(v5 + 16);
  if ( (unsigned int)v14 < 0x18 )
  {
    v71 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1215035LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v71;
    v72 = 1215036LL;
    goto LABEL_267;
  }
  v88 = (ULONG *)*((_QWORD *)a2 + 3);
  v15 = v88[1];
  if ( !v15
    || ((v16 = 16LL * (v15 - 1), v16 > 0xFFFFFFFF) ? (LODWORD(v16) = -1, v17 = -1073741675) : (v17 = 0),
        v17 < 0 || (int)v16 + 24 < (unsigned int)v16 || (unsigned int)v14 < (int)v16 + 24) )
  {
    v71 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1215055LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v71;
    v72 = 1215056LL;
    goto LABEL_267;
  }
  if ( (unsigned int)(*(_DWORD *)(v5 + 8) - 1) <= 2 )
  {
    v71 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 1215067LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741811, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v71;
    v72 = 1215068LL;
    goto LABEL_267;
  }
  if ( *(_BYTE *)(v9 + 5625) )
  {
    v71 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 1215077LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741637, v14, 0);
    if ( !NtfsStatusDebugFlags )
      return v71;
    v72 = 1215078LL;
LABEL_267:
    NtfsStatusTraceAndDebugInternal(0LL, v71, v72);
    return v71;
  }
  v18 = ExAllocateFromNPagedLookasideList(&NtfsFileLevelTrimContextLookasideList);
  v21 = v18;
  v87[1] = (__int64)v18;
  if ( !v18 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000009A, 1215089LL);
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal((__int64)Context, a2, -1073741670, v20, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1215090LL);
    return 3221225626LL;
  }
  *v18 = 1862;
  *((_QWORD *)v18 + 1) = v9;
  *((_QWORD *)v18 + 2) = a2;
  *((_QWORD *)v18 + 6) = 1LL;
  *((_DWORD *)v18 + 14) = 0;
  *((_QWORD *)v18 + 3) = 0LL;
  *((_QWORD *)v18 + 4) = 0LL;
  if ( *(_DWORD *)(v102 + 8) )
    v22 = *((_QWORD *)a2 + 3);
  else
    v22 = 0LL;
  *((_QWORD *)v21 + 5) = v22;
  v92 = 0LL;
  LODWORD(v102) = 0;
  v85 = 0LL;
  if ( **((_QWORD **)FileObject + 5)
    || (*(_DWORD *)(v8 + 184) & 0x10) != 0
    && ((v19 = *(_QWORD *)(v8 + 168), (v41 = *(_QWORD *)(v19 + 304)) == 0) || !*(_QWORD *)(v41 + 24))
    && (*(_DWORD *)(v19 + 4) & 0x20020100) == 0x20000000 )
  {
    v42 = a1;
    if ( !NtfsAcquirePagingResourceExclusive(v19, v11, a1[8] & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1215166LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1215166LL);
    }
  }
  else
  {
    v42 = a1;
    if ( !NtfsAcquirePagingResourceShared(v19, v11, a1[8] & 1) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1215173LL);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1215173LL);
    }
    if ( (*(_DWORD *)(v8 + 184) & 0x10) == 0
      || (v43 = *(_QWORD *)(v8 + 168), (v44 = *(_QWORD *)(v43 + 304)) != 0) && *(_QWORD *)(v44 + 24)
      || (v45 = *(_DWORD *)(v43 + 4), (v45 & 0x20100) != 0)
      || (v45 & 0x20000000) == 0 && ((v45 & 0x10000000) != 0 || !NtfsGetPurgeKernelEAState(v43)) )
    {
      if ( *(_DWORD *)(v8 + 432) || (v46 = 0, (*(_WORD *)(v8 + 444) & 0x80FF) == 0x8000) )
        v46 = 1;
      v75 = (v7 ^ (2 * v46)) & 2 ^ v7;
    }
    else
    {
      v53 = v11;
      if ( *(_WORD *)v11 != 1794 )
        v53 = *(_QWORD *)(v11 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v53 + 104));
      if ( !NtfsAcquirePagingResourceExclusive(v54, v11, a1[8] & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1215182LL);
        NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1215182LL);
      }
    }
  }
  *((_QWORD *)v21 + 3) = *(_QWORD *)(v11 + 104);
  *((_QWORD *)v21 + 4) = KeGetCurrentThread();
  if ( (v75 & 2) != 0 && (v42[8] & 1) == 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000D8, 1215214LL);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1215214LL);
  }
  v47 = *(_DWORD *)(v8 + 496);
  if ( (v47 & 0x4000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 1215224LL);
    *((_DWORD *)v21 + 14) = -1073741431;
    goto LABEL_190;
  }
  if ( (v47 & 0x40) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 1215235LL);
    *((_DWORD *)v21 + 14) = -1073741533;
    goto LABEL_190;
  }
  if ( (v47 & 0x10000) != 0 )
  {
    v100 = -1073741202;
    goto LABEL_115;
  }
  if ( (v47 & 0x1000000) != 0 )
  {
    v100 = -1073741816;
LABEL_115:
    if ( NtfsStatusDebugFlags )
    {
      v55 = 1215246LL;
      goto LABEL_117;
    }
    goto LABEL_118;
  }
  if ( (*(_WORD *)(v8 + 444) & 0x40FF) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 1215260LL);
    *((_DWORD *)v21 + 14) = -1073741811;
    goto LABEL_190;
  }
  v48 = v89;
  v49 = Context;
  v50 = FsRtlCheckOplockEx(
          (POPLOCK)(v89 + 88),
          a2,
          0,
          Context,
          NtfsOplockComplete,
          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  v100 = v50;
  if ( v50 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v55 = 1215283LL;
      goto LABEL_117;
    }
LABEL_118:
    *((_DWORD *)v21 + 14) = v100;
    goto LABEL_190;
  }
  if ( v50 == 259 )
  {
    *((_QWORD *)v21 + 2) = 0LL;
    Context = 0LL;
    goto LABEL_190;
  }
  if ( (*(_DWORD *)(v89 + 184) & 8) == 0 )
  {
    if ( (v75 & 2) != 0 )
    {
      v80 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
      if ( !v80 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1215330LL);
        *((_DWORD *)v21 + 14) = -1073741670;
        goto LABEL_190;
      }
      v56 = v80;
      *(_WORD *)v80 = 1863;
      v56[1] = v21;
      *((_DWORD *)v56 + 4) = 0;
    }
    NtfsPostUsnChangeWithOverrideOption((__int64)Context, v48, 1u, 0, 0LL, 0LL, 0LL);
    NtfsCheckpointCurrentTransaction((__int64)Context);
    *((_QWORD *)v21 + 4) |= 3uLL;
    v75 |= 1u;
    v40 = 0LL;
    v84 = 0;
    v82 = v83;
    while ( 1 )
    {
      v51 = v88;
      if ( (unsigned int)v40 >= v88[1] )
        goto LABEL_76;
      v23 = 2 * v40;
      v24 = *(LARGE_INTEGER *)&v88[2 * v23 + 2];
      StartingByte = v24;
      v25 = *(LARGE_INTEGER *)&v88[2 * v23 + 4];
      Length = v25;
      v26 = v24.LowPart & 0xFFF;
      if ( (v24.LowPart & 0xFFF) != 0 )
      {
        v57 = v24;
        v58.QuadPart = 4096 - v26 + v24.QuadPart;
        v59.QuadPart = -1LL;
        if ( v58.QuadPart >= (unsigned __int64)v24.QuadPart )
          v59.QuadPart = 4096 - v26 + v24.QuadPart;
        v24 = v59;
        StartingByte = v59;
        v100 = v58.QuadPart < (unsigned __int64)v57.QuadPart ? 0xC0000095 : 0;
        if ( v58.QuadPart < (unsigned __int64)v57.QuadPart )
        {
          if ( *((int *)v21 + 14) < 0 )
            break;
          if ( NtfsStatusDebugFlags && v58.QuadPart < (unsigned __int64)v57.QuadPart )
          {
            v55 = 1215410LL;
LABEL_117:
            NtfsStatusTraceAndDebugInternal(0LL, v100, v55);
          }
          goto LABEL_118;
        }
        v51 = v88;
        if ( v25.QuadPart < (unsigned __int64)(4096 - v26) )
        {
          v25.QuadPart = 0LL;
          Length.QuadPart = 0LL;
        }
        else
        {
          v25.QuadPart = v26 + v25.QuadPart - 4096;
          Length = v25;
        }
      }
      v27 = *(LARGE_INTEGER *)(v48 + 24);
      if ( v24.QuadPart < (unsigned __int64)v27.QuadPart )
      {
        if ( v25.QuadPart + v24.QuadPart < (unsigned __int64)v24.QuadPart )
        {
          if ( *((int *)v21 + 14) >= 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000095, 1215448LL);
            *((_DWORD *)v21 + 14) = -1073741675;
          }
          break;
        }
        if ( v25.QuadPart + v24.QuadPart > (unsigned __int64)v27.QuadPart )
        {
          v25.QuadPart = v27.QuadPart - v24.QuadPart;
          Length.QuadPart = v27.QuadPart - v24.QuadPart;
        }
        v28.QuadPart = v25.QuadPart - (v25.LowPart & 0xFFF);
        Length = v28;
        if ( v28.QuadPart )
        {
          if ( *(_QWORD *)(v48 + 544) )
          {
            RequestorProcess = IoGetRequestorProcess(a2);
            if ( !FsRtlFastCheckLockForWrite(
                    *(PFILE_LOCK *)(v48 + 544),
                    &StartingByte,
                    &Length,
                    *v51,
                    FileObject,
                    RequestorProcess) )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 1215497LL);
              if ( *((int *)v21 + 14) >= 0 )
                *((_DWORD *)v21 + 14) = -1073741740;
              v49 = Context;
              v48 = v89;
LABEL_76:
              if ( (_DWORD)v102 )
              {
                LOBYTE(v73) = 0;
                v101 = NtfsSendTrimRequestToStorage(v49, v81, v48, &Entry, &v85, &v102, v21, v80, v73);
                if ( v101 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    v63 = 1215942LL;
                    goto LABEL_189;
                  }
                }
              }
              break;
            }
            v24 = StartingByte;
            v28 = Length;
          }
          NtfsPostUsnChangeWithOverrideOption((__int64)Context, v48, 1u, 0, v24.QuadPart, v28.QuadPart, 0LL);
          v29 = FileObject;
          if ( **((_QWORD **)FileObject + 5) )
          {
            v91 = StartingByte;
            v61 = Length;
            v94 = Length;
            while ( v61.QuadPart )
            {
              LowPart = v61.LowPart;
              if ( v61.QuadPart > 0xFFFFF000uLL )
                LowPart = -4096;
              if ( !NtfsPurgeCacheSection((__int64)v29, v48, &v91, LowPart, 2u) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000435, 1215554LL);
                if ( *((int *)v21 + 14) >= 0 )
                  *((_DWORD *)v21 + 14) = -1073740747;
                goto LABEL_190;
              }
              v91.QuadPart += LowPart;
              v61.QuadPart -= LowPart;
              v94 = v61;
            }
          }
          v30 = v81;
          NtfsPreloadAllocation(
            (__int64)Context,
            v48,
            StartingByte.QuadPart >> *(_BYTE *)(v81 + 480),
            (StartingByte.QuadPart + Length.QuadPart + *(unsigned int *)(v81 + 472)) >> *(_BYTE *)(v81 + 480));
          if ( (v75 & 2) != 0 )
          {
            if ( Entry )
            {
              if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < 16
                                                                 * ((unsigned int)(v102 + 1)
                                                                  + 2
                                                                  * (unsigned __int64)(unsigned int)(*((_DWORD *)v80 + 4) + 1))
                                                                 + 40 )
              {
                LOBYTE(v73) = 0;
                v101 = NtfsSendTrimRequestToStorage(Context, v81, v48, &Entry, &v85, &v102, v21, v80, v73);
                if ( v101 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                  {
                    v63 = 1215629LL;
                    goto LABEL_189;
                  }
                  break;
                }
              }
            }
            v64 = v80;
            NtfsAcquireRange(
              (__int64)Context,
              v48,
              StartingByte.QuadPart,
              Length.QuadPart,
              v82 | 0x14,
              (__int64)v80 + 32 * *((unsigned int *)v80 + 4) + 24);
            v82 = 32;
            v83 = 32;
            ++v64[4];
            v30 = v81;
          }
          v76 = 0;
          v31 = Length;
          while ( 1 )
          {
            while ( 1 )
            {
              if ( !v31.QuadPart )
                goto LABEL_48;
              v87[0] = 0LL;
              if ( NtfsLookupAllocation(
                     (__int64)Context,
                     v48,
                     StartingByte.QuadPart >> *(_BYTE *)(v30 + 480),
                     &v95,
                     v87) )
              {
                break;
              }
              v65 = v87[0];
              v66.QuadPart = v87[0] << *(_BYTE *)(v30 + 480);
              if ( *(__int16 *)(v48 + 444) >= 0 )
              {
                v67 = v86 + 8;
                NtfsAttachCorruption_BadFRS((_DWORD)Context, 2, 1215852, v24.LowPart, v86 + 8, v86);
                NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x10E00128D6CLL);
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000102, 1215852LL);
                NtfsRaiseStatusInternal((__int64)Context, -1073741566, v67, v86, 1215852LL);
              }
              if ( !v87[0] )
                v65 = 1LL;
              v87[0] = v65;
              if ( v66.QuadPart >= (unsigned __int64)Length.QuadPart )
              {
                StartingByte.QuadPart += Length.QuadPart;
                Length.QuadPart = 0LL;
LABEL_48:
                if ( v76 )
                {
                  ++*((_DWORD *)v21 + 13);
                }
                else if ( (v75 & 2) != 0 )
                {
                  v68 = (int *)v80;
                  --*((_DWORD *)v80 + 4);
                  NtfsReleaseRangeInternal(&v68[8 * v68[4] + 6]);
                }
                goto LABEL_50;
              }
              v31.QuadPart = Length.QuadPart - v66.QuadPart;
              Length.QuadPart -= v66.QuadPart;
              StartingByte.QuadPart += v66.QuadPart;
            }
            v32 = *(_BYTE *)(v30 + 480);
            v33 = v95 << v32;
            v93 = v95 << v32;
            v34.QuadPart = v87[0] << v32;
            QuadPart = v87[0] << v32;
            v96 = StartingByte.QuadPart % (unsigned __int64)*(unsigned int *)(v81 + 348);
            if ( !Entry )
              goto LABEL_37;
            if ( (v75 & 2) != 0 )
              v52 = 32LL * *((unsigned int *)v80 + 4) + 40;
            else
              v52 = 16LL;
            if ( (unsigned int)(1024 - *((_DWORD *)Entry + 5)) < v52 + 16 * (unsigned __int64)(unsigned int)(v102 + 1) )
            {
              LOBYTE(v73) = 1;
              v101 = NtfsSendTrimRequestToStorage(Context, v81, v48, &Entry, &v85, &v102, v21, v80, v73);
              if ( v101 < 0 )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_190;
                v63 = 1215728LL;
LABEL_189:
                NtfsStatusTraceAndDebugInternal(0LL, v101, v63);
                goto LABEL_190;
              }
            }
            if ( Entry )
            {
              v38 = v92;
            }
            else
            {
LABEL_37:
              v35 = ExAllocateFromNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList);
              Entry = v35;
              if ( !v35 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 1215748LL);
                *((_DWORD *)v21 + 14) = -1073741670;
                goto LABEL_190;
              }
              v36 = v35;
              memset(v35, 0, 0x400uLL);
              *v36 = 28;
              v36[1] = 1;
              if ( (*(_DWORD *)(v86 + 4) & 4) != 0 )
                v36[2] |= 0x80000000;
              v37 = (char *)Entry;
              *((_DWORD *)Entry + 5) = 32;
              v38 = v37 + 32;
              v92 = v37 + 32;
              v33 = v93;
            }
            if ( v96 )
            {
              v33 += v96;
              v93 = v33;
              v34.QuadPart -= v96;
              QuadPart = v34.QuadPart;
            }
            if ( v34.QuadPart < (unsigned __int64)Length.QuadPart )
            {
              v31.QuadPart = Length.QuadPart - v34.QuadPart;
            }
            else
            {
              v34 = Length;
              v31.QuadPart = 0LL;
            }
            Length = v31;
            StartingByte.QuadPart += v34.QuadPart;
            if ( v34.QuadPart )
            {
              v39 = 2LL * (unsigned int)v102;
              *(_QWORD *)&v38[8 * v39] = v33;
              *(LARGE_INTEGER *)&v38[8 * v39 + 8] = v34;
              v85 += v34.QuadPart;
              LODWORD(v102) = v102 + 1;
              v76 = 1;
              v31 = Length;
            }
            v30 = v81;
          }
        }
      }
LABEL_50:
      v40 = (unsigned int)++v84;
    }
  }
LABEL_190:
  if ( Entry )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, Entry);
  if ( *((_QWORD *)v21 + 2) )
    *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
  if ( (v75 & 1) != 0 )
    ExSetResourceOwnerPointerEx(*((PERESOURCE *)v21 + 3), *((PVOID *)v21 + 4), 1u);
  v69 = v80;
  if ( v80 )
    v21 = v80;
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, (__int64)v21, v24.QuadPart);
  if ( v69 )
    ExFreeToNPagedLookasideList(&NtfsDeviceManageDataSetAttributesLookasideList, v69);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 1216024LL);
  if ( Context )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0x103u, 1216035LL);
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 259, 0LL, 1);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x103u, 1216038LL);
  return 259LL;
}
