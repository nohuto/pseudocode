/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C000387C
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0012074 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00010C8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C0001590 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003478 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004200 (NtfsAllocateCompressionBuffer.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001DA6C (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C001DC10 (NtfsAcquireRange.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C001EDF8 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C0039AD4 (NtfsEncryptBuffers.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 */

char __fastcall NtfsPrepareComplexBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        char a6,
        __int64 a7)
{
  __int64 v7; // r14
  __int64 v9; // r13
  __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v12; // rdi
  __int64 v13; // r15
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // edx
  _DWORD *v19; // r15
  __int64 v20; // rbx
  unsigned int v21; // ecx
  __int64 v22; // r9
  int v23; // eax
  unsigned int v24; // r15d
  char v25; // al
  char v26; // bl
  unsigned int v27; // edx
  bool v28; // al
  __int64 v29; // r12
  __int64 v30; // r11
  __int64 v31; // rax
  __int64 v32; // r10
  char v33; // bl
  char v34; // al
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  bool v39; // bl
  char v40; // cl
  unsigned __int64 v41; // rbx
  __int64 v42; // r15
  unsigned __int64 v43; // r12
  __int64 v44; // rbx
  char v45; // dl
  char IsCompressionUnitFullySparse; // al
  __int64 v47; // r8
  __int64 v48; // r9
  __int64 v49; // r12
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rcx
  __int64 v53; // r12
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned int v57; // r15d
  unsigned int v58; // r13d
  unsigned int v59; // ebx
  unsigned int v60; // edx
  int v61; // ecx
  __int64 v62; // r15
  __int64 v63; // r15
  __int64 v64; // r14
  __int64 v65; // rbx
  char v66; // cl
  __int64 v67; // r15
  __int64 v68; // r15
  __int64 v69; // rax
  __int64 v70; // rcx
  LONGLONG v71; // r8
  __int64 v72; // rdx
  char v73; // cl
  __int64 v74; // r9
  __int64 v75; // r8
  __int64 v76; // rcx
  bool v77; // [rsp+50h] [rbp-E8h]
  char v78; // [rsp+52h] [rbp-E6h]
  char v79; // [rsp+53h] [rbp-E5h]
  char v80; // [rsp+54h] [rbp-E4h]
  __int64 v81; // [rsp+58h] [rbp-E0h] BYREF
  int v82[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v83; // [rsp+68h] [rbp-D0h]
  __int64 v84; // [rsp+70h] [rbp-C8h]
  __int64 v85; // [rsp+78h] [rbp-C0h]
  unsigned int v86; // [rsp+80h] [rbp-B8h]
  int v87[2]; // [rsp+88h] [rbp-B0h] BYREF
  unsigned int v88; // [rsp+90h] [rbp-A8h]
  unsigned int v89; // [rsp+94h] [rbp-A4h]
  __int64 v90; // [rsp+98h] [rbp-A0h]
  LONGLONG v91; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v92; // [rsp+A8h] [rbp-90h]
  __int64 v93; // [rsp+B0h] [rbp-88h]
  ULONG UncompressedBufferSize[2]; // [rsp+B8h] [rbp-80h]
  __int64 v95; // [rsp+C0h] [rbp-78h]
  __int64 v96; // [rsp+C8h] [rbp-70h]
  __int64 v97; // [rsp+D0h] [rbp-68h]
  __int64 v98; // [rsp+D8h] [rbp-60h]
  __int64 v99; // [rsp+E0h] [rbp-58h]
  int v100[2]; // [rsp+E8h] [rbp-50h]
  __int64 v101[9]; // [rsp+F0h] [rbp-48h] BYREF

  v7 = a4;
  v9 = a1;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v83 = v10;
  v97 = 0LL;
  v95 = 0LL;
  v11 = 0LL;
  v79 = 0;
  v80 = 0;
  v12 = a7;
  *(_BYTE *)(a7 + 109) = 0;
  v77 = (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v78 = 1, *(int *)(a3 + 184) < 0) )
    v78 = 0;
  v88 = *(_DWORD *)(a3 + 436);
  v89 = v88 - 1;
  LODWORD(v84) = a4 & (v88 - 1);
  v86 = (v88 + *(_DWORD *)(v10 + 464)) >> *(_DWORD *)(v10 + 472);
  FsRtlAcquireHeaderMutex(a3 + 104);
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v13 = *(_QWORD *)(a3 + 40);
  _InterlockedIncrement((volatile signed __int32 *)(a3 + 144));
  FsRtlReleaseHeaderMutex(a3 + 104);
  v14 = v84;
  v93 = v88;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v84 - v7 < v88 )
    v15 = (unsigned int)(v84 + UncompressedBufferSize[0] - v7);
  else
    v15 = v88;
  *(_QWORD *)UncompressedBufferSize = v15;
  if ( !(_DWORD)v15 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v85 = (int)(v88 - 1);
  v81 = -v88;
  v99 = v81 & (v7 + a5 + v85);
  v16 = v99;
  v90 = v99;
  v17 = (v99 - 1) >> *(_BYTE *)(v83 + 472);
  v98 = v17;
  if ( v77 && !*(_BYTE *)(a7 + 110) && *(_DWORD *)(a3 + 440) && !v78 && v13 > v99 )
  {
    if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v17, v87, v82) )
    {
      v16 = v90;
    }
    else
    {
      v16 = v13 & v81;
      if ( v90 + *(unsigned int *)(a3 + 440) - v93 < (v13 & v81) )
        v16 = v90 + *(unsigned int *)(a3 + 440) - v93;
      v90 = v16;
      v98 = (v16 - 1) >> *(_BYTE *)(v83 + 472);
    }
  }
  if ( *(_BYTE *)(a7 + 104) && ((*(_DWORD *)(a7 + 112) & 2) == 0 || *(_QWORD *)(a7 + 128) + *(_QWORD *)(a7 + 136) < v16) )
  {
    v39 = (*(_DWORD *)(v9 + 8) & 1) != 0
       || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
       && (*(_DWORD *)(a2 + 16) & 1) != 0
       && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal;
    NtfsReleaseRangeInternal(a7 + 112);
    NtfsAcquireRange(v9, a3, v7, v90 - v7, v39 ? 4 : 0, a7 + 112);
    v14 = v84;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 106) )
  {
    NtfsPurgeFileRecordCache(v9, v16);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(a7 + 106) = 1;
  }
  if ( !v77 || *(_BYTE *)(a7 + 110) )
  {
    v7 -= v14;
    v18 = v14 + a5;
    a5 += v14;
    v19 = (_DWORD *)v83;
    v20 = v7 >> *(_BYTE *)(v83 + 472);
    v84 = v20;
    goto LABEL_13;
  }
  v40 = *(_BYTE *)(v83 + 472);
  v41 = v7 >> v40;
  v84 = v7 >> v40;
  v42 = v7 + a5;
  v96 = v42;
  v43 = (v42 - 1) >> v40;
  *(_QWORD *)v100 = v43;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v40, v87, v82) )
  {
    v44 = v7;
    goto LABEL_77;
  }
  if ( NtfsIsCompressionUnitFullySparse(v9, a3, v41) )
  {
    v44 = v7 & v81;
LABEL_77:
    v92 = v44;
    goto LABEL_78;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v44 = v7 & -*(_DWORD *)(v83 + 340);
  v92 = v44;
  if ( v44 > (v44 & v81) )
  {
    v62 = v83;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v44 >> *(_BYTE *)(v62 + 472)) - 1, v87, v82) )
        break;
      v44 -= *(unsigned int *)(v62 + 340);
    }
    while ( v44 > (v44 & v81) );
    v12 = a7;
    v42 = v96;
    goto LABEL_77;
  }
LABEL_78:
  v45 = NtfsLookupAllocation(v9, a3, v43, v87, v82);
  if ( v45 )
  {
    v49 = v42;
    v47 = v81;
    v48 = v85;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v43);
    v47 = v81;
    v48 = v85;
    if ( IsCompressionUnitFullySparse )
    {
      v49 = v99;
    }
    else
    {
      if ( v42 > (v81 & (v85 + v7)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v47 = v81;
        v48 = v85;
      }
      v49 = -*(_DWORD *)(v83 + 340) & (v7 + a5 + (__int64)(*(_DWORD *)(v83 + 340) - 1));
      v63 = v47 & (v48 + v49);
      if ( v49 < v63 )
      {
        v64 = v83;
        v65 = v85;
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v49 >> *(_BYTE *)(v64 + 472), v87, v82) )
            break;
          v66 = *(_BYTE *)(v64 + 472);
          v67 = v63 - v49;
          if ( *(_QWORD *)v82 << v66 < v67 )
            v67 = *(_QWORD *)v82 << v66;
          v49 += v67;
          v63 = v81 & (v65 + v49);
        }
        while ( v49 < v63 );
        v12 = a7;
        v7 = a4;
        v44 = v92;
        v47 = v81;
        v48 = v85;
      }
      v42 = v96;
    }
    v45 = 0;
  }
  *(_QWORD *)(v12 + 144) = v44;
  if ( v44 < *(_QWORD *)(v12 + 16) )
    *(_QWORD *)(v12 + 16) = v44;
  if ( v44 < v7 )
  {
    v56 = v49;
    if ( (v47 & (v48 + v7)) < v49 )
      v56 = v47 & (v48 + v7);
    *(_QWORD *)(v12 + 152) = v56;
  }
  else
  {
    *(_QWORD *)(v12 + 152) = v7;
  }
  if ( v42 <= (v47 & (v48 + v7)) )
  {
    v50 = *(_QWORD *)(v12 + 152);
    if ( v50 != v7 || !v45 )
      goto LABEL_89;
  }
  else if ( !v45 )
  {
    v50 = v47 & v42;
LABEL_89:
    *(_QWORD *)(v12 + 160) = v50;
    goto LABEL_90;
  }
  *(_QWORD *)(v12 + 160) = v42;
LABEL_90:
  v51 = *(_QWORD *)(v12 + 160);
  if ( v51 < v42 )
    *(_QWORD *)(v12 + 168) = v49;
  else
    *(_QWORD *)(v12 + 168) = v51;
  if ( v45 || (v52 = *(_QWORD *)(v12 + 168), (v89 & (unsigned int)v52) != 0) )
  {
    *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
    goto LABEL_96;
  }
  if ( v90 > v52 )
  {
    if ( *(_BYTE *)(v12 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
    }
    v68 = *(_QWORD *)v100;
    v20 = v84;
    NtfsPreloadAllocation(v9, a3, v84, *(_QWORD *)v100);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v68,
                             (int)v87,
                             (int)v82,
                             0LL,
                             &v91,
                             0LL,
                             0LL)
      || *(_QWORD *)v87 == -1LL )
    {
      v70 = v68 - v20;
      v71 = v91;
      v72 = *(_QWORD *)v82;
      if ( v91 - *(_QWORD *)v82 > v68 - v20 )
      {
        v71 = v70 + *(_QWORD *)v82;
        v91 = v70 + *(_QWORD *)v82;
      }
      if ( *(__int64 *)v82 > v98 - v68 + 1 )
      {
        v71 += v98 - v68 - *(_QWORD *)v82 + 1;
        v91 = v71;
        v72 = v98 - v68 + 1;
        *(_QWORD *)v82 = v72;
      }
      v73 = *(_BYTE *)(v83 + 472);
      v74 = v81 & ((v72 + v68 - v71) << v73);
      v75 = v81 & (v85 + ((v68 + v72) << v73));
      v76 = *(unsigned int *)(a3 + 440);
      if ( v76 <= *(_QWORD *)(v12 + 168) - v74 )
      {
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
        goto LABEL_178;
      }
      if ( v76 > v75 - v74 )
      {
        *(_QWORD *)(v12 + 176) = v75;
LABEL_178:
        if ( *(_BYTE *)(v12 + 105) )
        {
          NtfsReleaseFcb(v9, *(_QWORD *)(a3 + 168));
          *(_BYTE *)(v12 + 106) = 0;
        }
        goto LABEL_97;
      }
      v69 = v76 + v74;
    }
    else
    {
      v69 = *(_QWORD *)(v12 + 168);
    }
    *(_QWORD *)(v12 + 176) = v69;
    goto LABEL_178;
  }
  *(_QWORD *)(v12 + 176) = v52;
LABEL_96:
  v20 = v84;
LABEL_97:
  v53 = *(_QWORD *)(v12 + 176);
  if ( v53 > *(_QWORD *)(v12 + 24) )
    *(_QWORD *)(v12 + 24) = v53;
  *(_BYTE *)(v12 + 110) = 1;
  v54 = *(_QWORD *)(v12 + 144);
  v18 = a5;
  v19 = (_DWORD *)v83;
  if ( v54 < v7 )
  {
    v18 = v7 - v54 + a5;
    a5 = v18;
    v7 = *(_QWORD *)(v12 + 144);
    v20 = v54 >> *(_BYTE *)(v83 + 472);
    v84 = v20;
  }
  v11 = (v53 >> *(_BYTE *)(v83 + 472)) - v20;
LABEL_13:
  if ( !v77 )
  {
    if ( v18 > v88 )
      v18 = v88;
    a5 = v18;
    v21 = v19[85] + v88;
    if ( v21 > 0x10000 )
      v21 = 0x10000;
    LODWORD(v81) = v21;
    NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v81, 0);
    v23 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v22, UncompressedBufferSize[0], v12);
    *(_DWORD *)(v12 + 76) = v23;
    v24 = (unsigned int)(v23 + v19[116]) >> *(_DWORD *)(v83 + 472);
    v25 = NtfsLookupAllocation(v9, a3, v20, v87, v82);
    v26 = v25;
    if ( v25 )
    {
      v27 = v86;
    }
    else
    {
      v27 = v86;
      if ( *(__int64 *)v82 >= v86 )
        goto LABEL_39;
    }
    v28 = v25 && *(__int64 *)v82 >= v24;
    v29 = *(_QWORD *)(a3 + 448);
    if ( v28 )
    {
      if ( v7 >= *(_QWORD *)(a3 + 448)
        || v24 == v27
        || *(__int64 *)v82 < v27
        && (!(unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v82 + v84, v101, &v91) || v101[0] != -1) )
      {
        v26 = 1;
        if ( v24 >= v86 )
        {
LABEL_38:
          *(_QWORD *)(a3 + 448) = v29;
LABEL_39:
          if ( v26 && *(__int64 *)v82 >= v24 )
            v11 = 0LL;
          else
            v11 = v24;
          goto LABEL_42;
        }
LABEL_29:
        v30 = v84;
        v97 = v84;
        if ( v26 )
        {
          v30 = v84 + v24;
          v97 = v30;
        }
        v31 = v93;
        if ( !v88 )
          v31 = a5;
        v32 = (v31 + *(unsigned int *)(v83 + 464)) >> *(_BYTE *)(v83 + 472);
        if ( v88
          && (*(_DWORD *)(a3 + 496) & 0x800000) == 0
          && v84 + v32 > (__int64)(~(unsigned __int64)v89 & (*(_QWORD *)(a3 + 448) + v93 - 1)) >> *(_BYTE *)(v83 + 472) )
        {
          NtfsDeleteAllocation(v9, v84 + v32 - 1, 1, 0);
          v95 = 0LL;
        }
        else
        {
          v95 = v84 - v30 + v32;
        }
        v80 = 1;
        goto LABEL_38;
      }
    }
    else if ( v7 + v93 > v29 )
    {
      *(_QWORD *)(a3 + 448) = v7 + v93;
    }
    v26 = 0;
    goto LABEL_29;
  }
  v55 = *(_QWORD *)(v12 + 152);
  if ( v7 < v55 || v7 >= *(_QWORD *)(v12 + 160) )
  {
    if ( v7 >= *(_QWORD *)(v12 + 168) )
    {
      LODWORD(v81) = *(_DWORD *)(v12 + 176) - *(_DWORD *)(v12 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v81, 1);
      *(_DWORD *)(v12 + 76) = v81 & -v19[87];
    }
    else
    {
      if ( v7 >= v55 )
      {
        v57 = *(_DWORD *)(v12 + 168) - *(_DWORD *)(v12 + 160);
        v58 = 0;
        v59 = *(_DWORD *)v12 + *(_DWORD *)(v12 + 8) - v7;
      }
      else
      {
        v57 = v55 - *(_DWORD *)(v12 + 144);
        v58 = *(_DWORD *)v12 - v7;
        if ( v55 - *(_QWORD *)v12 >= *(unsigned int *)(v12 + 8) )
          v59 = *(_DWORD *)(v12 + 8);
        else
          v59 = v55 - *(_DWORD *)v12;
      }
      LODWORD(v81) = v57;
      NtfsAllocateCompressionBuffer(a1, a3, a2, v12, (__int64)&v81, 0);
      v60 = v58;
      v9 = a1;
      NtfsPrepareSparseWriteBuffer(
        a1,
        v60,
        v59,
        v57,
        *(_QWORD *)(v12 + 48),
        *(_DWORD *)(v12 + 64),
        *(char **)(v12 + 32));
      if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 )
      {
        v61 = 0x4000;
        if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792633LL);
          NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792633LL);
          __debugbreak();
        }
      }
      if ( v78 )
        NtfsEncryptBuffers(v61, a3, v7, v57, *(_QWORD *)(v12 + 32), *(_QWORD *)(v12 + 32));
      *(_DWORD *)(v12 + 76) = v57;
    }
  }
  else
  {
    v79 = 1;
  }
LABEL_42:
  if ( v11 || v95 )
  {
    v33 = 0;
    if ( !*(_BYTE *)(v12 + 106) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
      v33 = 1;
    }
    NtfsReallocateRange(v9, a3, v97, v84, v11, 0LL, 0, *(_BYTE *)(v12 + 105));
    if ( v33 )
    {
      NtfsReleaseFcb(v9, *(_QWORD *)(a3 + 168));
      *(_BYTE *)(v12 + 106) = 0;
    }
    v34 = 1;
  }
  else
  {
    v34 = v80;
  }
  if ( !*(_BYTE *)(v12 + 105) )
  {
    if ( v34 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
      {
        v35 = *(_QWORD *)(a3 + 168);
        v36 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v35 + 144) != v36 )
        {
          *(_QWORD *)(v35 + 144) = v36;
          *(_DWORD *)(*(_QWORD *)(a3 + 168) + 168LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v37 = a5 + v7;
      if ( v37 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v37;
    }
  }
  if ( !v79 )
    return 1;
  *(_DWORD *)(v12 + 76) = 0;
  return 0;
}
