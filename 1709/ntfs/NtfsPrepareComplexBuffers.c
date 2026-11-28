/*
 * XREFs of NtfsPrepareComplexBuffers @ 0x1C00042B4
 * Callers:
 *     NtfsPrepareBuffers @ 0x1C00129B0 (NtfsPrepareBuffers.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C00020D0 (NtfsReleaseRangeInternal.c)
 *     NtfsAcquireRange @ 0x1C0002250 (NtfsAcquireRange.c)
 *     NtfsIsCompressionUnitFullySparse @ 0x1C0002818 (NtfsIsCompressionUnitFullySparse.c)
 *     NtfsPrepareCompressedWriteBuffer @ 0x1C0003EA8 (NtfsPrepareCompressedWriteBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004C34 (NtfsAllocateCompressionBuffer.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsCorruptionBreakPointTest @ 0x1C001745C (NtfsCorruptionBreakPointTest.c)
 *     NtfsPrepareSparseWriteBuffer @ 0x1C0029EF8 (NtfsPrepareSparseWriteBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsEncryptBuffers @ 0x1C003F6E4 (NtfsEncryptBuffers.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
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
  __int64 v9; // r12
  __int64 v10; // rcx
  __int64 v11; // r13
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
  __int64 v28; // r13
  __int64 v29; // r11
  char v30; // cl
  __int64 v31; // r10
  __int64 v32; // r10
  char v33; // bl
  char v34; // al
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rcx
  char v39; // bl
  char v40; // cl
  __int64 v41; // rdi
  __int64 v42; // r13
  __int64 v43; // rbx
  char v44; // r8
  char IsCompressionUnitFullySparse; // al
  __int64 v46; // r9
  __int64 v47; // r10
  __int64 v48; // rdx
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rcx
  __int64 v52; // r13
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  unsigned int v56; // edi
  unsigned int v57; // r12d
  unsigned int v58; // ebx
  __int64 v59; // rdx
  int v60; // ecx
  __int64 v61; // rbx
  char v62; // al
  __int64 v63; // rsi
  __int64 v64; // rdi
  __int64 v65; // rsi
  __int64 v66; // r13
  __int64 v67; // rbx
  char v68; // cl
  __int64 v69; // rdi
  __int64 v70; // rcx
  unsigned __int64 v71; // rbx
  unsigned __int64 v72; // rax
  unsigned __int64 v73; // rcx
  LONGLONG v74; // r8
  __int64 v75; // rdx
  char v76; // cl
  unsigned __int64 v77; // r9
  unsigned __int64 v78; // r8
  signed __int64 v79; // rcx
  char v80; // [rsp+51h] [rbp-E7h]
  char v81; // [rsp+52h] [rbp-E6h]
  char v82; // [rsp+53h] [rbp-E5h]
  int v83; // [rsp+54h] [rbp-E4h] BYREF
  __int64 v84; // [rsp+58h] [rbp-E0h]
  int v85[2]; // [rsp+60h] [rbp-D8h] BYREF
  __int64 v86; // [rsp+68h] [rbp-D0h]
  __int64 v87; // [rsp+70h] [rbp-C8h]
  unsigned int v88; // [rsp+78h] [rbp-C0h]
  unsigned int v89; // [rsp+7Ch] [rbp-BCh]
  __int64 v90; // [rsp+80h] [rbp-B8h]
  int v91[2]; // [rsp+88h] [rbp-B0h] BYREF
  unsigned int v92; // [rsp+90h] [rbp-A8h]
  __int64 v93; // [rsp+98h] [rbp-A0h]
  __int64 v94; // [rsp+A0h] [rbp-98h]
  __int64 v95; // [rsp+A8h] [rbp-90h]
  ULONG UncompressedBufferSize[2]; // [rsp+B0h] [rbp-88h]
  LONGLONG v97; // [rsp+B8h] [rbp-80h] BYREF
  __int64 v98; // [rsp+C0h] [rbp-78h]
  __int64 v99; // [rsp+C8h] [rbp-70h]
  int v100[2]; // [rsp+D0h] [rbp-68h]
  __int64 v101; // [rsp+D8h] [rbp-60h]
  __int64 v102; // [rsp+E0h] [rbp-58h]
  __int64 v103; // [rsp+E8h] [rbp-50h]
  __int64 v104[9]; // [rsp+F0h] [rbp-48h] BYREF

  v7 = a4;
  v9 = a1;
  v10 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v84 = v10;
  v102 = 0LL;
  v98 = 0LL;
  v11 = 0LL;
  v82 = 0;
  v81 = 0;
  v12 = a7;
  *(_BYTE *)(a7 + 109) = 0;
  LOWORD(v83) = *(_WORD *)(a3 + 444) & 0x80FF;
  if ( !*(_QWORD *)(a3 + 488) || *(_DWORD *)(a3 + 240) != 128 || (a6 & 6) != 0 || (v80 = 1, *(int *)(a3 + 184) < 0) )
    v80 = 0;
  v89 = *(_DWORD *)(a3 + 436);
  v92 = v89 - 1;
  LODWORD(v86) = (v89 - 1) & a4;
  v88 = (v89 + *(_DWORD *)(v10 + 472)) >> *(_DWORD *)(v10 + 480);
  FsRtlAcquireHeaderMutex(a3 + 104, a3 + 144);
  *(_QWORD *)UncompressedBufferSize = *(_QWORD *)(a3 + 24);
  v99 = *(_QWORD *)(a3 + 40);
  FsRtlReleaseHeaderMutex(a3 + 104, a3 + 144);
  v13 = v86;
  v101 = v89;
  if ( *(_QWORD *)UncompressedBufferSize + (unsigned int)v86 - v7 < v89 )
    v14 = (unsigned int)(v86 + UncompressedBufferSize[0] - v7);
  else
    v14 = v89;
  *(_QWORD *)UncompressedBufferSize = v14;
  if ( !(_DWORD)v14 )
  {
    *(_DWORD *)(a7 + 76) = 0;
    return 1;
  }
  v90 = (int)(v89 - 1);
  v87 = -v89;
  v93 = v87 & (v7 + a5 + v90);
  v15 = v93;
  v94 = v93;
  v16 = (v93 - 1) >> *(_BYTE *)(v84 + 480);
  v103 = v16;
  if ( (_WORD)v83 == 0x8000 && !*(_BYTE *)(a7 + 110) )
  {
    if ( *(_DWORD *)(a3 + 440) )
    {
      if ( !v80 )
      {
        v61 = v99;
        if ( v99 > v93 )
        {
          v62 = NtfsLookupAllocation(v9, a3, v16, v91, v85);
          v15 = v94;
          if ( !v62 )
          {
            v15 = *(unsigned int *)(a3 + 440) - v101 + v94;
            if ( v15 >= (v61 & v87) )
              v15 = v61 & v87;
            v94 = v15;
            v103 = (v15 - 1) >> *(_BYTE *)(v84 + 480);
          }
        }
      }
    }
  }
  if ( *(_BYTE *)(a7 + 104) )
  {
    if ( (*(_DWORD *)(a7 + 112) & 2) == 0 || *(_QWORD *)(a7 + 128) + *(_QWORD *)(a7 + 136) < v15 )
    {
      if ( (*(_DWORD *)(v9 + 8) & 1) != 0
        || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 80LL) & 2) == 0
        && (*(_DWORD *)(a2 + 16) & 1) != 0
        && IoGetIoPriorityHint((PIRP)a2) < IoPriorityNormal )
      {
        v39 = 4;
      }
      else
      {
        v39 = 0;
      }
      NtfsReleaseRangeInternal((int *)(a7 + 112));
      NtfsAcquireRange(v9, a3, v7, v94 - v7, v39, a7 + 112);
    }
    v13 = v86;
  }
  if ( !*(_BYTE *)(a7 + 105) && !*(_BYTE *)(a7 + 106) )
  {
    NtfsPurgeFileRecordCache(v9, v15);
    NtfsAcquireExclusiveScbEx(v9, a3, 0LL);
    *(_BYTE *)(a7 + 106) = 1;
  }
  if ( (_WORD)v83 != 0x8000 || *(_BYTE *)(a7 + 110) )
  {
    v7 -= v13;
    v17 = v13 + a5;
    a5 += v13;
    v18 = (_DWORD *)v84;
    v19 = v7 >> *(_BYTE *)(v84 + 480);
    v86 = v19;
    goto LABEL_13;
  }
  v40 = *(_BYTE *)(v84 + 480);
  v41 = v7 >> v40;
  v86 = v7 >> v40;
  v42 = v7 + a5;
  v99 = v42;
  *(_QWORD *)v100 = (v42 - 1) >> v40;
  if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v7 >> v40, v91, v85) )
  {
    v43 = v7;
    goto LABEL_80;
  }
  if ( NtfsIsCompressionUnitFullySparse(v9, a3, v41) )
  {
    v43 = v7 & v87;
LABEL_80:
    v95 = v43;
    goto LABEL_81;
  }
  NtfsCorruptionBreakPointTest(v9, 3221225730LL);
  v43 = v7 & -*(_DWORD *)(v84 + 348);
  v95 = v43;
  if ( v43 > (v43 & v87) )
  {
    v63 = v87;
    do
    {
      if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, (v43 >> *(_BYTE *)(v84 + 480)) - 1, v91, v85) )
        break;
      v43 -= *(unsigned int *)(v84 + 348);
    }
    while ( v43 > (v43 & v63) );
    v12 = a7;
    v42 = v99;
    goto LABEL_80;
  }
LABEL_81:
  v44 = NtfsLookupAllocation(v9, a3, *(_QWORD *)v100, v91, v85);
  if ( v44 )
  {
    v48 = v42;
    v46 = v87;
    v47 = v90;
  }
  else
  {
    IsCompressionUnitFullySparse = NtfsIsCompressionUnitFullySparse(v9, a3, *(unsigned __int64 *)v100);
    v46 = v87;
    v47 = v90;
    if ( IsCompressionUnitFullySparse )
    {
      v48 = v93;
    }
    else
    {
      if ( v42 > (v87 & (v90 + v7)) )
      {
        NtfsCorruptionBreakPointTest(v9, 3221225730LL);
        v46 = v87;
        v47 = v90;
      }
      v48 = -*(_DWORD *)(v84 + 348) & (v7 + a5 + (__int64)(*(_DWORD *)(v84 + 348) - 1));
      v64 = v46 & (v47 + v48);
      if ( v48 < v64 )
      {
        v65 = -*(_DWORD *)(v84 + 348) & (v7 + a5 + (__int64)(*(_DWORD *)(v84 + 348) - 1));
        v66 = v87;
        v67 = v90;
        do
        {
          if ( (unsigned __int8)NtfsLookupAllocation(v9, a3, v65 >> *(_BYTE *)(v84 + 480), v91, v85) )
            break;
          v68 = *(_BYTE *)(v84 + 480);
          v69 = v64 - v65;
          if ( *(_QWORD *)v85 << v68 < v69 )
            v69 = *(_QWORD *)v85 << v68;
          v65 += v69;
          v64 = v66 & (v67 + v65);
        }
        while ( v65 < v64 );
        v93 = v65;
        v12 = a7;
        v7 = a4;
        v43 = v95;
        v42 = v99;
        v48 = v93;
        v46 = v87;
        v47 = v90;
      }
      v41 = v86;
    }
    v44 = 0;
  }
  *(_QWORD *)(v12 + 144) = v43;
  if ( v43 < *(_QWORD *)(v12 + 16) )
    *(_QWORD *)(v12 + 16) = v43;
  if ( v43 < v7 )
  {
    v70 = v48;
    if ( (v46 & (v47 + v7)) < v48 )
      v70 = v46 & (v47 + v7);
    *(_QWORD *)(v12 + 152) = v70;
  }
  else
  {
    *(_QWORD *)(v12 + 152) = v7;
  }
  if ( v42 <= (v46 & (v47 + v7)) )
  {
    v49 = *(_QWORD *)(v12 + 152);
    if ( v49 != v7 || !v44 )
      goto LABEL_92;
  }
  else if ( !v44 )
  {
    v49 = v42 & v46;
LABEL_92:
    *(_QWORD *)(v12 + 160) = v49;
    goto LABEL_93;
  }
  *(_QWORD *)(v12 + 160) = v42;
LABEL_93:
  v50 = *(_QWORD *)(v12 + 160);
  if ( v50 < v42 )
    *(_QWORD *)(v12 + 168) = v48;
  else
    *(_QWORD *)(v12 + 168) = v50;
  if ( v44 || (v51 = *(_QWORD *)(v12 + 168), (v92 & (unsigned int)v51) != 0) )
  {
    *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
    goto LABEL_99;
  }
  if ( v94 > v51 )
  {
    if ( *(_BYTE *)(v12 + 105) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
    }
    v71 = *(_QWORD *)v100;
    NtfsPreloadAllocation(v9, a3, v41, *(_QWORD *)v100);
    if ( !(unsigned __int8)NtfsLookupNtfsMcbEntryWithSyncFlag(
                             (int)a3 + 384,
                             v71,
                             (int)v91,
                             (int)v85,
                             0LL,
                             &v97,
                             0LL,
                             0LL)
      || *(_QWORD *)v91 == -1LL )
    {
      v73 = v71 - v41;
      v74 = v97;
      v75 = *(_QWORD *)v85;
      if ( v97 - *(_QWORD *)v85 > (__int64)(v71 - v41) )
      {
        v74 = v73 + *(_QWORD *)v85;
        v97 = v73 + *(_QWORD *)v85;
      }
      if ( *(__int64 *)v85 > (__int64)(v103 - v71 + 1) )
      {
        v74 += v103 - v71 - *(_QWORD *)v85 + 1;
        v97 = v74;
        v75 = v103 - v71 + 1;
        *(_QWORD *)v85 = v75;
      }
      v76 = *(_BYTE *)(v84 + 480);
      v77 = v87 & ((v75 + v71 - v74) << v76);
      v78 = v87 & (v90 + ((v71 + v75) << v76));
      v79 = *(unsigned int *)(a3 + 440);
      if ( v79 <= (__int64)(*(_QWORD *)(v12 + 168) - v77) )
      {
        *(_QWORD *)(v12 + 176) = *(_QWORD *)(v12 + 168);
        goto LABEL_175;
      }
      if ( v79 > (__int64)(v78 - v77) )
      {
        *(_QWORD *)(v12 + 176) = v78;
LABEL_175:
        if ( *(_BYTE *)(v12 + 105) )
        {
          NtfsReleaseFcb(v9);
          *(_BYTE *)(v12 + 106) = 0;
        }
        goto LABEL_99;
      }
      v72 = v79 + v77;
    }
    else
    {
      v72 = *(_QWORD *)(v12 + 168);
    }
    *(_QWORD *)(v12 + 176) = v72;
    goto LABEL_175;
  }
  *(_QWORD *)(v12 + 176) = v51;
LABEL_99:
  v52 = *(_QWORD *)(v12 + 176);
  if ( v52 > *(_QWORD *)(v12 + 24) )
    *(_QWORD *)(v12 + 24) = v52;
  *(_BYTE *)(v12 + 110) = 1;
  v53 = *(_QWORD *)(v12 + 144);
  v17 = a5;
  if ( v53 < v7 )
  {
    v17 = v7 - v53 + a5;
    a5 = v17;
    v7 = *(_QWORD *)(v12 + 144);
    v54 = v84;
    v41 = v7 >> *(_BYTE *)(v84 + 480);
    v86 = v41;
  }
  else
  {
    v54 = v84;
  }
  v11 = (v52 >> *(_BYTE *)(v54 + 480)) - v41;
  v19 = v86;
  v18 = (_DWORD *)v84;
LABEL_13:
  if ( (_WORD)v83 != 0x8000 )
  {
    if ( v17 > v89 )
      v17 = v89;
    a5 = v17;
    v20 = v18[87] + v89;
    if ( v20 > dword_1C00844B0 )
      v20 = dword_1C00844B0;
    v83 = v20;
    NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v83, 0);
    v22 = NtfsPrepareCompressedWriteBuffer(v9, a3, v7, v21, UncompressedBufferSize[0], v12);
    *(_DWORD *)(v12 + 76) = v22;
    v23 = (unsigned int)(v22 + v18[118]) >> *(_DWORD *)(v84 + 480);
    v24 = NtfsLookupAllocation(v9, a3, v19, v91, v85);
    v25 = v24;
    if ( v24 )
    {
      v26 = v88;
    }
    else
    {
      v26 = v88;
      if ( *(__int64 *)v85 >= v88 )
        goto LABEL_38;
    }
    v27 = v24 && *(__int64 *)v85 >= v23;
    v28 = *(_QWORD *)(a3 + 448);
    if ( v27 )
    {
      if ( v7 >= *(_QWORD *)(a3 + 448)
        || v23 == v26
        || *(__int64 *)v85 < v26
        && (!(unsigned __int8)NtfsLookupAllocation(v9, a3, *(_QWORD *)v85 + v86, v104, &v97) || v104[0] != -1) )
      {
        v25 = 1;
        if ( v23 >= v88 )
        {
LABEL_37:
          *(_QWORD *)(a3 + 448) = v28;
LABEL_38:
          if ( v25 && *(__int64 *)v85 >= v23 )
            v11 = 0LL;
          else
            v11 = v23;
          goto LABEL_40;
        }
LABEL_28:
        v29 = v86;
        v102 = v86;
        if ( v25 )
        {
          v29 = v86 + v23;
          v102 = v29;
        }
        v30 = *(_BYTE *)(v84 + 480);
        v31 = a5;
        if ( v89 )
          v31 = v89;
        v32 = (*(unsigned int *)(v84 + 472) + v31) >> v30;
        if ( v89
          && (*(_DWORD *)(a3 + 496) & 0x800000) == 0
          && v86 + v32 > (__int64)(~(unsigned __int64)v92 & (*(_QWORD *)(a3 + 448) + v101 - 1)) >> v30 )
        {
          NtfsDeleteAllocation(v9, v86 + v32 - 1, 1, 0);
          v98 = 0LL;
        }
        else
        {
          v98 = v86 - v29 + v32;
        }
        v81 = 1;
        goto LABEL_37;
      }
    }
    else if ( v7 + v101 > v28 )
    {
      *(_QWORD *)(a3 + 448) = v7 + v101;
    }
    v25 = 0;
    goto LABEL_28;
  }
  v55 = *(_QWORD *)(v12 + 152);
  if ( v7 < v55 || v7 >= *(_QWORD *)(v12 + 160) )
  {
    if ( v7 >= *(_QWORD *)(v12 + 168) )
    {
      v83 = *(_DWORD *)(v12 + 176) - *(_DWORD *)(v12 + 168);
      NtfsAllocateCompressionBuffer(v9, a3, a2, v12, (__int64)&v83, 1);
      *(_DWORD *)(v12 + 76) = v83 & -v18[89];
    }
    else
    {
      if ( v7 < v55 )
      {
        v56 = v55 - *(_DWORD *)(v12 + 144);
        v57 = *(_DWORD *)v12 - v7;
        if ( v55 - *(_QWORD *)v12 >= *(unsigned int *)(v12 + 8) )
          v58 = *(_DWORD *)(v12 + 8);
        else
          v58 = v55 - *(_DWORD *)v12;
      }
      else
      {
        v56 = *(_DWORD *)(v12 + 168) - *(_DWORD *)(v12 + 160);
        v57 = 0;
        v58 = *(_DWORD *)v12 + *(_DWORD *)(v12 + 8) - v7;
      }
      v83 = v56;
      NtfsAllocateCompressionBuffer(a1, a3, a2, v12, (__int64)&v83, 0);
      v59 = v57;
      v9 = a1;
      NtfsPrepareSparseWriteBuffer(
        a1,
        v59,
        v58,
        v56,
        *(_QWORD *)(v12 + 48),
        *(_DWORD *)(v12 + 64),
        *(_QWORD *)(v12 + 32));
      if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 )
      {
        v60 = 0x4000;
        if ( (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) && *(_QWORD *)(a3 + 592) != -1LL )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 792812LL);
          NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 792812LL);
        }
      }
      if ( v80 && (*(_DWORD *)(a3 + 184) & 0x6000000) == 0 )
        NtfsEncryptBuffers(v60, a3, v7, v56, *(_QWORD *)(v12 + 32), *(_QWORD *)(v12 + 32));
      *(_DWORD *)(v12 + 76) = v56;
    }
  }
  else
  {
    v82 = 1;
  }
LABEL_40:
  if ( v11 || v98 )
  {
    v33 = 0;
    if ( !*(_BYTE *)(v12 + 106) )
    {
      NtfsAcquireSharedFcb(v9, *(_QWORD *)(a3 + 168), a3, 0LL);
      *(_BYTE *)(v12 + 106) = 1;
      v33 = 1;
    }
    NtfsReallocateRange(v9, v86, v11, 0LL, 0, *(_BYTE *)(v12 + 105));
    if ( v33 )
    {
      NtfsReleaseFcb(v9);
      *(_BYTE *)(v12 + 106) = 0;
    }
    v34 = 1;
  }
  else
  {
    v34 = v81;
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
  if ( !v82 )
    return 1;
  *(_DWORD *)(v12 + 76) = 0;
  return 0;
}
