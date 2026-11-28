/*
 * XREFs of FsLibSummarizeVolumePerfDataForEventLog @ 0x1C0209BB0
 * Callers:
 *     NtfsLogIoLatencySummary @ 0x1C0107980 (NtfsLogIoLatencySummary.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 */

void *__fastcall FsLibSummarizeVolumePerfDataForEventLog(
        _QWORD *a1,
        void **a2,
        __int64 a3,
        unsigned int *a4,
        int *a5,
        _DWORD *a6,
        LONGLONG *a7,
        _DWORD *a8)
{
  _QWORD *v8; // rdi
  void **v10; // rbx
  LARGE_INTEGER PerformanceCounter; // r10
  _QWORD *v12; // r12
  _QWORD *v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // r13d
  unsigned int v17; // r10d
  __int16 v18; // r14
  unsigned int i; // ebx
  unsigned int v20; // r9d
  __int64 v21; // rsi
  __int64 v22; // rbp
  __int64 v23; // r11
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int *v28; // rax
  __int16 v29; // r14
  int v30; // ebp
  unsigned int v31; // r11d
  unsigned int v32; // eax
  unsigned int v33; // esi
  unsigned int v34; // ebx
  unsigned int v35; // r9d
  __int64 v36; // r15
  __int64 v37; // r12
  __int64 v38; // r13
  __int64 v39; // rcx
  unsigned int v40; // edx
  int v41; // eax
  __int64 v42; // rax
  int v43; // r15d
  unsigned int v44; // r11d
  __int16 v45; // bp
  unsigned int v46; // r12d
  unsigned int v47; // esi
  unsigned int v48; // ebx
  unsigned int v49; // r9d
  __int64 v50; // r14
  __int64 v51; // rcx
  unsigned int v52; // edx
  int v53; // eax
  __int64 v54; // rax
  __int64 v55; // r8
  unsigned int v57; // [rsp+20h] [rbp-68h]
  char *v58; // [rsp+28h] [rbp-60h]
  _QWORD *v59; // [rsp+30h] [rbp-58h]
  unsigned int v64; // [rsp+A8h] [rbp+20h]
  unsigned int v65; // [rsp+A8h] [rbp+20h]
  unsigned int v66; // [rsp+C0h] [rbp+38h]
  int v67; // [rsp+C0h] [rbp+38h]
  unsigned int v68; // [rsp+C0h] [rbp+38h]
  unsigned int v69; // [rsp+C8h] [rbp+40h]
  unsigned int v70; // [rsp+C8h] [rbp+40h]

  v8 = a1;
  v10 = a2;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  *a7 = 1000000 * (PerformanceCounter.QuadPart - (__int64)v10[9]) / a3;
  v10[9] = (void *)PerformanceCounter.QuadPart;
  *a8 = _InterlockedExchange((volatile __int32 *)v10 + 41, 0);
  v12 = v10[2];
  v58 = (char *)v10[5];
  v13 = v10[8];
  LODWORD(v10) = 8 * *((_DWORD *)v8 + 57);
  v59 = v13;
  memset((void *)v8[42], 0, 2LL * *((unsigned int *)v8 + 57));
  memset((void *)v8[43], 0, (unsigned int)v10);
  memset((void *)v8[44], 0, (unsigned int)v10);
  memset((void *)v8[45], 0, (unsigned int)v10);
  memset((void *)v8[46], 0, 8LL * *((unsigned int *)v8 + 20));
  v14 = *((_DWORD *)v8 + 5);
  v15 = *((_DWORD *)v8 + 6) + 1;
  v16 = *((_DWORD *)v8 + 7) + 1;
  v69 = v14;
  v66 = v15;
  v17 = 0;
  v18 = 0;
  for ( i = 0; i < v14; ++i )
  {
    v20 = 0;
    if ( v16 )
    {
      do
      {
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        if ( v15 )
        {
          v24 = v15;
          v25 = v20 + i * *((_DWORD *)v8 + 3);
          do
          {
            v26 = 3 * v25;
            v25 = (unsigned int)(*((_DWORD *)v8 + 4) + v25);
            v23 += v12[v26];
            v22 += v12[v26 + 2];
            v21 += v12[v26 + 1];
            --v24;
          }
          while ( v24 );
          if ( v23 > 0 )
          {
            v27 = v17;
            *(_WORD *)(v8[42] + 2LL * v17) = v18;
            *(_QWORD *)(v8[43] + 8LL * v17) = v23;
            *(_QWORD *)(v8[44] + 8LL * v17++) = v22;
            *(_QWORD *)(v8[45] + 8 * v27) = 1000000 * v21 / a3;
          }
          v15 = v66;
        }
        ++v18;
        ++v20;
      }
      while ( v20 < v16 );
      v14 = v69;
    }
  }
  v28 = a4;
  v29 = 0;
  v30 = 0;
  v64 = 0;
  v31 = 0;
  v67 = 0;
  *v28 = v17;
  v32 = *((_DWORD *)v8 + 23);
  v33 = *((_DWORD *)v8 + 24) + 1;
  v34 = *((_DWORD *)v8 + 25) + 1;
  v57 = v32;
  v70 = v34;
  if ( v32 )
  {
    do
    {
      v35 = 0;
      if ( v34 )
      {
        do
        {
          v36 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          v39 = 0LL;
          v40 = 0;
          if ( v33 )
          {
            do
            {
              v41 = v40 * *((_DWORD *)v8 + 22);
              ++v40;
              v42 = 32LL * (v35 + v31 * *((_DWORD *)v8 + 21) + v41);
              v39 += *(_QWORD *)&v58[v42];
              v38 += *(_QWORD *)&v58[v42 + 16];
              v37 += *(_QWORD *)&v58[v42 + 8];
              v36 += *(_QWORD *)&v58[v42 + 24];
            }
            while ( v40 < v33 );
            v8 = a1;
            v31 = v67;
            v34 = v70;
            v30 = v64;
            if ( v39 > 0 )
            {
              *(_WORD *)(a1[42] + 2LL * v17) = v29;
              *(_QWORD *)(a1[43] + 8LL * v17) = v39;
              *(_QWORD *)(a1[44] + 8LL * v17) = v38;
              *(_QWORD *)(a1[45] + 8LL * v17++) = 1000000 * v37 / a3;
              *(_QWORD *)(a1[46] + 8LL * v64) += v36;
              v30 = ++v64;
            }
          }
          ++v29;
          ++v35;
        }
        while ( v35 < v34 );
        v32 = v57;
      }
      v67 = ++v31;
    }
    while ( v31 < v32 );
  }
  v43 = 0;
  v44 = 0;
  *a5 = v30;
  v45 = 0;
  v46 = *((_DWORD *)v8 + 41);
  v47 = *((_DWORD *)v8 + 42) + 1;
  v48 = *((_DWORD *)v8 + 43) + 1;
  v68 = v46;
  v65 = v48;
  if ( v46 )
  {
    do
    {
      v49 = 0;
      if ( v48 )
      {
        do
        {
          v50 = 0LL;
          v51 = 0LL;
          v52 = 0;
          if ( v47 )
          {
            do
            {
              v53 = v52 * *((_DWORD *)v8 + 40);
              ++v52;
              v54 = 2LL * (v49 + v44 * *((_DWORD *)v8 + 39) + v53);
              v51 += v59[v54];
              v50 += v59[v54 + 1];
            }
            while ( v52 < v47 );
            v8 = a1;
            v48 = v65;
            if ( v51 > 0 )
            {
              v55 = v17;
              *(_WORD *)(a1[42] + 2LL * v17) = v45;
              *(_QWORD *)(a1[43] + 8LL * v17++) = v51;
              *(_QWORD *)(a1[45] + 8 * v55) = 1000000 * v50 / a3;
              ++v43;
            }
          }
          ++v45;
          ++v49;
        }
        while ( v49 < v48 );
        v46 = v68;
      }
      ++v44;
    }
    while ( v44 < v46 );
  }
  *a6 = v43;
  memset(a2[2], 0, *((unsigned int *)v8 + 14));
  memset(a2[5], 0, *((unsigned int *)v8 + 32));
  return memset(a2[8], 0, *((unsigned int *)v8 + 50));
}
