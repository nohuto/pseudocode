/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C001B260
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C000F094 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsPrepareSparseWriteBuffer @ 0x1C0001A1C (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C001AE54 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C001BBB4 (NtfsAllocateCompressionBuffer.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C001CF68 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsAcquireRange @ 0x1C001D000 (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D690 (NtfsReleaseRangeInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C0020D14 (NtfsCorruptionBreakPointTest.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C003B680 (NtfsEncryptBuffers.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsReallocateRange @ 0x1C00DF268 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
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
  __int64 v7; // r15
  __int64 v9; // r13
  __int64 v10; // rcx
  LONGLONG v11; // r12
  __int64 v12; // rsi
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  LONGLONG v16; // r8
  unsigned int v17; // edx
  _DWORD *v18; // rdi
  LONGLONG v19; // rbx
  unsigned int v20; // ecx
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // edi
  char v24; // al
  char v25; // bl
  unsigned int v26; // edx
  bool v27; // al
  __int64 v28; // r12
  __int64 v29; // r11
  char v30; // cl
  __int64 v31; // r10
  __int64 v32; // r10
  char v33; // bl
  __int64 v34; // r8
  char v35; // al
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rcx
  bool v40; // bl
  char v41; // cl
  __int64 v42; // rdi
  LONGLONG v43; // r12
  __int64 v44; // rbx
  char v45; // r8
  char IsCompressionUnitFullySparse; // al
  __int64 v47; // rdx
  __int64 v48; // r9
  __int64 v49; // r10
  __int64 v50; // r12
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rcx
  __int64 v54; // r12
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  unsigned int v58; // edi
  unsigned int v59; // r13d
  unsigned int v60; // ebx
  unsigned int v61; // edx
  int v62; // ecx
  __int64 v63; // rbx
  __int64 v64; // rsi
  __int64 v65; // rdi
  __int64 v66; // rsi
  __int64 v67; // rbx
  char v68; // cl
  __int64 v69; // rdi
  __int64 v70; // rcx
  __int64 v71; // rbx
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // rcx
  LONGLONG v75; // r8
  __int64 v76; // rdx
  char v77; // cl
  __int64 v78; // r9
  __int64 v79; // rcx
  bool v80; // [rsp+51h] [rbp-E7h]
  char v81; // [rsp+52h] [rbp-E6h]
  char v82; // [rsp+53h] [rbp-E5h]
  char v83; // [rsp+54h] [rbp-E4h]
  __int64 v84; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v85; // [rsp+60h] [rbp-D8h]
  int v86[2]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v87; // [rsp+70h] [rbp-C8h]
  int v88[2]; // [rsp+78h] [rbp-C0h]
  unsigned int v89; // [rsp+80h] [rbp-B8h]
  unsigned int v90; // [rsp+84h] [rbp-B4h]
  __int64 v91; // [rsp+88h] [rbp-B0h]
  int v92[2]; // [rsp+90h] [rbp-A8h] BYREF
  __int64 v93; // [rsp+98h] [rbp-A0h]
  unsigned int v94; // [rsp+A0h] [rbp-98h]
  __int64 v95; // [rsp+A8h] [rbp-90h]
  ULONG UncompressedBufferSize[2]; // [rsp+B0h] [rbp-88h]
  LONGLONG v97; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-78h]
  __int64 v99; // [rsp+C8h] [rbp-70h]
  int v100[2]; // [rsp+D0h] [rbp-68h]
  __int64 v101; // [rsp+D8h] [rbp-60h]
  __int64 v102; // [rsp+E0h] [rbp-58h]
  int v103[2]; // [rsp+E8h] [rbp-50h]
  LONGLONG v104[9]; // [rsp+F0h] [rbp-48h] BYREF

  v7 = a4;
  v9 = a1;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v85 = v10;
  *(_QWORD *)v100 = 0LL;
  v98 = 0LL;
  v11 = 0LL;
  v83 = 0;
  v82 = 0;
  v12 = a7;
  *(_BYTE *)(a7 + 109) = 0;
  v80 = (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v81 = 1, *(int *)(a3 + 184) < 0) )
    v81 = 0;
  v90 = *(_DWORD *)(a3 + 436);
  v94 = v90 - 1;
  LODWORD(v84) = a4 & (v90 - 1);
  v89 = (v90 + *(_DWORD *)(v10 + 472)) >> *(_DWORD *)(v10 + 480);
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144, 0LL);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v93 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v13 = v84;
  v99 = v90;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v84 - v7 < v90 )
    v14 = (unsigned int)(v84 + UncompressedBufferSize[0] - v7);
  else
    v14 = v90;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v91 = (int)(v90 - 1);
  v87 = -v90;
  v102 = v87 & (v7 + a5 + v91);
  v15 = v102;
  v95 = v102;
  v16 = (v102 - 1) >> *(_BYTE *)(v85 + 480);
  v101 = v16;
  if ( v80 && !*(_BYTE *)(a7 + 110) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v81 )
      {
        v63 = v93;
        if ( v93 > v102 )
        {
          if ( NtfsLookupAllocation(v9, a3, v16, (LONGLONG *)v92, (__int64 *)v86) )
          {
            v15 = v95;
          }
          else
          {
            v15 = v63 & v87;
            if ( v95 + *(unsigned int *)(a3 + 440) - v99 < (v63 & v87) )
              v15 = v95 + *(unsigned int *)(a3 + 440) - v99;
            v95 = v15;
            v101 = (v15 - 1) >> *(_BYTE *)(v85 + 480);
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(a7 + 104) )
  {
    if ( (*(_DWORD *)(a7 + 112) & 2) == 0 || *(_QWORD *)(a7 + 128) + *(_QWORD *)(a7 + 136) < v15 )
    {
      v40 = (*(_DWORD *)(v9 + 8) & 1) != 0
         || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
         && (*(_DWORD *)(a2 + 16) & 1) != 0
         && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal;
      NtfsReleaseRangeInternal(a7 + 112);
      NtfsAcquireRange(v9, a3, v7, v95 - v7, v40 ? 4 : 0, a7 + 112);
    }
    v13 = v84;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 106) )
  {
    NtfsPurgeFileRecordCache(v9);
    NtfsAcquireExclusiveScbEx(v9, a3, 0);
    *(_BYTE *)(a7 + 106) = 1;
  }
  if ( !v80 || *(_BYTE *)(a7 + 110) )
  {
    v7 -= v13;
    v17 = v13 + a5;
    a5 += v13;
    v18 = (_DWORD *)v85;
    v19 = v7 >> *(_BYTE *)(v85 + 480);
    *(_QWORD *)v88 = v19;
    goto LABEL_13;
  }
  v41 = *(_BYTE *)(v85 + 480);
  v42 = v7 >> v41;
  *(_QWORD *)v88 = v7 >> v41;
  v84 = v7 + a5;
  v43 = (v7 + a5 - 1LL) >> v41;
  *(_QWORD *)v103 = v43;
  if ( NtfsLookupAllocation(v9, a3, v7 >> v41, (LONGLONG *)v92, (__int64 *)v86) )
  {
    v44 = v7;
    goto LABEL_82;
  }
  if ( (unsigned __int8)NtfsIsCompressionUnitFullySparse(v9, a3, v42) )
  {
    v44 = v7 & v87;
LABEL_82:
    v93 = v44;
    goto LABEL_83;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v44 = v7 & -*(_DWORD *)(v85 + 348);
  v93 = v44;
  if ( v44 > (v44 & v87) )
  {
    v64 = v87;
    do
    {
      if ( NtfsLookupAllocation(v9, a3, (v44 >> *(_BYTE *)(v85 + 480)) - 1, (LONGLONG *)v92, (__int64 *)v86) )
        break;
      v44 -= *(unsigned int *)(v85 + 348);
    }
    while ( v44 > (v44 & v64) );
    v12 = a7;
    v42 = *(_QWORD *)v88;
    goto LABEL_82;
  }
LABEL_83:
  v45 = NtfsLookupAllocation(v9, a3, v43, (LONGLONG *)v92, (__int64 *)v86);
  if ( v45 )
  {
    v47 = v84;
    v50 = v84;
    v48 = v87;
    v49 = v91;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v43);
    v47 = v84;
    v48 = v87;
    v49 = v91;
    if ( IsCompressionUnitFullySparse )
    {
      v50 = v102;
    }
    else
    {
      if ( v84 > (v87 & (v91 + v7)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v47 = v84;
        v48 = v87;
        v49 = v91;
      }
      v50 = -*(_DWORD *)(v85 + 348) & (v7 + a5 + (__int64)(*(_DWORD *)(v85 + 348) - 1));
      v65 = v48 & (v49 + v50);
      if ( v50 < v65 )
      {
        v66 = v87;
        v67 = v91;
        do
        {
          if ( NtfsLookupAllocation(v9, a3, v50 >> *(_BYTE *)(v85 + 480), (LONGLONG *)v92, (__int64 *)v86) )
            break;
          v68 = *(_BYTE *)(v85 + 480);
          v69 = v65 - v50;
          if ( *(_QWORD *)v86 << v68 < v69 )
            v69 = *(_QWORD *)v86 << v68;
          v50 += v69;
          v65 = v66 & (v67 + v50);
        }
        while ( v50 < v65 );
        v12 = a7;
        v7 = a4;
        v44 = v93;
        v47 = v84;
        v48 = v87;
        v49 = v91;
      }
      v42 = *(_QWORD *)v88;
    }
    v45 = 0;
  }
  *(_QWORD *)(v12 + 144) = v44;
  if ( v44 < *(_QWORD *)(v12 + 16) )
    *(_QWORD *)(v12 + 16) = v44;
  if ( v44 < v7 )
  {
    v70 = v50;
    if ( (v48 & (v49 + v7)) < v50 )
      v70 = v48 & (v49 + v7);
    *(_QWORD *)(v12 + 152) = v70;
  }
  else
  {
    *(_QWORD *)(v12 + 152) = v7;
  }
  if ( v47 <= (v48 & (v49 + v7)) )
  {
    v51 = *(_QWORD *)(v12 + 152);
    if ( v51 != v7 || !v45 )
      goto LABEL_94;
  }
  else if ( !v45 )
  {
    v51 = v48 & v47;
LABEL_94:
    *(_QWORD *)(v12 + 160) = v51;
    goto LABEL_95;
  }
  *(_QWORD *)(v12 + 160) = v47;
LABEL_95:
  v52 = *(_QWORD *)(v12 + 160);
  if ( v52 < v47 )
    *(_QWORD *)(v12 + 168) = v50;
  else
    *(_QWORD *)(v12 + 168) = v52;
  if ( v45 || (v53 = *(_QWORD *)(v12 + 168), (v94 & (unsigned int)v53) != 0) )
  {
    *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
    goto LABEL_101;
  }
  if ( v95 > v53 )
  {
    if ( *(_BYTE *)(v12 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0);
      *(_BYTE *)(v12 + 106) = 1;
    }
    v71 = *(_QWORD *)v103;
    NtfsPreloadAllocation(v9, a3, v42, *(_QWORD *)v103);
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(a3 + 384, v71, (LONGLONG *)v92, (LONGLONG *)v86, 0LL, &v97, 0LL, 0LL)
      || *(_QWORD *)v92 == -1LL )
    {
      v74 = v71 - v42;
      v75 = v97;
      v76 = *(_QWORD *)v86;
      if ( v97 - *(_QWORD *)v86 > v71 - v42 )
      {
        v75 = v74 + *(_QWORD *)v86;
        v97 = v74 + *(_QWORD *)v86;
      }
      if ( *(__int64 *)v86 > v101 - v71 + 1 )
      {
        v75 += v101 - v71 - *(_QWORD *)v86 + 1;
        v97 = v75;
        v76 = v101 - v71 + 1;
        *(_QWORD *)v86 = v76;
      }
      v77 = *(_BYTE *)(v85 + 480);
      v78 = v87 & ((v76 + v71 - v75) << v77);
      v72 = v87 & (v91 + ((v71 + v76) << v77));
      v79 = *(unsigned int *)(a3 + 440);
      if ( v79 <= *(_QWORD *)(v12 + 168) - v78 )
      {
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
        goto LABEL_177;
      }
      if ( v79 > v72 - v78 )
      {
        *(_QWORD *)(v12 + 176) = v72;
LABEL_177:
        if ( *(_BYTE *)(v12 + 105) )
        {
          NtfsReleaseFcb(v9, *(_QWORD *)(a3 + 168), v72);
          *(_BYTE *)(v12 + 106) = 0;
        }
        goto LABEL_101;
      }
      v73 = v79 + v78;
    }
    else
    {
      v73 = *(_QWORD *)(v12 + 168);
    }
    *(_QWORD *)(v12 + 176) = v73;
    goto LABEL_177;
  }
  *(_QWORD *)(v12 + 176) = v53;
LABEL_101:
  v54 = *(_QWORD *)(v12 + 176);
  if ( v54 > *(_QWORD *)(v12 + 24) )
    *(_QWORD *)(v12 + 24) = v54;
  *(_BYTE *)(v12 + 110) = 1;
  v55 = *(_QWORD *)(v12 + 144);
  v17 = a5;
  if ( v55 < v7 )
  {
    v17 = v7 - v55 + a5;
    a5 = v17;
    v7 = *(_QWORD *)(v12 + 144);
    v56 = v85;
    v42 = v7 >> *(_BYTE *)(v85 + 480);
    *(_QWORD *)v88 = v42;
  }
  else
  {
    v56 = v85;
  }
  v11 = (v54 >> *(_BYTE *)(v56 + 480)) - v42;
  v19 = *(_QWORD *)v88;
  v18 = (_DWORD *)v85;
LABEL_13:
  if ( !v80 )
  {
    if ( v17 > v90 )
      v17 = v90;
    a5 = v17;
    v20 = v18[87] + v90;
    if ( v20 > 0x10000 )
      v20 = 0x10000;
    LODWORD(v84) = v20;
    NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v84, 0);
    v22 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v21, UncompressedBufferSize[0], v12);
    *(_DWORD *)(v12 + 76) = v22;
    v23 = (unsigned int)(v22 + v18[118]) >> *(_DWORD *)(v85 + 480);
    v24 = NtfsLookupAllocation(v9, a3, v19, (LONGLONG *)v92, (__int64 *)v86);
    v25 = v24;
    if ( v24 )
    {
      v26 = v89;
    }
    else
    {
      v26 = v89;
      if ( *(__int64 *)v86 >= v89 )
        goto LABEL_38;
    }
    v27 = v24 && *(__int64 *)v86 >= v23;
    v28 = *(_QWORD *)(a3 + 448);
    if ( v27 )
    {
      if ( v7 >= *(_QWORD *)(a3 + 448)
        || v23 == v26
        || *(__int64 *)v86 < v26
        && (!NtfsLookupAllocation(v9, a3, *(_QWORD *)v86 + *(_QWORD *)v88, v104, &v97) || v104[0] != -1) )
      {
        v25 = 1;
        if ( v23 >= v89 )
        {
LABEL_37:
          *(_QWORD *)(a3 + 448) = v28;
LABEL_38:
          if ( v25 && *(__int64 *)v86 >= v23 )
            v11 = 0LL;
          else
            v11 = v23;
          goto LABEL_40;
        }
LABEL_28:
        v29 = *(_QWORD *)v88;
        *(_QWORD *)v100 = *(_QWORD *)v88;
        if ( v25 )
        {
          v29 = *(_QWORD *)v88 + v23;
          *(_QWORD *)v100 = v29;
        }
        v30 = *(_BYTE *)(v85 + 480);
        v31 = a5;
        if ( v90 )
          v31 = v90;
        v32 = (*(unsigned int *)(v85 + 472) + v31) >> v30;
        if ( v90
          && (*(_DWORD *)(a3 + 496) & 0x800000) == 0
          && *(_QWORD *)v88 + v32 > (__int64)(~(unsigned __int64)v94 & (*(_QWORD *)(a3 + 448) + v99 - 1)) >> v30 )
        {
          NtfsDeleteAllocation(v9, *(_QWORD *)v88 + v32 - 1, 1, 0);
          v98 = 0LL;
        }
        else
        {
          v98 = *(_QWORD *)v88 - v29 + v32;
        }
        v82 = 1;
        goto LABEL_37;
      }
    }
    else if ( v7 + v99 > v28 )
    {
      *(_QWORD *)(a3 + 448) = v7 + v99;
    }
    v25 = 0;
    goto LABEL_28;
  }
  v57 = *(_QWORD *)(v12 + 152);
  if ( v7 < v57 || v7 >= *(_QWORD *)(v12 + 160) )
  {
    if ( v7 >= *(_QWORD *)(v12 + 168) )
    {
      LODWORD(v84) = *(_DWORD *)(v12 + 176) - *(_DWORD *)(v12 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v84, 1);
      *(_DWORD *)(v12 + 76) = v84 & -v18[89];
    }
    else
    {
      if ( v7 < v57 )
      {
        v58 = v57 - *(_DWORD *)(v12 + 144);
        v59 = *(_DWORD *)v12 - v7;
        if ( v57 - *(_QWORD *)v12 >= *(unsigned int *)(v12 + 8) )
          v60 = *(_DWORD *)(v12 + 8);
        else
          v60 = v57 - *(_DWORD *)v12;
      }
      else
      {
        v58 = *(_DWORD *)(v12 + 168) - *(_DWORD *)(v12 + 160);
        v59 = 0;
        v60 = *(_DWORD *)v12 + *(_DWORD *)(v12 + 8) - v7;
      }
      LODWORD(v84) = v58;
      NtfsAllocateCompressionBuffer(a1, a3, a2, v12, (__int64)&v84, 0);
      v61 = v59;
      v9 = a1;
      NtfsPrepareSparseWriteBuffer(
        a1,
        v61,
        v60,
        v58,
        *(_QWORD *)(v12 + 48),
        *(_DWORD *)(v12 + 64),
        *(char **)(v12 + 32));
      if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 )
      {
        v62 = 0x4000;
        if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792649LL);
          NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792649LL);
          __debugbreak();
        }
      }
      if ( v81 )
        NtfsEncryptBuffers(v62, a3, v7, v58, *(_QWORD *)(v12 + 32), *(_QWORD *)(v12 + 32));
      *(_DWORD *)(v12 + 76) = v58;
    }
  }
  else
  {
    v83 = 1;
  }
LABEL_40:
  if ( v11 || v98 )
  {
    v33 = 0;
    if ( !*(_BYTE *)(v12 + 106) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0);
      *(_BYTE *)(v12 + 106) = 1;
      v33 = 1;
    }
    NtfsReallocateRange(v9, a3, v100[0], v88[0], v11, 0LL, 0, *(_BYTE *)(v12 + 105));
    if ( v33 )
    {
      NtfsReleaseFcb(v9, *(_QWORD *)(a3 + 168), v34);
      *(_BYTE *)(v12 + 106) = 0;
    }
    v35 = 1;
  }
  else
  {
    v35 = v82;
  }
  if ( !*(_BYTE *)(v12 + 105) )
  {
    if ( v35 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
      {
        v36 = *(_QWORD *)(a3 + 168);
        v37 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v36 + 144) != v37 )
        {
          *(_QWORD *)(v36 + 144) = v37;
          *(_DWORD *)(*(_QWORD *)(a3 + 168) + 168LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v38 = a5 + v7;
      if ( v38 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v38;
    }
  }
  if ( !v83 )
    return 1;
  *(_DWORD *)(v12 + 76) = 0;
  return 0;
}
