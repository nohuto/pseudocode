/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C00043B0
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C0008138 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsIsCompressionUnitFullySparse @ 0x1C00016E8 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C0001CC8 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003FAC (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004D90 (NtfsAllocateCompressionBuffer.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireRange @ 0x1C001F26C (NtfsAcquireRange.c)
 *     NtfsReleaseRangeInternal @ 0x1C001F7CC (NtfsReleaseRangeInternal.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C0020AD4 (NtfsCorruptionBreakPointTest.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C0037A78 (NtfsEncryptBuffers.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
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
  __int64 v11; // r12
  __int64 v12; // rsi
  unsigned int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // edx
  _DWORD *v18; // rdi
  __int64 v19; // rbx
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
  __int64 v30; // rax
  __int64 v31; // r10
  char v32; // al
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  char v37; // bl
  bool v38; // bl
  char v39; // cl
  unsigned __int64 v40; // rbx
  __int64 v41; // rdi
  unsigned __int64 v42; // r12
  __int64 v43; // rbx
  char v44; // dl
  char IsCompressionUnitFullySparse; // al
  __int64 v46; // r8
  __int64 v47; // r9
  __int64 v48; // r12
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r12
  __int64 v53; // rax
  __int64 v54; // rax
  unsigned int v55; // edi
  unsigned int v56; // r13d
  unsigned int v57; // ebx
  unsigned int v58; // edx
  int v59; // ecx
  __int64 v60; // rcx
  __int64 v61; // rbx
  __int64 v62; // rsi
  __int64 v63; // rdi
  __int64 v64; // rsi
  __int64 v65; // rbx
  char v66; // cl
  __int64 v67; // rdi
  __int64 v68; // rdi
  __int64 v69; // rax
  __int64 v70; // rcx
  LONGLONG v71; // r8
  __int64 v72; // rdx
  char v73; // cl
  __int64 v74; // r9
  __int64 v75; // r8
  __int64 v76; // rcx
  bool v77; // [rsp+51h] [rbp-E7h]
  char v78; // [rsp+52h] [rbp-E6h]
  char v79; // [rsp+53h] [rbp-E5h]
  char v80; // [rsp+54h] [rbp-E4h]
  __int64 v81; // [rsp+58h] [rbp-E0h] BYREF
  __int64 v82; // [rsp+60h] [rbp-D8h]
  int v83[2]; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v84; // [rsp+70h] [rbp-C8h]
  __int64 v85; // [rsp+78h] [rbp-C0h]
  unsigned int v86; // [rsp+80h] [rbp-B8h]
  unsigned int v87; // [rsp+84h] [rbp-B4h]
  __int64 v88; // [rsp+88h] [rbp-B0h]
  int v89[2]; // [rsp+90h] [rbp-A8h] BYREF
  unsigned int v90; // [rsp+98h] [rbp-A0h]
  __int64 v91; // [rsp+A0h] [rbp-98h]
  __int64 v92; // [rsp+A8h] [rbp-90h]
  ULONG UncompressedBufferSize[2]; // [rsp+B0h] [rbp-88h]
  LONGLONG v94; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v95; // [rsp+C0h] [rbp-78h]
  __int64 v96; // [rsp+C8h] [rbp-70h]
  int v97[2]; // [rsp+D0h] [rbp-68h]
  __int64 v98; // [rsp+D8h] [rbp-60h]
  __int64 v99; // [rsp+E0h] [rbp-58h]
  int v100[2]; // [rsp+E8h] [rbp-50h]
  __int64 v101[9]; // [rsp+F0h] [rbp-48h] BYREF

  v7 = a4;
  v9 = a1;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v82 = v10;
  *(_QWORD *)v97 = 0LL;
  v96 = 0LL;
  v11 = 0LL;
  v80 = 0;
  v79 = 0;
  v12 = a7;
  *(_BYTE *)(a7 + 109) = 0;
  v77 = (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v78 = 1, *(int *)(a3 + 184) < 0) )
    v78 = 0;
  v87 = *(_DWORD *)(a3 + 436);
  v90 = v87 - 1;
  LODWORD(v81) = a4 & (v87 - 1);
  v86 = (v87 + *(_DWORD *)(v10 + 472)) >> *(_DWORD *)(v10 + 480);
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v92 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v13 = v81;
  v95 = v87;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v81 - v7 < v87 )
    v14 = (unsigned int)(v81 + UncompressedBufferSize[0] - v7);
  else
    v14 = v87;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v88 = (int)(v87 - 1);
  v84 = -v87;
  v99 = v84 & (v7 + a5 + v88);
  v15 = v99;
  v91 = v99;
  v16 = (v99 - 1) >> *(_BYTE *)(v82 + 480);
  v98 = v16;
  if ( v77 && !*(_BYTE *)(a7 + 110) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v78 )
      {
        v61 = v92;
        if ( v92 > v99 )
        {
          if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v16, v89, v83) )
          {
            v15 = v91;
          }
          else
          {
            v15 = v61 & v84;
            if ( v91 + *(unsigned int *)(a3 + 440) - v95 < (v61 & v84) )
              v15 = v91 + *(unsigned int *)(a3 + 440) - v95;
            v91 = v15;
            v98 = (v15 - 1) >> *(_BYTE *)(v82 + 480);
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(a7 + 104) )
  {
    if ( (*(_DWORD *)(a7 + 112) & 2) == 0 || *(_QWORD *)(a7 + 128) + *(_QWORD *)(a7 + 136) < v15 )
    {
      v38 = (*(_DWORD *)(v9 + 8) & 1) != 0
         || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
         && (*(_DWORD *)(a2 + 16) & 1) != 0
         && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal;
      NtfsReleaseRangeInternal(a7 + 112);
      NtfsAcquireRange(v9, a3, v7, v91 - v7, v38 ? 4 : 0, a7 + 112);
    }
    v13 = v81;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 106) )
  {
    NtfsPurgeFileRecordCache(v9);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(a7 + 106) = 1;
  }
  if ( !v77 || *(_BYTE *)(a7 + 110) )
  {
    v7 -= v13;
    v17 = v13 + a5;
    a5 += v13;
    v18 = (_DWORD *)v82;
    v19 = v7 >> *(_BYTE *)(v82 + 480);
    v85 = v19;
    goto LABEL_13;
  }
  v39 = *(_BYTE *)(v82 + 480);
  v40 = v7 >> v39;
  v85 = v7 >> v39;
  v41 = v7 + a5;
  v92 = v41;
  v42 = (v41 - 1) >> v39;
  *(_QWORD *)v100 = v42;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v39, v89, v83) )
  {
    v43 = v7;
    goto LABEL_79;
  }
  if ( NtfsIsCompressionUnitFullySparse(v9, a3, v40) )
  {
    v43 = v7 & v84;
LABEL_79:
    v81 = v43;
    goto LABEL_80;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v43 = v7 & -*(_DWORD *)(v82 + 348);
  v81 = v43;
  if ( v43 > (v43 & v84) )
  {
    v62 = v84;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v43 >> *(_BYTE *)(v82 + 480)) - 1, v89, v83) )
        break;
      v43 -= *(unsigned int *)(v82 + 348);
    }
    while ( v43 > (v43 & v62) );
    v12 = a7;
    v41 = v92;
    goto LABEL_79;
  }
LABEL_80:
  v44 = NtfsLookupAllocation(v9, a3, v42, v89, v83);
  if ( v44 )
  {
    v48 = v41;
    v46 = v84;
    v47 = v88;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, v42);
    v46 = v84;
    v47 = v88;
    if ( IsCompressionUnitFullySparse )
    {
      v48 = v99;
    }
    else
    {
      if ( v41 > (v84 & (v88 + v7)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v46 = v84;
        v47 = v88;
      }
      v48 = -*(_DWORD *)(v82 + 348) & (v7 + a5 + (__int64)(*(_DWORD *)(v82 + 348) - 1));
      v63 = v46 & (v47 + v48);
      if ( v48 < v63 )
      {
        v64 = v84;
        v65 = v88;
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v48 >> *(_BYTE *)(v82 + 480), v89, v83) )
            break;
          v66 = *(_BYTE *)(v82 + 480);
          v67 = v63 - v48;
          if ( *(_QWORD *)v83 << v66 < v67 )
            v67 = *(_QWORD *)v83 << v66;
          v48 += v67;
          v63 = v64 & (v65 + v48);
        }
        while ( v48 < v63 );
        v12 = a7;
        v7 = a4;
        v43 = v81;
        v46 = v84;
        v47 = v88;
      }
      v41 = v92;
    }
    v44 = 0;
  }
  *(_QWORD *)(v12 + 144) = v43;
  if ( v43 < *(_QWORD *)(v12 + 16) )
    *(_QWORD *)(v12 + 16) = v43;
  if ( v43 < v7 )
  {
    v60 = v48;
    if ( (v46 & (v47 + v7)) < v48 )
      v60 = v46 & (v47 + v7);
    *(_QWORD *)(v12 + 152) = v60;
  }
  else
  {
    *(_QWORD *)(v12 + 152) = v7;
  }
  if ( v41 <= (v46 & (v47 + v7)) )
  {
    v49 = *(_QWORD *)(v12 + 152);
    if ( v49 != v7 || !v44 )
      goto LABEL_91;
  }
  else if ( !v44 )
  {
    v49 = v46 & v41;
LABEL_91:
    *(_QWORD *)(v12 + 160) = v49;
    goto LABEL_92;
  }
  *(_QWORD *)(v12 + 160) = v41;
LABEL_92:
  v50 = *(_QWORD *)(v12 + 160);
  if ( v50 < v41 )
    *(_QWORD *)(v12 + 168) = v48;
  else
    *(_QWORD *)(v12 + 168) = v50;
  if ( v44 || (v51 = *(_QWORD *)(v12 + 168), (v90 & (unsigned int)v51) != 0) )
  {
    *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
    goto LABEL_98;
  }
  if ( v91 > v51 )
  {
    if ( *(_BYTE *)(v12 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
    }
    v68 = *(_QWORD *)v100;
    v19 = v85;
    NtfsPreloadAllocationInternal(v9, a3, 0, v85, *(__int64 *)v100, 0LL);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v68,
                             (int)v89,
                             (int)v83,
                             0LL,
                             &v94,
                             0LL,
                             0LL)
      || *(_QWORD *)v89 == -1LL )
    {
      v70 = v68 - v19;
      v71 = v94;
      v72 = *(_QWORD *)v83;
      if ( v94 - *(_QWORD *)v83 > v68 - v19 )
      {
        v71 = v70 + *(_QWORD *)v83;
        v94 = v70 + *(_QWORD *)v83;
      }
      if ( *(__int64 *)v83 > v98 - v68 + 1 )
      {
        v71 += v98 - v68 - *(_QWORD *)v83 + 1;
        v94 = v71;
        v72 = v98 - v68 + 1;
        *(_QWORD *)v83 = v72;
      }
      v73 = *(_BYTE *)(v82 + 480);
      v74 = v84 & ((v72 + v68 - v71) << v73);
      v75 = v84 & (v88 + ((v68 + v72) << v73));
      v76 = *(unsigned int *)(a3 + 440);
      if ( v76 <= *(_QWORD *)(v12 + 168) - v74 )
      {
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
        goto LABEL_182;
      }
      if ( v76 > v75 - v74 )
      {
        *(_QWORD *)(v12 + 176) = v75;
LABEL_182:
        if ( *(_BYTE *)(v12 + 105) )
        {
          NtfsReleaseFcb(v9);
          *(_BYTE *)(v12 + 106) = 0;
        }
        goto LABEL_99;
      }
      v69 = v76 + v74;
    }
    else
    {
      v69 = *(_QWORD *)(v12 + 168);
    }
    *(_QWORD *)(v12 + 176) = v69;
    goto LABEL_182;
  }
  *(_QWORD *)(v12 + 176) = v51;
LABEL_98:
  v19 = v85;
LABEL_99:
  v52 = *(_QWORD *)(v12 + 176);
  if ( v52 > *(_QWORD *)(v12 + 24) )
    *(_QWORD *)(v12 + 24) = v52;
  *(_BYTE *)(v12 + 110) = 1;
  v53 = *(_QWORD *)(v12 + 144);
  v17 = a5;
  v18 = (_DWORD *)v82;
  if ( v53 < v7 )
  {
    v17 = v7 - v53 + a5;
    a5 = v17;
    v7 = *(_QWORD *)(v12 + 144);
    v19 = v53 >> *(_BYTE *)(v82 + 480);
    v85 = v19;
  }
  v11 = (v52 >> *(_BYTE *)(v82 + 480)) - v19;
LABEL_13:
  if ( !v77 )
  {
    if ( v17 > v87 )
      v17 = v87;
    a5 = v17;
    v20 = v18[87] + v87;
    if ( v20 > 0x10000 )
      v20 = 0x10000;
    LODWORD(v81) = v20;
    NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v81, 0);
    v22 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v21, UncompressedBufferSize[0], v12);
    *(_DWORD *)(v12 + 76) = v22;
    v23 = (unsigned int)(v22 + v18[118]) >> *(_DWORD *)(v82 + 480);
    v24 = NtfsLookupAllocation(v9, a3, v19, v89, v83);
    v25 = v24;
    if ( v24 )
    {
      v26 = v86;
    }
    else
    {
      v26 = v86;
      if ( *(__int64 *)v83 >= v86 )
        goto LABEL_36;
    }
    v27 = v24 && *(__int64 *)v83 >= v23;
    v28 = *(_QWORD *)(a3 + 448);
    if ( v27 )
    {
      if ( v7 >= *(_QWORD *)(a3 + 448)
        || v23 == v26
        || *(__int64 *)v83 < v26
        && (!(unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v83 + v85, v101, &v94) || v101[0] != -1) )
      {
        v25 = 1;
        if ( v23 >= v86 )
        {
LABEL_35:
          *(_QWORD *)(a3 + 448) = v28;
LABEL_36:
          if ( v25 && *(__int64 *)v83 >= v23 )
            v11 = 0LL;
          else
            v11 = v23;
          goto LABEL_39;
        }
LABEL_26:
        v29 = v85;
        *(_QWORD *)v97 = v85;
        if ( v25 )
        {
          v29 = v85 + v23;
          *(_QWORD *)v97 = v29;
        }
        v30 = v95;
        if ( !v87 )
          v30 = a5;
        v31 = (v30 + *(unsigned int *)(v82 + 472)) >> *(_BYTE *)(v82 + 480);
        if ( !v87
          || (*(_DWORD *)(a3 + 496) & 0x800000) != 0
          || v85 + v31 <= (__int64)(~(unsigned __int64)v90 & (*(_QWORD *)(a3 + 448) + v95 - 1)) >> *(_BYTE *)(v82 + 480) )
        {
          v96 = v85 - v29 + v31;
        }
        else
        {
          NtfsDeleteAllocation(v9, v85 + v31 - 1, 1, 0);
          v96 = 0LL;
        }
        v79 = 1;
        goto LABEL_35;
      }
    }
    else if ( v7 + v95 > v28 )
    {
      *(_QWORD *)(a3 + 448) = v7 + v95;
    }
    v25 = 0;
    goto LABEL_26;
  }
  v54 = *(_QWORD *)(v12 + 152);
  if ( v7 < v54 || v7 >= *(_QWORD *)(v12 + 160) )
  {
    if ( v7 >= *(_QWORD *)(v12 + 168) )
    {
      LODWORD(v81) = *(_DWORD *)(v12 + 176) - *(_DWORD *)(v12 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v81, 1);
      *(_DWORD *)(v12 + 76) = v81 & -v18[89];
    }
    else
    {
      if ( v7 < v54 )
      {
        v55 = v54 - *(_DWORD *)(v12 + 144);
        v56 = *(_DWORD *)v12 - v7;
        if ( v54 - *(_QWORD *)v12 >= *(unsigned int *)(v12 + 8) )
          v57 = *(_DWORD *)(v12 + 8);
        else
          v57 = v54 - *(_DWORD *)v12;
      }
      else
      {
        v55 = *(_DWORD *)(v12 + 168) - *(_DWORD *)(v12 + 160);
        v56 = 0;
        v57 = *(_DWORD *)v12 + *(_DWORD *)(v12 + 8) - v7;
      }
      LODWORD(v81) = v55;
      NtfsAllocateCompressionBuffer(a1, a3, a2, v12, (__int64)&v81, 0);
      v58 = v56;
      v9 = a1;
      NtfsPrepareSparseWriteBuffer(
        a1,
        v58,
        v57,
        v55,
        *(_QWORD *)(v12 + 48),
        *(_DWORD *)(v12 + 64),
        *(char **)(v12 + 32));
      if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 )
      {
        v59 = 0x4000;
        if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792676LL);
          NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792676LL);
        }
      }
      if ( v78 )
        NtfsEncryptBuffers(v59, a3, v7, v55, *(_QWORD *)(v12 + 32), *(_QWORD *)(v12 + 32));
      *(_DWORD *)(v12 + 76) = v55;
    }
  }
  else
  {
    v80 = 1;
  }
LABEL_39:
  if ( v11 || v96 )
  {
    v37 = 0;
    if ( !*(_BYTE *)(v12 + 106) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
      v37 = 1;
    }
    NtfsReallocateRange(v9, a3, v97[0], v85, v11, 0LL, 0, *(_BYTE *)(v12 + 105));
    if ( v37 )
    {
      NtfsReleaseFcb(v9);
      *(_BYTE *)(v12 + 106) = 0;
    }
    v32 = 1;
  }
  else
  {
    v32 = v79;
  }
  if ( !*(_BYTE *)(v12 + 105) )
  {
    if ( v32 )
    {
      if ( (*(_DWORD *)(a3 + 184) & 0x10) != 0 )
      {
        v33 = *(_QWORD *)(a3 + 168);
        v34 = *(_QWORD *)(a3 + 456);
        if ( *(_QWORD *)(v33 + 144) != v34 )
        {
          *(_QWORD *)(v33 + 144) = v34;
          *(_DWORD *)(*(_QWORD *)(a3 + 168) + 168LL) |= 0x40000000u;
        }
      }
    }
    if ( *(_BYTE *)(a3 + 444) )
    {
      v35 = a5 + v7;
      if ( v35 > *(_QWORD *)(a3 + 448) )
        *(_QWORD *)(a3 + 448) = v35;
    }
  }
  if ( !v80 )
    return 1;
  *(_DWORD *)(v12 + 76) = 0;
  return 0;
}
