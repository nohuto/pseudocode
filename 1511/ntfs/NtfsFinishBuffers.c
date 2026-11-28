/*
 * XREFs of NtfsFinishBuffers @ 0x1C00024F0
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsDeallocateCompressionBuffer @ 0x1C00032DC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsMapCompressionContext @ 0x1C000B384 (NtfsMapCompressionContext.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupAllocation @ 0x1C0010460 (NtfsLookupAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C0021174 (NtfsFillMdl.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCopyIntoMdl @ 0x1C00394AC (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C00396DC (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C003B600 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C003B674 (NtfsReservedUnmapBuffer.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00A0AF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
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
  __int64 v12; // rax
  __int64 v14; // r9
  _QWORD *v15; // r12
  __int64 v16; // rdx
  __int64 v17; // rax
  _QWORD *v18; // rax
  __int64 v19; // rdx
  _QWORD *v20; // rcx
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  ULONG v23; // r8d
  __int64 v24; // rdx
  int v25; // ecx
  __int64 v26; // r15
  __int64 v27; // r15
  char v28; // al
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // rdx
  ULONG v32; // r8d
  __int64 v33; // r9
  __int64 v34; // r12
  __int64 v35; // rcx
  __int64 v36; // r8
  char i; // al
  __int64 v38; // rcx
  unsigned int v39; // r10d
  char v40; // al
  __int64 v41; // rcx
  bool v42; // zf
  ULONG v43; // r8d
  ULONG v44; // r12d
  PVOID PoolWithTag; // rax
  void *v46; // rdx
  NTSTATUS v47; // eax
  char v48; // al
  UCHAR *v49; // rax
  NTSTATUS v50; // eax
  char v51; // al
  UCHAR *v52; // rax
  ULONG v53; // eax
  ULONG v54; // eax
  __int64 v55; // r9
  __int64 v56; // r8
  NTSTATUS v57; // eax
  PVOID v58; // rax
  SIZE_T v59; // rdx
  SIZE_T v60; // rdx
  unsigned int j; // ecx
  int v62; // eax
  void *v63; // rdx
  ULONG v64; // r8d
  UCHAR *v65; // r10
  __int64 v66; // r8
  __int64 v67; // rax
  unsigned int v68; // ecx
  int v69; // eax
  int v70; // eax
  __int64 v71; // rdx
  __int64 v72; // r9
  __int64 v73; // r8
  int v74; // eax
  int v75; // eax
  int CompressedBufferSize; // [rsp+20h] [rbp-1D8h]
  char v77; // [rsp+50h] [rbp-1A8h]
  char v78; // [rsp+50h] [rbp-1A8h]
  char v79; // [rsp+51h] [rbp-1A7h]
  char v80; // [rsp+52h] [rbp-1A6h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-1A4h]
  NTSTATUS v82; // [rsp+54h] [rbp-1A4h]
  int v83; // [rsp+54h] [rbp-1A4h]
  int v84; // [rsp+54h] [rbp-1A4h]
  unsigned int v85; // [rsp+58h] [rbp-1A0h]
  UCHAR *P; // [rsp+60h] [rbp-198h]
  ULONG v87; // [rsp+68h] [rbp-190h]
  unsigned int v88; // [rsp+6Ch] [rbp-18Ch]
  ULONG v89; // [rsp+70h] [rbp-188h]
  ULONG FinalUncompressedSize[2]; // [rsp+78h] [rbp-180h] BYREF
  void *Src; // [rsp+80h] [rbp-178h]
  __int64 v92; // [rsp+88h] [rbp-170h]
  __int64 v93; // [rsp+90h] [rbp-168h]
  ULONG FragmentOffset; // [rsp+98h] [rbp-160h]
  ULONG v95; // [rsp+9Ch] [rbp-15Ch]
  __int64 v96; // [rsp+A0h] [rbp-158h] BYREF
  unsigned int v97; // [rsp+A8h] [rbp-150h]
  __int64 v98; // [rsp+B0h] [rbp-148h]
  __int64 v99; // [rsp+B8h] [rbp-140h]
  __int64 v100; // [rsp+C0h] [rbp-138h]
  ULONG v101; // [rsp+D0h] [rbp-128h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+D4h] [rbp-124h] BYREF
  ULONG v103; // [rsp+D8h] [rbp-120h] BYREF
  __int64 v104; // [rsp+E0h] [rbp-118h]
  __int64 v105; // [rsp+E8h] [rbp-110h] BYREF
  ULONG v106; // [rsp+F0h] [rbp-108h]
  __int64 v107; // [rsp+F8h] [rbp-100h] BYREF
  ULONG v108; // [rsp+100h] [rbp-F8h]
  __int64 v109; // [rsp+108h] [rbp-F0h]
  __int64 v110; // [rsp+110h] [rbp-E8h]
  __int64 v111; // [rsp+118h] [rbp-E0h]
  ULONG v112; // [rsp+120h] [rbp-D8h] BYREF
  __int64 v113; // [rsp+128h] [rbp-D0h]
  __int64 v114; // [rsp+130h] [rbp-C8h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+138h] [rbp-C0h] BYREF
  __int64 v116; // [rsp+140h] [rbp-B8h]
  __int64 v117; // [rsp+148h] [rbp-B0h]
  __int64 v118; // [rsp+150h] [rbp-A8h]
  __int64 v119; // [rsp+170h] [rbp-88h] BYREF
  int v120; // [rsp+178h] [rbp-80h]
  __int64 v121; // [rsp+190h] [rbp-68h]
  __int64 v122; // [rsp+198h] [rbp-60h]

  v104 = a2;
  v114 = a1;
  v116 = a2;
  v118 = a3;
  v110 = a7;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v100 = v11;
  v117 = v11;
  v80 = 0;
  P = 0LL;
  if ( *(_BYTE *)(a1 + 24) != 3 )
  {
    if ( *(_BYTE *)(a7 + 105) )
    {
      v12 = *(_QWORD *)(a1 + 152);
      if ( v12 )
      {
        if ( *(_QWORD *)(v12 + 80) == a3 )
        {
          v70 = -*(_DWORD *)(a3 + 436);
          v71 = a4 & v70;
          v72 = a4 + UncompressedFragmentSize;
          v73 = v70 & (a4 + UncompressedFragmentSize);
          if ( v72 < *(_QWORD *)(a7 + 24) )
          {
            if ( v73 > v71 )
            {
              v75 = NtfsCommitDelayedAllocation(a1, v71 >> *(_BYTE *)(v11 + 472), (v73 >> *(_BYTE *)(v11 + 472)) - 1);
              v10 = v75;
              v84 = v75;
              if ( v75 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v75, 794380LL);
                NtfsRaiseStatusInternal(a1, v84, 0, 0, 794380LL);
                __debugbreak();
              }
            }
          }
          else
          {
            v74 = NtfsCommitDelayedAllocation(a1, v71 >> *(_BYTE *)(v11 + 472), (v72 >> *(_BYTE *)(v11 + 472)) - 1);
            v10 = v74;
            v83 = v74;
            if ( v74 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v74, 794359LL);
              NtfsRaiseStatusInternal(a1, v83, 0, 0, 794359LL);
              __debugbreak();
            }
          }
        }
      }
    }
    if ( v104 == *(_QWORD *)(a1 + 72) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v77 = 0;
        NtfsCheckpointCurrentTransaction(a1);
        *(_DWORD *)(a1 + 4) &= ~0x2000u;
        v15 = (_QWORD *)(a1 + 112);
        while ( (_QWORD *)*v15 != v15 )
        {
          v16 = *v15 - 72LL;
          v17 = *(_QWORD *)(a3 + 168);
          if ( v16 == v17 )
          {
            v18 = (_QWORD *)(v17 + 72);
            v19 = *v18;
            v20 = (_QWORD *)v18[1];
            if ( *(_QWORD **)(*v18 + 8LL) != v18 || (_QWORD *)*v20 != v18 )
              __fastfail(3u);
            *v20 = v19;
            *(_QWORD *)(v19 + 8) = v20;
            v77 = 1;
          }
          else
          {
            NtfsReleaseFcb(a1, v16);
          }
        }
        if ( v77 )
        {
          v21 = (_QWORD *)(*(_QWORD *)(a3 + 168) + 72LL);
          v22 = (_QWORD *)*v15;
          *v21 = *v15;
          v21[1] = v15;
          if ( (_QWORD *)v22[1] != v15 )
            __fastfail(3u);
          v22[1] = v21;
          *v15 = v21;
          LOBYTE(v14) = 1;
          NtfsDeallocateCompressionBuffer(a1, v104, a7, v14);
          NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C0073FD0 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    v11 = v100;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
    {
LABEL_143:
      LOBYTE(a2) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
      return (unsigned int)v10;
    }
    v23 = *(_DWORD *)(a3 + 436);
    v95 = v23;
    v108 = v23;
    v24 = *(unsigned int *)(v11 + 464);
    v25 = *(_DWORD *)(v11 + 472);
    v97 = (v23 + (unsigned int)v24) >> v25;
    v88 = 0;
    v85 = 0;
    v26 = *(_QWORD *)(a7 + 48);
    v92 = v26;
    if ( v26 )
    {
      v109 = v26;
    }
    else
    {
      v92 = *(_QWORD *)(v104 + 8);
      v109 = v92;
    }
    FragmentOffset = a4 & (v23 - 1);
    v27 = (a4 + v24 - FragmentOffset) >> v25;
    v98 = v27;
    v28 = NtfsLookupAllocation(a1, a3, v27, &v105, &v96);
    v29 = v105;
    if ( !v28 )
      v29 = -1LL;
    v105 = v29;
    v30 = v96;
    if ( v96 >= 0x7FFFFFFFFFFFFFFFLL - v27 )
    {
      v78 = 0;
    }
    else
    {
      v78 = 1;
      if ( v29 != -1 )
      {
LABEL_27:
        v99 = v30 + v98;
        v107 = 0LL;
        v31 = v95;
        v32 = UncompressedFragmentSize;
        v33 = -v95 & (UncompressedFragmentSize + a4 + (int)(v95 - 1));
        v34 = v100;
        v111 = v33 >> *(_BYTE *)(v100 + 472);
        while ( 1 )
        {
          if ( !v32 )
          {
LABEL_142:
            LOBYTE(v31) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v31, 0LL);
            goto LABEL_143;
          }
          v35 = NtfsMapCompressionContext(a7, v104);
          v93 = v35;
          if ( v35 )
            v93 = *(unsigned int *)(a7 + 64) + v35;
          v36 = v107;
          for ( i = v78; ; i = 0 )
          {
            v38 = v99;
LABEL_33:
            if ( !i )
              break;
            v39 = v97;
            if ( v96 >= v97 || v96 + v98 != v38 )
              goto LABEL_44;
            v96 += v36;
            while ( 1 )
            {
              v38 += v36;
              v99 = v38;
              if ( v38 >= v111 )
              {
                i = 1;
                v78 = 1;
                goto LABEL_33;
              }
              v40 = NtfsLookupAllocation(a1, a3, v38, &v105, &v107);
              v41 = v105;
              if ( !v40 )
                v41 = -1LL;
              v105 = v41;
              v36 = v107;
              if ( v107 >= 0x7FFFFFFFFFFFFFFFLL - v99 )
                break;
              i = 1;
              v78 = 1;
              v42 = v41 == -1;
              v38 = v99;
              if ( !v42 )
                goto LABEL_33;
            }
            v78 = 0;
          }
          v39 = v97;
LABEL_44:
          if ( v96 >= v39 )
          {
            v43 = v95;
            v96 -= v39;
          }
          else
          {
            v43 = (_DWORD)v96 << *(_DWORD *)(v34 + 472);
            v96 = 0LL;
          }
          v87 = v43;
          v98 += v39;
          v113 = v98;
          v44 = v95 - FragmentOffset;
          if ( v95 - FragmentOffset > UncompressedFragmentSize )
            v44 = UncompressedFragmentSize;
          v106 = v44;
          v79 = 0;
          if ( !v43 )
            break;
          if ( v43 == v95 )
          {
            NtfsCopyIntoMdl(a1, v92, v44, *(_DWORD *)(a7 + 64) + v85, *(_QWORD *)(a7 + 32) + v88 + FragmentOffset);
          }
          else
          {
            if ( v93 )
            {
              if ( v44 < v95 )
              {
                if ( !*(_QWORD *)(a7 + 96) )
                {
                  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                               (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                                               &CompressBufferWorkSpaceSize,
                                               &CompressFragmentWorkSpaceSize);
                  if ( CompressionWorkSpaceSize < 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 793979LL);
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 793979LL);
                  }
                  else
                  {
                    if ( !CompressFragmentWorkSpaceSize )
                      goto LABEL_56;
                    PoolWithTag = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize, 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = PoolWithTag;
                    if ( PoolWithTag )
                      goto LABEL_56;
                  }
                  KeAcquireGuardedMutex(&Mutex);
                  v80 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0074200;
                }
LABEL_56:
                if ( (unsigned int)MmMdlPageContentsState(v92, 2LL) == 1 )
                {
                  v46 = (void *)(v93 + v85);
                  Src = v46;
                }
                else
                {
                  v52 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4446744Eu);
                  P = v52;
                  if ( !v52 )
                  {
                    v52 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v44, 0x4446744Eu);
                    P = v52;
                  }
                  v46 = v52;
                  Src = v52;
                }
                while ( 2 )
                {
                  v47 = RtlDecompressFragmentEx(
                          (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                          (PUCHAR)v46,
                          v44,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v88),
                          v87,
                          FragmentOffset,
                          0x1000u,
                          FinalUncompressedSize,
                          *(PVOID *)(a7 + 96));
                  v10 = v47;
                  if ( P )
                  {
                    if ( v47 >= 0 || (v48 = v79) != 0 )
                    {
                      v53 = v44;
                      if ( v10 >= 0 )
                        v53 = FinalUncompressedSize[0];
                      memmove((void *)(v93 + v85), Src, v53);
                      goto LABEL_59;
                    }
                  }
                  else
                  {
LABEL_59:
                    v48 = v79;
                  }
                  if ( v10 >= 0 )
                    goto LABEL_61;
                  v10 = 0;
                  if ( v48 )
                    goto LABEL_136;
                  memset(Src, 223, v44);
                  v79 = 1;
                  v46 = Src;
                  continue;
                }
              }
              if ( (unsigned int)MmMdlPageContentsState(v92, 2LL) == 1 )
              {
                v49 = (UCHAR *)(v93 + v85);
              }
              else
              {
                v49 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v44, 0x4446744Eu);
                P = v49;
                if ( !v49 )
                {
                  v49 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v44, 0x4446744Eu);
                  P = v49;
                }
              }
              Src = v49;
              while ( 2 )
              {
                v50 = RtlDecompressBufferEx2(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        v49,
                        v44,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v88),
                        v87,
                        0x1000u,
                        FinalUncompressedSize,
                        0LL);
                v10 = v50;
                if ( P )
                {
                  if ( v50 >= 0 || (v51 = v79) != 0 )
                  {
                    v54 = v44;
                    if ( v10 >= 0 )
                      v54 = FinalUncompressedSize[0];
                    memmove((void *)(v93 + v85), Src, v54);
                    goto LABEL_66;
                  }
                }
                else
                {
LABEL_66:
                  v51 = v79;
                }
                if ( v10 >= 0 )
                {
LABEL_61:
                  memset((void *)(v93 + v85 + FinalUncompressedSize[0]), 0, v44 - FinalUncompressedSize[0]);
                  goto LABEL_136;
                }
                v10 = 0;
                if ( v51 )
                  goto LABEL_136;
                memset(Src, 219, v44);
                v79 = 1;
                v49 = (UCHAR *)Src;
                continue;
              }
            }
            v89 = v44;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v119 = 0LL;
            v120 = 64;
            v121 = 0LL;
            v122 = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v57 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v112, &v101);
              v10 = v57;
              v82 = v57;
              if ( v57 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v57, 793806LL);
                NtfsRaiseStatusInternal(a1, v82, 0, 0, 793806LL);
              }
              if ( v101 )
              {
                v58 = ExAllocatePoolWithTag(PagedPool, v101, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v58;
                if ( !v58 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v80 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C0074200;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v92, 2LL) != 1 )
            {
              v59 = 4096LL;
              if ( v44 < 0x1000 )
                v59 = v44;
              P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v59, 0x4446744Eu);
              if ( !P )
              {
                v60 = 4096LL;
                if ( v44 < 0x1000 )
                  v60 = v44;
                P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v60, 0x4446744Eu);
              }
            }
            v31 = *(_QWORD *)FinalUncompressedSize;
            for ( j = v44; j; v89 = j )
            {
              v62 = 4096;
              if ( j < 0x1000 )
                v62 = j;
              v63 = (void *)NtfsReservedMapBuffer(v100 + 5432, v92, &v119, v85 + v44 + *(_DWORD *)(a7 + 64) - j, v62);
              Src = v63;
              v64 = 4096;
              if ( v89 < 0x1000 )
                v64 = v89;
              v65 = P;
              if ( !P )
                v65 = (UCHAR *)v63;
              v10 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v65,
                      v64,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v88),
                      v87,
                      FragmentOffset + v44 - v89,
                      0x1000u,
                      &v103,
                      *(PVOID *)(a7 + 96));
              if ( P && v10 >= 0 )
                memmove(Src, P, v103);
              NtfsReservedUnmapBuffer(v100 + 5432, &v119);
              v93 = 0LL;
              if ( v10 >= 0 )
              {
                v67 = v103;
                v68 = v89;
              }
              else
              {
                v10 = 0;
                v66 = 4096LL;
                if ( v89 < 0x1000 )
                  v66 = v89;
                LOBYTE(CompressedBufferSize) = -33;
                NtfsFillMdl(a1, v92, v66, v85 + v44 + *(_DWORD *)(a7 + 64) - v89, CompressedBufferSize);
                v67 = 4096LL;
                v68 = v89;
                if ( v89 < 0x1000 )
                  v67 = v89;
              }
              v31 = v67 + *(_QWORD *)FinalUncompressedSize;
              *(_QWORD *)FinalUncompressedSize += v67;
              v69 = v68;
              if ( v68 > 0x1000 )
                v69 = 4096;
              j = v68 - v69;
            }
            if ( v10 >= 0 )
            {
              v56 = v44 - (unsigned int)v31;
              if ( v44 != (_DWORD)v31 )
              {
                v55 = v85 + (_DWORD)v31 + *(_DWORD *)(a7 + 64);
                goto LABEL_83;
              }
            }
          }
LABEL_136:
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          if ( v80 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v80 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v10 < 0 )
            goto LABEL_142;
          FragmentOffset = 0;
          v85 += v44;
          v88 += v87;
          v32 = UncompressedFragmentSize - v44;
          UncompressedFragmentSize -= v44;
          v34 = v100;
        }
        v55 = *(_DWORD *)(a7 + 64) + v85;
        v56 = v44;
LABEL_83:
        LOBYTE(CompressedBufferSize) = 0;
        NtfsFillMdl(a1, v92, v56, v55, CompressedBufferSize);
        goto LABEL_136;
      }
    }
    v30 = 0LL;
    v96 = 0LL;
    goto LABEL_27;
  }
  return 0LL;
}
