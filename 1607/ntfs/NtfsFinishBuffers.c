/*
 * XREFs of NtfsFinishBuffers @ 0x1C0002F80
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0007140 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsFillMdl @ 0x1C0001778 (NtfsFillMdl.c)
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsMapCompressionContext @ 0x1C0002C40 (NtfsMapCompressionContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003D8C (NtfsDeallocateCompressionBuffer.c)
 *     NtfsLookupAllocation @ 0x1C0009348 (NtfsLookupAllocation.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsCopyIntoMdl @ 0x1C00226E0 (NtfsCopyIntoMdl.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsDecryptBuffers @ 0x1C0037680 (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C0038794 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0038808 (NtfsReservedUnmapBuffer.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0095B28 (NtfsCommitDelayedAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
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
  __int64 v12; // r9
  __int64 v13; // r12
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  ULONG v21; // r8d
  __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // r15
  __int64 v25; // r15
  char v26; // al
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  ULONG v30; // r8d
  __int64 v31; // r9
  __int64 v32; // r12
  char *v33; // rcx
  __int64 v34; // r8
  char i; // al
  __int64 v36; // rcx
  unsigned int v37; // r10d
  char v38; // al
  __int64 v39; // rcx
  bool v40; // zf
  ULONG v41; // r8d
  ULONG v42; // r12d
  PVOID PoolWithTag; // rax
  UCHAR *v44; // rdx
  NTSTATUS v45; // eax
  char v46; // al
  UCHAR *v47; // rax
  NTSTATUS v48; // eax
  char v49; // al
  UCHAR *v50; // rax
  ULONG v51; // eax
  ULONG v52; // eax
  unsigned int v53; // r9d
  unsigned int v54; // r8d
  NTSTATUS v55; // eax
  PVOID v56; // rax
  SIZE_T v57; // rdx
  SIZE_T v58; // rdx
  unsigned int j; // ecx
  int v60; // eax
  __int64 v61; // rdx
  ULONG v62; // r8d
  UCHAR *v63; // r10
  unsigned int v64; // r8d
  __int64 v65; // rax
  unsigned int v66; // ecx
  int v67; // eax
  __int64 v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rdx
  int v71; // eax
  int v72; // eax
  char v73; // [rsp+50h] [rbp-198h]
  char v74; // [rsp+51h] [rbp-197h]
  char v75; // [rsp+51h] [rbp-197h]
  char v76; // [rsp+52h] [rbp-196h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  int v78; // [rsp+54h] [rbp-194h]
  int v79; // [rsp+54h] [rbp-194h]
  int v80; // [rsp+54h] [rbp-194h]
  int v81; // [rsp+58h] [rbp-190h]
  UCHAR *P; // [rsp+60h] [rbp-188h]
  ULONG v83; // [rsp+68h] [rbp-180h]
  ULONG CompressedBufferSize; // [rsp+6Ch] [rbp-17Ch]
  unsigned int v85; // [rsp+70h] [rbp-178h]
  UCHAR *Src; // [rsp+78h] [rbp-170h]
  UCHAR *Srca; // [rsp+78h] [rbp-170h]
  void *Srcb; // [rsp+78h] [rbp-170h]
  ULONG FinalUncompressedSize[2]; // [rsp+80h] [rbp-168h] BYREF
  __int64 v90; // [rsp+88h] [rbp-160h]
  ULONG v91; // [rsp+90h] [rbp-158h]
  ULONG FragmentOffset; // [rsp+94h] [rbp-154h]
  char *v93; // [rsp+98h] [rbp-150h]
  unsigned int v94; // [rsp+A0h] [rbp-148h]
  __int64 v95; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v96; // [rsp+B0h] [rbp-138h]
  __int64 v97; // [rsp+B8h] [rbp-130h]
  __int64 v98; // [rsp+C0h] [rbp-128h]
  ULONG v99; // [rsp+C8h] [rbp-120h] BYREF
  ULONG v100; // [rsp+CCh] [rbp-11Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize[4]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v102; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v103; // [rsp+E8h] [rbp-100h]
  ULONG v104; // [rsp+F0h] [rbp-F8h]
  ULONG v105; // [rsp+F4h] [rbp-F4h]
  __int64 v106; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v107; // [rsp+100h] [rbp-E8h]
  __int64 v108; // [rsp+108h] [rbp-E0h]
  __int64 v109; // [rsp+110h] [rbp-D8h]
  ULONG v110; // [rsp+118h] [rbp-D0h] BYREF
  ULONG CompressBufferWorkSpaceSize[4]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v112; // [rsp+130h] [rbp-B8h]
  __int64 v113; // [rsp+138h] [rbp-B0h]
  __int64 v114; // [rsp+140h] [rbp-A8h]
  __int64 v115; // [rsp+148h] [rbp-A0h]
  __int64 v116; // [rsp+150h] [rbp-98h]
  __int64 v117; // [rsp+160h] [rbp-88h] BYREF
  int v118; // [rsp+168h] [rbp-80h]
  __int64 v119; // [rsp+180h] [rbp-68h]
  __int64 v120; // [rsp+188h] [rbp-60h]

  v103 = a2;
  v114 = a1;
  v115 = a2;
  v116 = a3;
  v109 = a7;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v96 = v11;
  v112 = v11;
  v76 = 0;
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
              v72 = NtfsCommitDelayedAllocation(a1, v70 >> *(_BYTE *)(v11 + 480));
              v10 = v72;
              v80 = v72;
              if ( v72 < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v72, 794420LL);
                NtfsRaiseStatusInternal(a1, v80, 0, 0, 794420LL);
              }
            }
          }
          else
          {
            v71 = NtfsCommitDelayedAllocation(a1, v70 >> *(_BYTE *)(v11 + 480));
            v10 = v71;
            v79 = v71;
            if ( v71 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v71, 794399LL);
              NtfsRaiseStatusInternal(a1, v79, 0, 0, 794399LL);
            }
          }
        }
      }
    }
    if ( v103 == *(_QWORD *)(a1 + 72) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v74 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v13 = a1 + 112;
        while ( *(_QWORD *)v13 != v13 )
        {
          v17 = *(_QWORD *)(a3 + 168);
          if ( *(_QWORD *)v13 - 72LL == v17 )
          {
            v18 = (_QWORD *)(v17 + 72);
            v19 = *v18;
            v20 = (_QWORD *)v18[1];
            if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v20 != v18 )
              __fastfail(3u);
            *v20 = v19;
            *(_QWORD *)(v19 + 8) = v20;
            v74 = 1;
          }
          else
          {
            NtfsReleaseFcb(a1);
          }
        }
        if ( v74 )
        {
          v14 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 72LL);
          v15 = *(_QWORD *)v13;
          if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 )
            __fastfail(3u);
          *v14 = v15;
          v14[1] = v13;
          *(_QWORD *)(v15 + 8) = v14;
          *(_QWORD *)v13 = v14;
          LOBYTE(v12) = 1;
          NtfsDeallocateCompressionBuffer(a1, v103, a7, v12);
          NtfsReleaseFcb(a1);
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C0078EF0 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    v11 = v96;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
      goto LABEL_142;
    v21 = *(_DWORD *)(a3 + 436);
    v91 = v21;
    v105 = v21;
    v22 = *(unsigned int *)(v11 + 472);
    v23 = *(_DWORD *)(v11 + 480);
    v94 = (v21 + (unsigned int)v22) >> v23;
    v85 = 0;
    v81 = 0;
    v24 = *(_QWORD *)(a7 + 48);
    v90 = v24;
    if ( v24 )
    {
      v107 = v24;
    }
    else
    {
      v90 = *(_QWORD *)(v103 + 8);
      v107 = v90;
    }
    FragmentOffset = a4 & (v21 - 1);
    v25 = (a4 + v22 - FragmentOffset) >> v23;
    v97 = v25;
    v26 = NtfsLookupAllocation(a1, a3, v25, &v102, &v95);
    v27 = v102;
    if ( !v26 )
      v27 = -1LL;
    v102 = v27;
    v28 = v95;
    if ( v95 >= 0x7FFFFFFFFFFFFFFFLL - v25 )
    {
      v75 = 0;
    }
    else
    {
      v75 = 1;
      if ( v27 != -1 )
      {
LABEL_26:
        v98 = v28 + v97;
        v106 = 0LL;
        v29 = v91;
        v30 = UncompressedFragmentSize;
        v31 = -v91 & (UncompressedFragmentSize + a4 + (int)(v91 - 1));
        v32 = v96;
        v108 = v31 >> *(_BYTE *)(v96 + 480);
        while ( 1 )
        {
          if ( !v30 )
          {
LABEL_141:
            LOBYTE(v29) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v29, 0LL);
LABEL_142:
            LOBYTE(a2) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
            return (unsigned int)v10;
          }
          v33 = (char *)NtfsMapCompressionContext(a7, v103);
          v93 = v33;
          if ( v33 )
            v93 = &v33[*(unsigned int *)(a7 + 64)];
          v34 = v106;
          for ( i = v75; ; i = 0 )
          {
            v36 = v98;
LABEL_32:
            if ( !i )
              break;
            v37 = v94;
            if ( v95 >= v94 || v95 + v97 != v36 )
              goto LABEL_43;
            v95 += v34;
            while ( 1 )
            {
              v36 += v34;
              v98 = v36;
              if ( v36 >= v108 )
              {
                i = 1;
                v75 = 1;
                goto LABEL_32;
              }
              v38 = NtfsLookupAllocation(a1, a3, v36, &v102, &v106);
              v39 = v102;
              if ( !v38 )
                v39 = -1LL;
              v102 = v39;
              v34 = v106;
              if ( v106 >= 0x7FFFFFFFFFFFFFFFLL - v98 )
                break;
              i = 1;
              v75 = 1;
              v40 = v39 == -1;
              v36 = v98;
              if ( !v40 )
                goto LABEL_32;
            }
            v75 = 0;
          }
          v37 = v94;
LABEL_43:
          if ( v95 >= v37 )
          {
            v41 = v91;
            v95 -= v37;
          }
          else
          {
            v41 = (_DWORD)v95 << *(_DWORD *)(v32 + 480);
            v95 = 0LL;
          }
          CompressedBufferSize = v41;
          v97 += v37;
          v113 = v97;
          v42 = v91 - FragmentOffset;
          if ( v91 - FragmentOffset > UncompressedFragmentSize )
            v42 = UncompressedFragmentSize;
          v104 = v42;
          v73 = 0;
          if ( !v41 )
            break;
          if ( v41 == v91 )
          {
            NtfsCopyIntoMdl(
              a1,
              v90,
              v42,
              (unsigned int)(*(_DWORD *)(a7 + 64) + v81),
              *(_QWORD *)(a7 + 32) + v85 + FragmentOffset);
            goto LABEL_135;
          }
          if ( v93 )
          {
            if ( v42 < v91 )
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
                    NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 794019LL);
                  NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794019LL);
                }
                if ( CompressFragmentWorkSpaceSize[0] )
                {
                  PoolWithTag = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize[0], 0x4446744Eu);
                  *(_QWORD *)(a7 + 96) = PoolWithTag;
                  if ( !PoolWithTag )
                  {
                    KeAcquireGuardedMutex(&Mutex);
                    v76 = 1;
                    *(_QWORD *)(a7 + 96) = qword_1C0079140;
                  }
                }
              }
              if ( (unsigned int)MmMdlPageContentsState(v90, 2LL) == 1 )
              {
                v44 = (UCHAR *)&v93[v81];
                Src = v44;
              }
              else
              {
                v50 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v42, 0x4446744Eu);
                P = v50;
                if ( !v50 )
                {
                  v50 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v42, 0x4446744Eu);
                  P = v50;
                }
                v44 = v50;
                Src = v50;
              }
              while ( 1 )
              {
                v45 = RtlDecompressFragmentEx(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        v44,
                        v42,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v85),
                        CompressedBufferSize,
                        FragmentOffset,
                        0x1000u,
                        FinalUncompressedSize,
                        *(PVOID *)(a7 + 96));
                v10 = v45;
                if ( !P )
                  goto LABEL_59;
                if ( v45 >= 0 )
                  break;
                v46 = v73;
                if ( v73 )
                  break;
LABEL_60:
                if ( v10 >= 0 )
                  goto LABEL_61;
                v10 = 0;
                if ( v46 )
                  goto LABEL_135;
                memset(Src, 223, v42);
                v73 = 1;
                v44 = Src;
              }
              v51 = v42;
              if ( v10 >= 0 )
                v51 = FinalUncompressedSize[0];
              memmove(&v93[v81], Src, v51);
LABEL_59:
              v46 = v73;
              goto LABEL_60;
            }
            if ( (unsigned int)MmMdlPageContentsState(v90, 2LL) == 1 )
            {
              v47 = (UCHAR *)&v93[v81];
            }
            else
            {
              v47 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v42, 0x4446744Eu);
              P = v47;
              if ( !v47 )
              {
                v47 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v42, 0x4446744Eu);
                P = v47;
              }
            }
            Srca = v47;
            while ( 2 )
            {
              v48 = RtlDecompressBufferEx2(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v47,
                      v42,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v85),
                      CompressedBufferSize,
                      0x1000u,
                      FinalUncompressedSize,
                      0LL);
              v10 = v48;
              if ( P )
              {
                if ( v48 >= 0 || (v49 = v73) != 0 )
                {
                  v52 = v42;
                  if ( v10 >= 0 )
                    v52 = FinalUncompressedSize[0];
                  memmove(&v93[v81], Srca, v52);
                  goto LABEL_66;
                }
              }
              else
              {
LABEL_66:
                v49 = v73;
              }
              if ( v10 >= 0 )
              {
LABEL_61:
                memset(&v93[v81 + FinalUncompressedSize[0]], 0, v42 - FinalUncompressedSize[0]);
                goto LABEL_135;
              }
              v10 = 0;
              if ( v49 )
                goto LABEL_135;
              memset(Srca, 219, v42);
              v73 = 1;
              v47 = Srca;
              continue;
            }
          }
          v83 = v42;
          *(_QWORD *)FinalUncompressedSize = 0LL;
          v117 = 0LL;
          v118 = 64;
          v119 = 0LL;
          v120 = 0x2000LL;
          if ( !*(_QWORD *)(a7 + 96) )
          {
            v55 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v110, &v99);
            v10 = v55;
            v78 = v55;
            if ( v55 < 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v55, 793846LL);
              NtfsRaiseStatusInternal(a1, v78, 0, 0, 793846LL);
            }
            if ( v99 )
            {
              v56 = ExAllocatePoolWithTag(PagedPool, v99, 0x4446744Eu);
              *(_QWORD *)(a7 + 96) = v56;
              if ( !v56 )
              {
                KeAcquireGuardedMutex(&Mutex);
                v76 = 1;
                *(_QWORD *)(a7 + 96) = qword_1C0079140;
              }
            }
          }
          if ( (unsigned int)MmMdlPageContentsState(v90, 2LL) != 1 )
          {
            v57 = 4096LL;
            if ( v42 < 0x1000 )
              v57 = v42;
            P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v57, 0x4446744Eu);
            if ( !P )
            {
              v58 = 4096LL;
              if ( v42 < 0x1000 )
                v58 = v42;
              P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v58, 0x4446744Eu);
            }
          }
          v29 = *(_QWORD *)FinalUncompressedSize;
          for ( j = v42; j; v83 = j )
          {
            v60 = 4096;
            if ( j < 0x1000 )
              v60 = j;
            v61 = NtfsReservedMapBuffer(v96 + 5440, v90, &v117, v81 + v42 + *(_DWORD *)(a7 + 64) - j, v60);
            Srcb = (void *)v61;
            v62 = 4096;
            if ( v83 < 0x1000 )
              v62 = v83;
            v63 = P;
            if ( !P )
              v63 = (UCHAR *)v61;
            v10 = RtlDecompressFragmentEx(
                    (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                    v63,
                    v62,
                    (PUCHAR)(*(_QWORD *)(a7 + 32) + v85),
                    CompressedBufferSize,
                    FragmentOffset + v42 - v83,
                    0x1000u,
                    &v100,
                    *(PVOID *)(a7 + 96));
            if ( P && v10 >= 0 )
              memmove(Srcb, P, v100);
            NtfsReservedUnmapBuffer(v96 + 5440, &v117);
            v93 = 0LL;
            if ( v10 >= 0 )
            {
              v65 = v100;
              v66 = v83;
            }
            else
            {
              v10 = 0;
              v64 = 4096;
              if ( v83 < 0x1000 )
                v64 = v83;
              NtfsFillMdl(a1, v90, v64, v81 + v42 + *(_DWORD *)(a7 + 64) - v83, 0xDFu);
              v65 = 4096LL;
              v66 = v83;
              if ( v83 < 0x1000 )
                v65 = v83;
            }
            v29 = v65 + *(_QWORD *)FinalUncompressedSize;
            *(_QWORD *)FinalUncompressedSize += v65;
            v67 = v66;
            if ( v66 > 0x1000 )
              v67 = 4096;
            j = v66 - v67;
          }
          if ( v10 >= 0 )
          {
            v54 = v42 - v29;
            if ( v42 != (_DWORD)v29 )
            {
              v53 = v81 + v29 + *(_DWORD *)(a7 + 64);
              goto LABEL_84;
            }
          }
LABEL_135:
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          if ( v76 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v76 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v10 < 0 )
            goto LABEL_141;
          FragmentOffset = 0;
          v81 += v42;
          v85 += CompressedBufferSize;
          v30 = UncompressedFragmentSize - v42;
          UncompressedFragmentSize -= v42;
          v32 = v96;
        }
        v53 = *(_DWORD *)(a7 + 64) + v81;
        v54 = v42;
LABEL_84:
        NtfsFillMdl(a1, v90, v54, v53, 0);
        goto LABEL_135;
      }
    }
    v28 = 0LL;
    v95 = 0LL;
    goto LABEL_26;
  }
  return 0LL;
}
