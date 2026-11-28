/*
 * XREFs of NtfsFinishBuffers @ 0x1C001BEF0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupAllocation @ 0x1C000FEA0 (NtfsLookupAllocation.c)
 *     NtfsMapCompressionContext @ 0x1C0012B60 (NtfsMapCompressionContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C001CCBC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsFillMdl @ 0x1C001CE6C (NtfsFillMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C003B038 (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C003B26C (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C003C3C0 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003C43C (NtfsReservedUnmapBuffer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00DF6E0 (NtfsCommitDelayedAllocation.c)
 */

__int64 __fastcall NtfsFinishBuffers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        ULONG UncompressedFragmentSize,
        int a6,
        __int64 a7)
{
  NTSTATUS v10; // edi
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r12
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v19; // rdx
  __int64 v20; // rax
  _QWORD *v21; // rax
  __int64 v22; // rdx
  _QWORD *v23; // rcx
  ULONG v24; // edx
  __int64 v25; // rax
  __int64 v26; // r15
  LONGLONG v27; // r15
  char v28; // al
  LONGLONG v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  ULONG v32; // r8d
  __int64 v33; // r9
  __int64 v34; // r12
  char *v35; // rcx
  __int64 v36; // r8
  char i; // al
  LONGLONG v38; // rcx
  unsigned int v39; // r10d
  char v40; // al
  LONGLONG v41; // rcx
  bool v42; // zf
  ULONG v43; // r8d
  ULONG v44; // r12d
  PVOID PoolWithTag; // rax
  UCHAR *v46; // rdx
  char v47; // al
  UCHAR *v48; // rax
  char v49; // al
  UCHAR *v50; // rax
  ULONG v51; // eax
  ULONG v52; // eax
  __int64 v53; // r9
  __int64 v54; // r8
  NTSTATUS v55; // eax
  PVOID v56; // rax
  SIZE_T v57; // rdx
  SIZE_T v58; // rdx
  unsigned int j; // ecx
  int v60; // eax
  __int64 v61; // rdx
  ULONG v62; // r8d
  UCHAR *v63; // r10
  __int64 v64; // r8
  __int64 v65; // rax
  unsigned int v66; // ecx
  int v67; // eax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  int CompressedBufferSize; // [rsp+20h] [rbp-1C8h]
  char v72; // [rsp+50h] [rbp-198h]
  char v73; // [rsp+51h] [rbp-197h]
  char v74; // [rsp+51h] [rbp-197h]
  char v75; // [rsp+52h] [rbp-196h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  NTSTATUS v77; // [rsp+54h] [rbp-194h]
  int v78; // [rsp+58h] [rbp-190h]
  UCHAR *P; // [rsp+60h] [rbp-188h]
  ULONG v80; // [rsp+68h] [rbp-180h]
  ULONG v81; // [rsp+6Ch] [rbp-17Ch]
  unsigned int v82; // [rsp+70h] [rbp-178h]
  UCHAR *Src; // [rsp+78h] [rbp-170h]
  UCHAR *Srca; // [rsp+78h] [rbp-170h]
  void *Srcb; // [rsp+78h] [rbp-170h]
  ULONG FinalUncompressedSize[2]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v87; // [rsp+88h] [rbp-160h]
  ULONG v88; // [rsp+90h] [rbp-158h]
  ULONG FragmentOffset; // [rsp+94h] [rbp-154h]
  char *v90; // [rsp+98h] [rbp-150h]
  unsigned int v91; // [rsp+A0h] [rbp-148h]
  __int64 v92; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v93; // [rsp+B0h] [rbp-138h]
  LONGLONG v94; // [rsp+B8h] [rbp-130h]
  LONGLONG v95; // [rsp+C0h] [rbp-128h]
  ULONG v96; // [rsp+C8h] [rbp-120h] BYREF
  ULONG v97; // [rsp+CCh] [rbp-11Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize[4]; // [rsp+D0h] [rbp-118h] BYREF
  LONGLONG v99; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v100; // [rsp+E8h] [rbp-100h]
  ULONG v101; // [rsp+F0h] [rbp-F8h]
  ULONG v102; // [rsp+F4h] [rbp-F4h]
  __int64 v103; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v104; // [rsp+100h] [rbp-E8h]
  __int64 v105; // [rsp+108h] [rbp-E0h]
  __int64 v106; // [rsp+110h] [rbp-D8h]
  ULONG v107; // [rsp+118h] [rbp-D0h] BYREF
  ULONG CompressBufferWorkSpaceSize[4]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v109; // [rsp+130h] [rbp-B8h]
  LONGLONG v110; // [rsp+138h] [rbp-B0h]
  __int64 v111; // [rsp+140h] [rbp-A8h]
  __int64 v112; // [rsp+148h] [rbp-A0h]
  __int64 v113; // [rsp+150h] [rbp-98h]
  __int64 v114; // [rsp+160h] [rbp-88h] BYREF
  int v115; // [rsp+168h] [rbp-80h]
  __int64 v116; // [rsp+180h] [rbp-68h]
  __int64 v117; // [rsp+188h] [rbp-60h]

  v100 = a2;
  v111 = a1;
  v112 = a2;
  v113 = a3;
  v106 = a7;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v93 = v11;
  v109 = v11;
  v75 = 0;
  P = 0LL;
  if ( *(_BYTE *)(a1 + 24) != 3 )
  {
    if ( *(_BYTE *)(a7 + 105) )
    {
      v68 = *(_QWORD *)(a1 + 152);
      if ( v68 )
      {
        if ( *(_QWORD *)(v68 + 80) == a3 )
        {
          v69 = -*(_DWORD *)(a3 + 436);
          v70 = a4 & v69;
          if ( a4 + UncompressedFragmentSize < *(_QWORD *)(a7 + 24) )
          {
            if ( (v69 & (a4 + UncompressedFragmentSize)) > v70 )
            {
              v10 = NtfsCommitDelayedAllocation(a1, v70 >> *(_BYTE *)(v11 + 480));
              if ( v10 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 794393LL);
                NtfsRaiseStatusInternal(a1, v10, 0, 0, 794393LL);
                __debugbreak();
              }
            }
          }
          else
          {
            v10 = NtfsCommitDelayedAllocation(a1, v70 >> *(_BYTE *)(v11 + 480));
            if ( v10 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v10, 794372LL);
              NtfsRaiseStatusInternal(a1, v10, 0, 0, 794372LL);
              __debugbreak();
            }
          }
        }
      }
    }
    if ( v100 == *(_QWORD *)(a1 + 72) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v73 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v14 = a1 + 112;
        while ( *(_QWORD *)v14 != v14 )
        {
          v19 = *(_QWORD *)v14 - 72LL;
          v20 = *(_QWORD *)(a3 + 168);
          if ( v19 == v20 )
          {
            v21 = (_QWORD *)(v20 + 72);
            v22 = *v21;
            v23 = (_QWORD *)v21[1];
            if ( *(_QWORD **)(*v21 + 8LL) != v21 || (_QWORD *)*v23 != v21 )
              __fastfail(3u);
            *v23 = v22;
            *(_QWORD *)(v22 + 8) = v23;
            v73 = 1;
          }
          else
          {
            NtfsReleaseFcb(a1, v19, v12);
          }
        }
        if ( v73 )
        {
          v15 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 72LL);
          v16 = *(_QWORD *)v14;
          if ( *(_QWORD *)(*(_QWORD *)v14 + 8LL) != v14 )
            __fastfail(3u);
          *v15 = v16;
          v15[1] = v14;
          *(_QWORD *)(v16 + 8) = v15;
          *(_QWORD *)v14 = v15;
          LOBYTE(v13) = 1;
          NtfsDeallocateCompressionBuffer(a1, v100, a7, v13);
          NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168), v17);
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C007F250 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    v11 = v93;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_142:
      LOBYTE(a2) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
      return (unsigned int)v10;
    }
    v24 = *(_DWORD *)(a3 + 436);
    v88 = v24;
    v102 = v24;
    v25 = *(unsigned int *)(v11 + 472);
    v91 = ((unsigned int)v25 + v24) >> *(_DWORD *)(v11 + 480);
    v82 = 0;
    v78 = 0;
    v26 = *(_QWORD *)(a7 + 48);
    v87 = v26;
    if ( v26 )
    {
      v104 = v26;
    }
    else
    {
      v87 = *(_QWORD *)(v100 + 8);
      v104 = v87;
    }
    FragmentOffset = a4 & (v24 - 1);
    v27 = (a4 + v25 - FragmentOffset) >> *(_BYTE *)(v11 + 480);
    v94 = v27;
    v28 = NtfsLookupAllocation(a1, a3, v27, &v99, &v92);
    v29 = v99;
    if ( !v28 )
      v29 = -1LL;
    v99 = v29;
    v30 = v92;
    if ( v92 >= 0x7FFFFFFFFFFFFFFFLL - v27 )
    {
      v74 = 0;
    }
    else
    {
      v74 = 1;
      if ( v29 != -1 )
      {
LABEL_26:
        v95 = v30 + v94;
        v103 = 0LL;
        v31 = v88;
        v32 = UncompressedFragmentSize;
        v33 = -v88 & (UncompressedFragmentSize + a4 + (int)(v88 - 1));
        v34 = v93;
        v105 = v33 >> *(_BYTE *)(v93 + 480);
        while ( 1 )
        {
          if ( !v32 )
          {
LABEL_141:
            LOBYTE(v31) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v31, 0LL);
            goto LABEL_142;
          }
          v35 = (char *)NtfsMapCompressionContext(a7, v100);
          v90 = v35;
          if ( v35 )
            v90 = &v35[*(unsigned int *)(a7 + 64)];
          v36 = v103;
          for ( i = v74; ; i = 0 )
          {
            v38 = v95;
LABEL_32:
            if ( !i )
              break;
            v39 = v91;
            if ( v92 >= v91 || v92 + v94 != v38 )
              goto LABEL_43;
            v92 += v36;
            while ( 1 )
            {
              v38 += v36;
              v95 = v38;
              if ( v38 >= v105 )
              {
                i = 1;
                v74 = 1;
                goto LABEL_32;
              }
              v40 = NtfsLookupAllocation(a1, a3, v38, &v99, &v103);
              v41 = v99;
              if ( !v40 )
                v41 = -1LL;
              v99 = v41;
              v36 = v103;
              if ( v103 >= 0x7FFFFFFFFFFFFFFFLL - v95 )
                break;
              i = 1;
              v74 = 1;
              v42 = v41 == -1;
              v38 = v95;
              if ( !v42 )
                goto LABEL_32;
            }
            v74 = 0;
          }
          v39 = v91;
LABEL_43:
          if ( v92 >= v39 )
          {
            v43 = v88;
            v92 -= v39;
          }
          else
          {
            v43 = (_DWORD)v92 << *(_DWORD *)(v34 + 480);
            v92 = 0LL;
          }
          v81 = v43;
          v94 += v39;
          v110 = v94;
          v44 = v88 - FragmentOffset;
          if ( v88 - FragmentOffset > UncompressedFragmentSize )
            v44 = UncompressedFragmentSize;
          v101 = v44;
          v72 = 0;
          if ( !v43 )
            break;
          if ( v43 == v88 )
          {
            NtfsCopyIntoMdl(
              a1,
              v87,
              v44,
              (unsigned int)(*(_DWORD *)(a7 + 64) + v78),
              *(_QWORD *)(a7 + 32) + v82 + FragmentOffset);
          }
          else
          {
            if ( v90 )
            {
              if ( v44 < v88 )
              {
                if ( !*(_QWORD *)(a7 + 96) )
                {
                  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                               (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                                               CompressBufferWorkSpaceSize,
                                               CompressFragmentWorkSpaceSize);
                  if ( CompressionWorkSpaceSize < 0 )
                  {
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 793992LL);
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 793992LL);
                  }
                  else
                  {
                    if ( !CompressFragmentWorkSpaceSize[0] )
                      goto LABEL_55;
                    PoolWithTag = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize[0], 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = PoolWithTag;
                    if ( PoolWithTag )
                      goto LABEL_55;
                  }
                  KeAcquireGuardedMutex(&Mutex);
                  v75 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C007F4A0;
                }
LABEL_55:
                if ( (unsigned int)MmMdlPageContentsState(v87, 2LL) == 1 )
                {
                  v46 = (UCHAR *)&v90[v78];
                  Src = v46;
                }
                else
                {
                  v50 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4446744Eu);
                  P = v50;
                  if ( !v50 )
                  {
                    v50 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v44, 0x4446744Eu);
                    P = v50;
                  }
                  v46 = v50;
                  Src = v50;
                }
                while ( 2 )
                {
                  v10 = RtlDecompressFragmentEx(
                          (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                          v46,
                          v44,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v82),
                          v81,
                          FragmentOffset,
                          0x1000u,
                          FinalUncompressedSize,
                          *(PVOID *)(a7 + 96));
                  if ( P )
                  {
                    if ( v10 >= 0 || (v47 = v72) != 0 )
                    {
                      v51 = v44;
                      if ( v10 >= 0 )
                        v51 = FinalUncompressedSize[0];
                      memmove(&v90[v78], Src, v51);
                      goto LABEL_58;
                    }
                  }
                  else
                  {
LABEL_58:
                    v47 = v72;
                  }
                  if ( v10 >= 0 )
                    goto LABEL_60;
                  v10 = 0;
                  if ( v47 )
                    goto LABEL_135;
                  memset(Src, 223, v44);
                  v72 = 1;
                  v46 = Src;
                  continue;
                }
              }
              if ( (unsigned int)MmMdlPageContentsState(v87, 2LL) == 1 )
              {
                v48 = (UCHAR *)&v90[v78];
              }
              else
              {
                v48 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4446744Eu);
                P = v48;
                if ( !v48 )
                {
                  v48 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v44, 0x4446744Eu);
                  P = v48;
                }
              }
              Srca = v48;
              while ( 2 )
              {
                v10 = RtlDecompressBufferEx2(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        v48,
                        v44,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v82),
                        v81,
                        0x1000u,
                        FinalUncompressedSize,
                        0LL);
                if ( P )
                {
                  if ( v10 >= 0 || (v49 = v72) != 0 )
                  {
                    v52 = v44;
                    if ( v10 >= 0 )
                      v52 = FinalUncompressedSize[0];
                    memmove(&v90[v78], Srca, v52);
                    goto LABEL_65;
                  }
                }
                else
                {
LABEL_65:
                  v49 = v72;
                }
                if ( v10 >= 0 )
                {
LABEL_60:
                  memset(&v90[v78 + FinalUncompressedSize[0]], 0, v44 - FinalUncompressedSize[0]);
                  goto LABEL_135;
                }
                v10 = 0;
                if ( v49 )
                  goto LABEL_135;
                memset(Srca, 219, v44);
                v72 = 1;
                v48 = Srca;
                continue;
              }
            }
            v80 = v44;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v114 = 0LL;
            v115 = 64;
            v116 = 0LL;
            v117 = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v55 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v107, &v96);
              v10 = v55;
              v77 = v55;
              if ( v55 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v55, 793819LL);
                NtfsRaiseStatusInternal(a1, v77, 0, 0, 793819LL);
              }
              if ( v96 )
              {
                v56 = ExAllocatePoolWithTag(PagedPool, v96, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v56;
                if ( !v56 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v75 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C007F4A0;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v87, 2LL) != 1 )
            {
              v57 = 4096LL;
              if ( v44 < 0x1000 )
                v57 = v44;
              P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v57, 0x4446744Eu);
              if ( !P )
              {
                v58 = 4096LL;
                if ( v44 < 0x1000 )
                  v58 = v44;
                P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v58, 0x4446744Eu);
              }
            }
            v31 = *(_QWORD *)FinalUncompressedSize;
            for ( j = v44; j; v80 = j )
            {
              v60 = 4096;
              if ( j < 0x1000 )
                v60 = j;
              v61 = NtfsReservedMapBuffer(v93 + 5488, v87, &v114, v78 + v44 + *(_DWORD *)(a7 + 64) - j, v60);
              Srcb = (void *)v61;
              v62 = 4096;
              if ( v80 < 0x1000 )
                v62 = v80;
              v63 = P;
              if ( !P )
                v63 = (UCHAR *)v61;
              v10 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v63,
                      v62,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v82),
                      v81,
                      FragmentOffset + v44 - v80,
                      0x1000u,
                      &v97,
                      *(PVOID *)(a7 + 96));
              if ( P && v10 >= 0 )
                memmove(Srcb, P, v97);
              NtfsReservedUnmapBuffer(v93 + 5488, &v114);
              v90 = 0LL;
              if ( v10 >= 0 )
              {
                v65 = v97;
                v66 = v80;
              }
              else
              {
                v10 = 0;
                v64 = 4096LL;
                if ( v80 < 0x1000 )
                  v64 = v80;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(a1, v87, v64, v78 + v44 + *(_DWORD *)(a7 + 64) - v80, CompressedBufferSize);
                v65 = 4096LL;
                v66 = v80;
                if ( v80 < 0x1000 )
                  v65 = v80;
              }
              v31 = v65 + *(_QWORD *)FinalUncompressedSize;
              *(_QWORD *)FinalUncompressedSize += v65;
              v67 = v66;
              if ( v66 > 0x1000 )
                v67 = 4096;
              j = v66 - v67;
            }
            if ( v10 >= 0 )
            {
              v54 = v44 - (unsigned int)v31;
              if ( v44 != (_DWORD)v31 )
              {
                v53 = (unsigned int)(v78 + v31 + *(_DWORD *)(a7 + 64));
                goto LABEL_82;
              }
            }
          }
LABEL_135:
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          if ( v75 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v75 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v10 < 0 )
            goto LABEL_141;
          FragmentOffset = 0;
          v78 += v44;
          v82 += v81;
          v32 = UncompressedFragmentSize - v44;
          UncompressedFragmentSize -= v44;
          v34 = v93;
        }
        v53 = (unsigned int)(*(_DWORD *)(a7 + 64) + v78);
        v54 = v44;
LABEL_82:
        LOBYTE(CompressedBufferSize) = 0;
        NtfsFillMdl(a1, v87, v54, v53, CompressedBufferSize);
        goto LABEL_135;
      }
    }
    v30 = 0LL;
    v92 = 0LL;
    goto LABEL_26;
  }
  return 0LL;
}
