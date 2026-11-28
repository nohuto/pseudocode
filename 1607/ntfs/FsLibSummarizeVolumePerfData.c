/*
 * XREFs of FsLibSummarizeVolumePerfData @ 0x1C01079DC
 * Callers:
 *     NtfsTelemetrySendVolumePerfData @ 0x1C01073BC (NtfsTelemetrySendVolumePerfData.c)
 * Callees:
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

void *__fastcall FsLibSummarizeVolumePerfData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        bool *a5,
        __int64 *a6,
        unsigned int *a7,
        unsigned int *a8,
        _DWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        _QWORD *a12,
        _DWORD *a13,
        _DWORD *a14)
{
  __int64 v14; // rsi
  __int64 v15; // r15
  _QWORD *v17; // r12
  _QWORD *v18; // r13
  LARGE_INTEGER PerformanceCounter; // rbx
  ULONGLONG UnbiasedInterruptTime; // rdi
  __int64 v21; // rax
  __int64 v22; // r14
  signed __int64 v23; // rbp
  __int64 v24; // rcx
  bool v25; // r8
  _QWORD *v26; // rdi
  _QWORD *v27; // r14
  size_t v28; // rbx
  unsigned int v29; // r11d
  __int64 v30; // rbx
  unsigned int i; // r8d
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // r9
  __int64 v35; // rbp
  unsigned int v36; // edi
  unsigned __int16 v37; // r10
  __int64 v38; // r11
  unsigned int v39; // r8d
  __int64 v40; // rbx
  _QWORD *v41; // rcx
  __int64 v42; // rdx
  __int64 v43; // r9
  __int64 v44; // r14
  unsigned int v45; // ebp
  unsigned __int16 v46; // r10
  __int64 v47; // r9
  __int64 v48; // r11
  unsigned int v49; // r8d
  __int64 v50; // rbx
  _QWORD *v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r9
  __int64 v54; // rbp
  int v55; // r14d
  unsigned __int16 v56; // r10
  __int64 v57; // rcx
  __int64 v58; // r11
  size_t v59; // r8
  void *v60; // rcx
  __int64 v62; // r8
  __int64 v63; // rcx
  __int64 v64; // rcx
  __int64 v65; // r8
  __int64 v66; // rcx
  __int64 v67; // r8
  __int64 v68; // rcx
  __int64 v69; // rcx
  __int64 v70; // rcx
  _QWORD *Src; // [rsp+28h] [rbp-90h]
  __int64 v72; // [rsp+38h] [rbp-80h]
  __int64 v73; // [rsp+40h] [rbp-78h]
  __int64 v74; // [rsp+48h] [rbp-70h]
  __int64 v75; // [rsp+50h] [rbp-68h]
  __int64 v76; // [rsp+58h] [rbp-60h]
  void *v77; // [rsp+60h] [rbp-58h]
  __int64 v78; // [rsp+68h] [rbp-50h]
  unsigned int v81; // [rsp+D0h] [rbp+18h]
  _QWORD *v83; // [rsp+E0h] [rbp+28h]
  void *v84; // [rsp+E8h] [rbp+30h]
  void *v85; // [rsp+120h] [rbp+68h]
  _QWORD *v86; // [rsp+128h] [rbp+70h]

  v14 = a1;
  v81 = NtfsNumberProcessors;
  v15 = a2;
  *a13 = _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
  *a14 = _InterlockedExchange((volatile __int32 *)(a2 + 156), 0);
  v73 = *(_QWORD *)(a2 + 16);
  v74 = *(_QWORD *)(a2 + 8);
  Src = *(_QWORD **)(a1 + 272);
  memmove(Src, *(const void **)a2, *(unsigned int *)(a1 + 60));
  v17 = *(_QWORD **)(v14 + 280);
  v75 = *(_QWORD *)(v15 + 40);
  v76 = *(_QWORD *)(v15 + 32);
  memmove(v17, *(const void **)(v15 + 24), *(unsigned int *)(v14 + 132));
  v18 = *(_QWORD **)(v14 + 288);
  v78 = *(_QWORD *)(v15 + 64);
  v72 = *(_QWORD *)(v15 + 56);
  memmove(v18, *(const void **)(v15 + 48), *(unsigned int *)(v14 + 204));
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v21 = 1000000 * (PerformanceCounter.QuadPart - *(_QWORD *)(v15 + 80)) / a4;
  *a6 = v21;
  v22 = v21;
  v23 = (UnbiasedInterruptTime - *(_QWORD *)(v15 + 88)) / 0xA;
  ExAcquireFastMutex((PFAST_MUTEX)(v15 + 96));
  *(LARGE_INTEGER *)(v15 + 80) = PerformanceCounter;
  *(_QWORD *)(v15 + 88) = UnbiasedInterruptTime;
  if ( v22 <= v23 )
    v24 = v23 - v22;
  else
    v24 = v22 - v23;
  v25 = v24 > v22 / 10;
  *(_BYTE *)(v15 + 152) = v25;
  *a5 = v25;
  ExReleaseFastMutex((PFAST_MUTEX)(v15 + 96));
  v26 = *(_QWORD **)(v14 + 304);
  v27 = *(_QWORD **)(v14 + 312);
  v85 = *(void **)(v14 + 296);
  v83 = v26;
  v86 = v27;
  v28 = (unsigned int)(8 * *(_DWORD *)(v14 + 224));
  memset(v85, 0, v28);
  memset(v26, 0, (unsigned int)v28);
  memset(v27, 0, (unsigned int)v28);
  v84 = *(void **)(v14 + 328);
  memset(v84, 0, 2LL * *(unsigned int *)(v14 + 224));
  v77 = *(void **)(v14 + 320);
  memset(v77, 0, 8LL * *(unsigned int *)(v14 + 76));
  v29 = v81;
  v30 = *(unsigned int *)(v14 + 4);
  for ( i = 1; i < v81; ++i )
  {
    if ( (_DWORD)v30 )
    {
      v32 = Src + 2;
      v33 = i * *(_DWORD *)(v14 + 56);
      v34 = v30;
      do
      {
        *(v32 - 2) += *(_QWORD *)((char *)v32 + v33 - 16);
        *v32 += *(_QWORD *)((char *)v32 + v33);
        *(v32 - 1) += *(_QWORD *)((char *)v32 + v33 - 8);
        v32 += 3;
        --v34;
      }
      while ( v34 );
    }
  }
  v35 = 0LL;
  v36 = 0;
  v37 = 0;
  if ( (_DWORD)v30 )
  {
    do
    {
      v38 = Src[3 * v37] - *(_QWORD *)(v74 + 24LL * v37);
      if ( v38 > 0 )
      {
        v62 = v36;
        v35 += v38;
        *((_QWORD *)v85 + v36) = v38;
        *(_QWORD *)(v73 + 24LL * v37) += v38;
        v63 = Src[3 * v37 + 2] - *(_QWORD *)(v74 + 24LL * v37 + 16);
        v83[v36] = v63;
        *(_QWORD *)(v73 + 24LL * v37 + 16) += v63;
        v64 = Src[3 * v37 + 1] - *(_QWORD *)(v74 + 24LL * v37 + 8);
        v27[v36] = 1000000 * v64 / a4;
        *(_QWORD *)(v73 + 24LL * v37 + 8) += v64;
        ++v36;
        *((_WORD *)v84 + v62) = v37;
      }
      ++v37;
    }
    while ( v37 < (unsigned int)v30 );
    v14 = a1;
    v15 = a2;
    v29 = v81;
  }
  v39 = 1;
  v40 = *(unsigned int *)(v14 + 76);
  *a7 = v36;
  for ( *a10 = v35; v39 < v29; ++v39 )
  {
    if ( (_DWORD)v40 )
    {
      v41 = v17 + 2;
      v42 = *(_DWORD *)(v14 + 128) * v39;
      v43 = v40;
      do
      {
        *(v41 - 2) += *(_QWORD *)((char *)v41 + v42 - 16);
        *v41 += *(_QWORD *)((char *)v41 + v42);
        *(v41 - 1) += *(_QWORD *)((char *)v41 + v42 - 8);
        v41[1] += *(_QWORD *)((char *)v41 + v42 + 8);
        v41 += 4;
        --v43;
      }
      while ( v43 );
    }
  }
  v44 = 0LL;
  v45 = 0;
  v46 = 0;
  if ( (_DWORD)v40 )
  {
    do
    {
      v47 = 32LL * v46;
      v48 = v17[(unsigned __int64)v47 / 8] - *(_QWORD *)(v47 + v76);
      if ( v48 > 0 )
      {
        v44 += v48;
        v67 = v36;
        *((_QWORD *)v85 + v36) = v48;
        *(_QWORD *)(v47 + v75) += v48;
        v68 = v17[(unsigned __int64)v47 / 8 + 2] - *(_QWORD *)(v47 + v76 + 16);
        v83[v36] = v68;
        *(_QWORD *)(v47 + v75 + 16) += v68;
        v69 = v17[(unsigned __int64)v47 / 8 + 1] - *(_QWORD *)(v47 + v76 + 8);
        v86[v36] = 1000000 * v69 / a4;
        *(_QWORD *)(v47 + v75 + 8) += v69;
        v70 = v17[(unsigned __int64)v47 / 8 + 3] - *(_QWORD *)(v47 + v76 + 24);
        *((_QWORD *)v77 + v45) = v70;
        *(_QWORD *)(v47 + v75 + 24) += v70;
        ++v36;
        ++v45;
        *((_WORD *)v84 + v67) = v46;
      }
      ++v46;
    }
    while ( v46 < (unsigned int)v40 );
    v14 = a1;
    v15 = a2;
    v29 = v81;
  }
  v49 = 1;
  v50 = *(unsigned int *)(v14 + 148);
  *a11 = v44;
  for ( *a8 = v45; v49 < v29; ++v49 )
  {
    if ( (_DWORD)v50 )
    {
      v51 = v18 + 1;
      v52 = v49 * *(_DWORD *)(v14 + 200);
      v53 = v50;
      do
      {
        *(v51 - 1) += *(_QWORD *)((char *)v51 + v52 - 8);
        *v51 += *(_QWORD *)((char *)v51 + v52);
        v51 += 2;
        --v53;
      }
      while ( v53 );
    }
  }
  v54 = 0LL;
  v55 = 0;
  v56 = 0;
  if ( (_DWORD)v50 )
  {
    v57 = v72;
    do
    {
      v58 = v18[2 * v56] - *(_QWORD *)(v57 + 16LL * v56);
      if ( v58 > 0 )
      {
        v65 = v36;
        v54 += v58;
        *((_QWORD *)v85 + v36) = v58;
        *(_QWORD *)(v78 + 16LL * v56) += v58;
        v66 = v18[2 * v56 + 1] - *(_QWORD *)(v57 + 16LL * v56 + 8);
        v86[v36++] = 1000000 * v66 / a4;
        *(_QWORD *)(v78 + 16LL * v56 + 8) += v66;
        ++v55;
        v57 = v72;
        *((_WORD *)v84 + v65) = v56;
      }
      ++v56;
    }
    while ( v56 < (unsigned int)v50 );
    v14 = a1;
    v15 = a2;
  }
  v59 = *(unsigned int *)(v14 + 56);
  v60 = *(void **)(v15 + 8);
  *a12 = v54;
  *a9 = v55;
  memmove(v60, Src, v59);
  memmove(*(void **)(v15 + 32), v17, *(unsigned int *)(v14 + 128));
  return memmove(*(void **)(v15 + 56), v18, *(unsigned int *)(v14 + 200));
}
