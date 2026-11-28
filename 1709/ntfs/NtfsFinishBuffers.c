/*
 * XREFs of NtfsFinishBuffers @ 0x1C0002EF4
 * Callers:
 *     NtfsNonCachedIo @ 0x1C0011780 (NtfsNonCachedIo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsFillMdl @ 0x1C0001EC0 (NtfsFillMdl.c)
 *     NtfsMapCompressionContext @ 0x1C0002CCC (NtfsMapCompressionContext.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0003CF8 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsLookupAllocation @ 0x1C0013A5C (NtfsLookupAllocation.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsCopyIntoMdl @ 0x1C003EFFC (NtfsCopyIntoMdl.c)
 *     NtfsDecryptBuffers @ 0x1C003F230 (NtfsDecryptBuffers.c)
 *     NtfsReservedMapBuffer @ 0x1C0040A24 (NtfsReservedMapBuffer.c)
 *     NtfsReservedUnmapBuffer @ 0x1C0040AA0 (NtfsReservedUnmapBuffer.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0110D3C (NtfsCommitDelayedAllocation.c)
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
  ULONG v21; // edx
  __int64 v22; // rax
  __int64 v23; // r15
  __int64 v24; // r15
  char v25; // al
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  ULONG v29; // r8d
  __int64 v30; // r9
  __int64 v31; // r12
  char *v32; // rcx
  __int64 v33; // r8
  char i; // al
  __int64 v35; // rcx
  unsigned int v36; // r10d
  char v37; // al
  __int64 v38; // rcx
  bool v39; // zf
  ULONG v40; // r8d
  ULONG v41; // r12d
  PVOID PoolWithTag; // rax
  char *v43; // rdx
  char v44; // al
  UCHAR *v45; // rax
  char v46; // al
  UCHAR *v47; // rax
  ULONG v48; // eax
  ULONG v49; // eax
  unsigned int v50; // r9d
  unsigned int v51; // r8d
  NTSTATUS v52; // eax
  PVOID v53; // rax
  SIZE_T v54; // rdx
  SIZE_T v55; // rdx
  unsigned int j; // ecx
  int v57; // eax
  void *v58; // rdx
  ULONG v59; // r8d
  UCHAR *v60; // r10
  unsigned int v61; // r8d
  __int64 v62; // rax
  unsigned int v63; // ecx
  int v64; // eax
  __int64 v65; // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  int v68; // eax
  int v69; // eax
  char v70; // [rsp+50h] [rbp-198h]
  char v71; // [rsp+51h] [rbp-197h]
  char v72; // [rsp+51h] [rbp-197h]
  char v73; // [rsp+52h] [rbp-196h]
  NTSTATUS CompressionWorkSpaceSize; // [rsp+54h] [rbp-194h]
  int v75; // [rsp+54h] [rbp-194h]
  int v76; // [rsp+54h] [rbp-194h]
  int v77; // [rsp+54h] [rbp-194h]
  unsigned int v78; // [rsp+58h] [rbp-190h]
  UCHAR *P; // [rsp+60h] [rbp-188h]
  ULONG v80; // [rsp+68h] [rbp-180h]
  ULONG CompressedBufferSize; // [rsp+6Ch] [rbp-17Ch]
  unsigned int v82; // [rsp+70h] [rbp-178h]
  ULONG FinalUncompressedSize[2]; // [rsp+78h] [rbp-170h] BYREF
  __int64 v84; // [rsp+80h] [rbp-168h]
  void *v85; // [rsp+88h] [rbp-160h]
  ULONG v86; // [rsp+90h] [rbp-158h]
  ULONG FragmentOffset; // [rsp+94h] [rbp-154h]
  void *Src; // [rsp+98h] [rbp-150h]
  unsigned int v89; // [rsp+A0h] [rbp-148h]
  __int64 v90; // [rsp+A8h] [rbp-140h] BYREF
  __int64 v91; // [rsp+B0h] [rbp-138h]
  __int64 v92; // [rsp+B8h] [rbp-130h]
  __int64 v93; // [rsp+C0h] [rbp-128h]
  ULONG v94; // [rsp+C8h] [rbp-120h] BYREF
  ULONG v95; // [rsp+CCh] [rbp-11Ch] BYREF
  ULONG CompressFragmentWorkSpaceSize[4]; // [rsp+D0h] [rbp-118h] BYREF
  __int64 v97; // [rsp+E0h] [rbp-108h] BYREF
  __int64 v98; // [rsp+E8h] [rbp-100h]
  ULONG v99; // [rsp+F0h] [rbp-F8h]
  ULONG v100; // [rsp+F4h] [rbp-F4h]
  __int64 v101; // [rsp+F8h] [rbp-F0h] BYREF
  __int64 v102; // [rsp+100h] [rbp-E8h]
  __int64 v103; // [rsp+108h] [rbp-E0h]
  __int64 v104; // [rsp+110h] [rbp-D8h]
  ULONG v105; // [rsp+118h] [rbp-D0h] BYREF
  ULONG CompressBufferWorkSpaceSize[4]; // [rsp+120h] [rbp-C8h] BYREF
  __int64 v107; // [rsp+130h] [rbp-B8h]
  __int64 v108; // [rsp+138h] [rbp-B0h]
  __int64 v109; // [rsp+140h] [rbp-A8h]
  __int64 v110; // [rsp+148h] [rbp-A0h]
  __int64 v111; // [rsp+150h] [rbp-98h]
  __int64 v112; // [rsp+160h] [rbp-88h] BYREF
  int v113; // [rsp+168h] [rbp-80h]
  __int64 v114; // [rsp+180h] [rbp-68h]
  __int64 v115; // [rsp+188h] [rbp-60h]

  v98 = a2;
  v109 = a1;
  v110 = a2;
  v111 = a3;
  v104 = a7;
  v10 = 0;
  v11 = *(_QWORD *)(a3 + 176);
  v91 = v11;
  v107 = v11;
  v73 = 0;
  P = 0LL;
  if ( *(_BYTE *)(a1 + 24) != 3 )
  {
    if ( *(_BYTE *)(a7 + 105) )
    {
      v65 = *(_QWORD *)(a1 + 152);
      if ( v65 )
      {
        if ( *(_QWORD *)(v65 + 80) == a3 )
        {
          v66 = -*(_DWORD *)(a3 + 436);
          v67 = a4 & v66;
          if ( a4 + UncompressedFragmentSize < *(_QWORD *)(a7 + 24) )
          {
            if ( (v66 & (a4 + UncompressedFragmentSize)) > v67 )
            {
              v69 = NtfsCommitDelayedAllocation(a1, v67 >> *(_BYTE *)(v11 + 480));
              v10 = v69;
              v77 = v69;
              if ( v69 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v69, 794557LL);
                NtfsRaiseStatusInternal(a1, v77, 0, 0, 794557LL);
              }
            }
          }
          else
          {
            v68 = NtfsCommitDelayedAllocation(a1, v67 >> *(_BYTE *)(v11 + 480));
            v10 = v68;
            v76 = v68;
            if ( v68 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v68, 794536LL);
              NtfsRaiseStatusInternal(a1, v76, 0, 0, 794536LL);
            }
          }
        }
      }
    }
    if ( v98 == *(_QWORD *)(a1 + 72) && !*(_DWORD *)(a7 + 68) )
    {
      if ( *(_BYTE *)(a7 + 106) )
      {
        v71 = 0;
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
            v71 = 1;
          }
          else
          {
            NtfsReleaseFcb(a1);
          }
        }
        if ( v71 )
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
          NtfsDeallocateCompressionBuffer(a1, v98, a7, v12);
          NtfsReleaseFcb(a1);
          *(_BYTE *)(a7 + 106) = 0;
        }
      }
      *(_BYTE *)(a7 + 108) = 0;
    }
    return (unsigned int)v10;
  }
  if ( *(_QWORD *)(a3 + 488) && *(int *)(a3 + 184) >= 0 && *(_DWORD *)(a3 + 240) == 128 && qword_1C0084270 )
  {
    NtfsDecryptBuffers(a1, a2, a3, a4, a6, a7);
    v11 = v91;
  }
  if ( *(_BYTE *)(a3 + 444) )
  {
    if ( *(_DWORD *)(a7 + 68) )
      goto LABEL_142;
    v21 = *(_DWORD *)(a3 + 436);
    v86 = v21;
    v100 = v21;
    v22 = *(unsigned int *)(v11 + 472);
    v89 = ((unsigned int)v22 + v21) >> *(_DWORD *)(v11 + 480);
    v82 = 0;
    v78 = 0;
    v23 = *(_QWORD *)(a7 + 48);
    v84 = v23;
    if ( v23 )
    {
      v102 = v23;
    }
    else
    {
      v84 = *(_QWORD *)(v98 + 8);
      v102 = v84;
    }
    FragmentOffset = a4 & (v21 - 1);
    v24 = (a4 + v22 - FragmentOffset) >> *(_BYTE *)(v11 + 480);
    v92 = v24;
    v25 = NtfsLookupAllocation(a1, a3, v24, &v97, &v90);
    v26 = v97;
    if ( !v25 )
      v26 = -1LL;
    v97 = v26;
    v27 = v90;
    if ( v90 >= 0x7FFFFFFFFFFFFFFFLL - v24 )
    {
      v72 = 0;
    }
    else
    {
      v72 = 1;
      if ( v26 != -1 )
      {
LABEL_26:
        v93 = v27 + v92;
        v101 = 0LL;
        v28 = v86;
        v29 = UncompressedFragmentSize;
        v30 = -v86 & (UncompressedFragmentSize + a4 + (int)(v86 - 1));
        v31 = v91;
        v103 = v30 >> *(_BYTE *)(v91 + 480);
        while ( 1 )
        {
          if ( !v29 )
          {
LABEL_141:
            LOBYTE(v28) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), v28, 0LL);
LABEL_142:
            LOBYTE(a2) = 1;
            KeFlushIoBuffers(*(_QWORD *)(a7 + 48), a2, 0LL);
            return (unsigned int)v10;
          }
          v32 = (char *)NtfsMapCompressionContext(a7, v98);
          v85 = v32;
          if ( v32 )
            v85 = &v32[*(unsigned int *)(a7 + 64)];
          v33 = v101;
          for ( i = v72; ; i = 0 )
          {
            v35 = v93;
LABEL_32:
            if ( !i )
              break;
            v36 = v89;
            if ( v90 >= v89 || v90 + v92 != v35 )
              goto LABEL_43;
            v90 += v33;
            while ( 1 )
            {
              v35 += v33;
              v93 = v35;
              if ( v35 >= v103 )
              {
                i = 1;
                v72 = 1;
                goto LABEL_32;
              }
              v37 = NtfsLookupAllocation(a1, a3, v35, &v97, &v101);
              v38 = v97;
              if ( !v37 )
                v38 = -1LL;
              v97 = v38;
              v33 = v101;
              if ( v101 >= 0x7FFFFFFFFFFFFFFFLL - v93 )
                break;
              i = 1;
              v72 = 1;
              v39 = v38 == -1;
              v35 = v93;
              if ( !v39 )
                goto LABEL_32;
            }
            v72 = 0;
          }
          v36 = v89;
LABEL_43:
          if ( v90 >= v36 )
          {
            v40 = v86;
            v90 -= v36;
          }
          else
          {
            v40 = (_DWORD)v90 << *(_DWORD *)(v31 + 480);
            v90 = 0LL;
          }
          CompressedBufferSize = v40;
          v92 += v36;
          v108 = v92;
          v41 = v86 - FragmentOffset;
          if ( v86 - FragmentOffset > UncompressedFragmentSize )
            v41 = UncompressedFragmentSize;
          v99 = v41;
          v70 = 0;
          if ( !v40 )
            break;
          if ( v40 == v86 )
          {
            NtfsCopyIntoMdl(a1, v84, v41, *(_DWORD *)(a7 + 64) + v78, *(_QWORD *)(a7 + 32) + v82 + FragmentOffset);
          }
          else
          {
            if ( v85 )
            {
              if ( v41 < v86 )
              {
                if ( !*(_QWORD *)(a7 + 96) )
                {
                  CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                               (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                                               CompressBufferWorkSpaceSize,
                                               CompressFragmentWorkSpaceSize);
                  if ( CompressionWorkSpaceSize < 0 )
                  {
                    if ( (_BYTE)NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 794156LL);
                    NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 794156LL);
                  }
                  if ( CompressFragmentWorkSpaceSize[0] )
                  {
                    PoolWithTag = ExAllocatePoolWithTag(PagedPool, CompressFragmentWorkSpaceSize[0], 0x4446744Eu);
                    *(_QWORD *)(a7 + 96) = PoolWithTag;
                    if ( !PoolWithTag )
                    {
                      KeAcquireGuardedMutex(&Mutex);
                      v73 = 1;
                      *(_QWORD *)(a7 + 96) = qword_1C00844D0;
                    }
                  }
                }
                if ( (unsigned int)MmMdlPageContentsState(v84, 2LL) == 1 )
                {
                  v43 = (char *)v85 + v78;
                  Src = v43;
                }
                else
                {
                  v47 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v41, 0x4446744Eu);
                  P = v47;
                  if ( !v47 )
                  {
                    v47 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v41, 0x4446744Eu);
                    P = v47;
                  }
                  v43 = (char *)v47;
                  Src = v47;
                }
                while ( 1 )
                {
                  v10 = RtlDecompressFragmentEx(
                          (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                          (PUCHAR)v43,
                          v41,
                          (PUCHAR)(*(_QWORD *)(a7 + 32) + v82),
                          CompressedBufferSize,
                          FragmentOffset,
                          0x1000u,
                          FinalUncompressedSize,
                          *(PVOID *)(a7 + 96));
                  if ( !P )
                    goto LABEL_59;
                  if ( v10 >= 0 )
                    break;
                  v44 = v70;
                  if ( v70 )
                    break;
LABEL_60:
                  if ( v10 >= 0 )
                    goto LABEL_61;
                  v10 = 0;
                  if ( v44 )
                    goto LABEL_135;
                  memset(Src, 223, v41);
                  v70 = 1;
                  v43 = (char *)Src;
                }
                v48 = v41;
                if ( v10 >= 0 )
                  v48 = FinalUncompressedSize[0];
                memmove((char *)v85 + v78, Src, v48);
LABEL_59:
                v44 = v70;
                goto LABEL_60;
              }
              if ( (unsigned int)MmMdlPageContentsState(v84, 2LL) == 1 )
              {
                v45 = (UCHAR *)v85 + v78;
              }
              else
              {
                v45 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v41, 0x4446744Eu);
                P = v45;
                if ( !v45 )
                {
                  v45 = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v41, 0x4446744Eu);
                  P = v45;
                }
              }
              Src = v45;
              while ( 2 )
              {
                v10 = RtlDecompressBufferEx2(
                        (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                        v45,
                        v41,
                        (PUCHAR)(*(_QWORD *)(a7 + 32) + v82),
                        CompressedBufferSize,
                        0x1000u,
                        FinalUncompressedSize,
                        0LL);
                if ( P )
                {
                  if ( v10 >= 0 || (v46 = v70) != 0 )
                  {
                    v49 = v41;
                    if ( v10 >= 0 )
                      v49 = FinalUncompressedSize[0];
                    memmove((char *)v85 + v78, Src, v49);
                    goto LABEL_66;
                  }
                }
                else
                {
LABEL_66:
                  v46 = v70;
                }
                if ( v10 >= 0 )
                {
LABEL_61:
                  memset((char *)v85 + v78 + FinalUncompressedSize[0], 0, v41 - FinalUncompressedSize[0]);
                  goto LABEL_135;
                }
                v10 = 0;
                if ( v46 )
                  goto LABEL_135;
                memset(Src, 219, v41);
                v70 = 1;
                v45 = (UCHAR *)Src;
                continue;
              }
            }
            v80 = v41;
            *(_QWORD *)FinalUncompressedSize = 0LL;
            v112 = 0LL;
            v113 = 64;
            v114 = 0LL;
            v115 = 0x2000LL;
            if ( !*(_QWORD *)(a7 + 96) )
            {
              v52 = RtlGetCompressionWorkSpaceSize((unsigned __int8)*(_WORD *)(a3 + 444) + 1, &v105, &v94);
              v10 = v52;
              v75 = v52;
              if ( v52 < 0 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v52, 793983LL);
                NtfsRaiseStatusInternal(a1, v75, 0, 0, 793983LL);
              }
              if ( v94 )
              {
                v53 = ExAllocatePoolWithTag(PagedPool, v94, 0x4446744Eu);
                *(_QWORD *)(a7 + 96) = v53;
                if ( !v53 )
                {
                  KeAcquireGuardedMutex(&Mutex);
                  v73 = 1;
                  *(_QWORD *)(a7 + 96) = qword_1C00844D0;
                }
              }
            }
            if ( (unsigned int)MmMdlPageContentsState(v84, 2LL) != 1 )
            {
              v54 = 4096LL;
              if ( v41 < 0x1000 )
                v54 = v41;
              P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)512, v54, 0x4446744Eu);
              if ( !P )
              {
                v55 = 4096LL;
                if ( v41 < 0x1000 )
                  v55 = v41;
                P = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)17, v55, 0x4446744Eu);
              }
            }
            v28 = *(_QWORD *)FinalUncompressedSize;
            for ( j = v41; j; v80 = j )
            {
              v57 = 4096;
              if ( j < 0x1000 )
                v57 = j;
              v58 = (void *)NtfsReservedMapBuffer(v91 + 5424, v84, &v112, v78 + v41 + *(_DWORD *)(a7 + 64) - j, v57);
              v85 = v58;
              v59 = 4096;
              if ( v80 < 0x1000 )
                v59 = v80;
              v60 = P;
              if ( !P )
                v60 = (UCHAR *)v58;
              v10 = RtlDecompressFragmentEx(
                      (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
                      v60,
                      v59,
                      (PUCHAR)(*(_QWORD *)(a7 + 32) + v82),
                      CompressedBufferSize,
                      FragmentOffset + v41 - v80,
                      0x1000u,
                      &v95,
                      *(PVOID *)(a7 + 96));
              if ( P && v10 >= 0 )
                memmove(v85, P, v95);
              NtfsReservedUnmapBuffer(v91 + 5424, &v112);
              if ( v10 >= 0 )
              {
                v62 = v95;
                v63 = v80;
              }
              else
              {
                v10 = 0;
                v61 = 4096;
                if ( v80 < 0x1000 )
                  v61 = v80;
                NtfsFillMdl(a1, v84, v61, v78 + v41 + *(_DWORD *)(a7 + 64) - v80, 0xDFu);
                v62 = 4096LL;
                v63 = v80;
                if ( v80 < 0x1000 )
                  v62 = v80;
              }
              v28 = v62 + *(_QWORD *)FinalUncompressedSize;
              *(_QWORD *)FinalUncompressedSize += v62;
              v64 = v63;
              if ( v63 > 0x1000 )
                v64 = 4096;
              j = v63 - v64;
            }
            if ( v10 >= 0 )
            {
              v51 = v41 - v28;
              if ( v41 != (_DWORD)v28 )
              {
                v50 = v78 + v28 + *(_DWORD *)(a7 + 64);
                goto LABEL_83;
              }
            }
          }
LABEL_135:
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
            P = 0LL;
          }
          if ( v73 )
          {
            KeReleaseGuardedMutex(&Mutex);
            v73 = 0;
            *(_QWORD *)(a7 + 96) = 0LL;
          }
          if ( v10 < 0 )
            goto LABEL_141;
          FragmentOffset = 0;
          v78 += v41;
          v82 += CompressedBufferSize;
          v29 = UncompressedFragmentSize - v41;
          UncompressedFragmentSize -= v41;
          v31 = v91;
        }
        v50 = *(_DWORD *)(a7 + 64) + v78;
        v51 = v41;
LABEL_83:
        NtfsFillMdl(a1, v84, v51, v50, 0);
        goto LABEL_135;
      }
    }
    v27 = 0LL;
    v90 = 0LL;
    goto LABEL_26;
  }
  return 0LL;
}
