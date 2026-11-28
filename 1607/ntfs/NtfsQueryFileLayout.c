/*
 * XREFs of NtfsQueryFileLayout @ 0x1C0108420
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00C60E0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C000612C (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C0006170 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003E7DC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C0108D14 (NtfsTelemetryQueryFileLayout.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C014A388 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C014A3E4 (NtfsAcquireIndexCcb.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v4; // rsi
  volatile void *v5; // rbx
  _QWORD *v6; // r13
  unsigned int v7; // r15d
  __int64 v8; // r14
  unsigned int v9; // eax
  unsigned int *PoolWithTag; // rsi
  __int64 v11; // r9
  unsigned int v12; // ecx
  _IRP *v13; // rsi
  unsigned int v14; // ecx
  void *v15; // rcx
  PVOID v16; // rax
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // r8d
  unsigned int i; // edx
  unsigned int v21; // ecx
  unsigned int v22; // r10d
  unsigned __int64 v23; // rbx
  unsigned __int64 v24; // r11
  unsigned int j; // edx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // r8
  unsigned int v28; // r15d
  unsigned int v29; // eax
  unsigned int k; // edx
  __int64 v31; // r8
  __int64 v32; // rcx
  unsigned int v33; // r9d
  unsigned int v34; // r11d
  __int64 v35; // rdx
  __int64 v36; // r8
  unsigned int v37; // r10d
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // eax
  __int64 v43; // rax
  __int64 v44; // rcx
  unsigned int v45; // ebx
  __int64 v47; // r8
  int v48; // [rsp+40h] [rbp-F8h]
  char v49; // [rsp+44h] [rbp-F4h]
  char v50; // [rsp+45h] [rbp-F3h]
  struct _ERESOURCE *v51; // [rsp+50h] [rbp-E8h] BYREF
  PVOID P; // [rsp+58h] [rbp-E0h]
  __int64 v53; // [rsp+60h] [rbp-D8h]
  __int64 v54; // [rsp+68h] [rbp-D0h] BYREF
  unsigned int v55; // [rsp+70h] [rbp-C8h]
  unsigned int m; // [rsp+74h] [rbp-C4h]
  __int64 v57; // [rsp+78h] [rbp-C0h] BYREF
  _QWORD v58[10]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v59; // [rsp+D0h] [rbp-68h] BYREF
  char v60[96]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v62; // [rsp+150h] [rbp+18h]

  v53 = *(_QWORD *)(a2 + 184);
  v4 = v53;
  memset(v58, 0, 0x48uLL);
  v5 = *(volatile void **)(v53 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(a2 + 112);
  v7 = 0;
  v62 = 0;
  v49 = 0;
  v50 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v51,
                       &v59,
                       (__int64)&v57,
                       (__int64)&v54,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1206873LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v47 = 1206874LL;
    goto LABEL_135;
  }
  v8 = v54;
  if ( !v54 || (*(_WORD *)(v54 + 104) & 0x200) == 0 )
  {
    v45 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1206883LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, 1u, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1206884LL);
    return v45;
  }
  v9 = *(_DWORD *)(v4 + 16);
  if ( v9 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1206895LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v47 = 1206896LL;
    goto LABEL_135;
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x10u )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v5, v9, 4u);
      ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1206925LL);
      v48 = -1073741592;
      goto LABEL_34;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v4 + 16), 0x6646744Eu);
    P = PoolWithTag;
    BYTE1(v58[4]) = 1;
    memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v53 + 16));
    BYTE1(v58[4]) = 0;
    v11 = v53;
    if ( (*(_DWORD *)(*(_QWORD *)(v53 + 48) + 80LL) & 2) == 0 )
    {
      NtfsAcquireIndexCcb(v57, v8, v60);
      v50 = 1;
      v11 = v53;
    }
    v12 = PoolWithTag[1];
    if ( (v12 & 1) != 0 )
    {
      if ( (v12 & 0x20) != 0 && ((v12 & 4) == 0 || (PoolWithTag[2] & 0xFFFFFFFD) != 0) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_41;
        v17 = 1206992LL;
        goto LABEL_40;
      }
      if ( (v12 & 0xC) == 8 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_41;
        v17 = 1207004LL;
        goto LABEL_40;
      }
      v14 = PoolWithTag[2];
      if ( v14 )
      {
        v18 = v14 - 1;
        if ( v18 )
        {
          if ( v18 == 1 )
          {
            v19 = *PoolWithTag;
            if ( *PoolWithTag )
            {
              if ( v19 >= 0xFFFFFFFE || *(unsigned int *)(v11 + 16) < 16 * ((unsigned __int64)(v19 - 1) + 2) )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_41;
                v17 = 1207143LL;
              }
              else
              {
                for ( i = 0; i < v19; ++i )
                {
                  if ( *(_QWORD *)&PoolWithTag[4 * i + 4] > *(_QWORD *)&PoolWithTag[4 * i + 6] )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_41;
                    v17 = 1207156LL;
                    goto LABEL_40;
                  }
                }
                v21 = 0;
LABEL_64:
                v22 = *PoolWithTag;
                if ( v21 >= *PoolWithTag )
                {
                  v28 = *PoolWithTag;
                  goto LABEL_106;
                }
                v23 = *(_QWORD *)&PoolWithTag[4 * v21 + 4];
                v24 = *(_QWORD *)&PoolWithTag[4 * v21 + 6];
                for ( j = 0; ; ++j )
                {
                  v55 = j;
                  if ( j >= v22 )
                  {
                    ++v21;
                    goto LABEL_64;
                  }
                  if ( j != v21 )
                  {
                    v26 = *(_QWORD *)&PoolWithTag[4 * j + 4];
                    v27 = *(_QWORD *)&PoolWithTag[4 * j + 6];
                    if ( v23 >= v26 && v23 <= v27 )
                      break;
                    if ( v24 >= v26 && v24 <= v27 )
                      break;
                  }
                }
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_41;
                v17 = 1207190LL;
              }
            }
            else
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_41;
              v17 = 1207128LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_41;
            v17 = 1207206LL;
          }
        }
        else
        {
          v29 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v29 >= 0xFFFFFFFE || *(unsigned int *)(v11 + 16) < 16 * ((unsigned __int64)(v29 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_41;
              v17 = 1207047LL;
            }
            else
            {
              NtfsAcquireSharedVcb(a1, v51, 1);
              v49 = 1;
              for ( k = 0; k < *PoolWithTag; ++k )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                if ( v31 >= 0 )
                {
                  v32 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v32 >= 1 && v31 + v32 <= (__int64)v51[2].Reserved2 )
                    continue;
                }
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_41;
                v17 = 1207065LL;
                goto LABEL_40;
              }
              ExReleaseResourceLite(v51 + 21);
              v49 = 0;
              v33 = 0;
LABEL_93:
              v34 = *PoolWithTag;
              if ( v33 >= *PoolWithTag )
              {
                v28 = *PoolWithTag;
LABEL_106:
                v7 = 16 * v28;
                v62 = v7;
                goto LABEL_27;
              }
              v35 = *(_QWORD *)&PoolWithTag[4 * v33 + 4];
              v36 = *(_QWORD *)&PoolWithTag[4 * v33 + 6] + v35 - 1;
              v37 = 0;
              for ( m = 0; ; m = v37 )
              {
                if ( v37 >= v34 )
                {
                  ++v33;
                  goto LABEL_93;
                }
                if ( v37 != v33 )
                {
                  v38 = *(_QWORD *)&PoolWithTag[4 * v37 + 4];
                  v39 = v38 + *(_QWORD *)&PoolWithTag[4 * v37 + 6] - 1LL;
                  if ( v35 >= v38 && v35 <= v39 )
                    break;
                  if ( v36 >= v38 && v36 <= v39 )
                    break;
                }
                ++v37;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_41;
              v17 = 1207108LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_41;
            v17 = 1207030LL;
          }
        }
        goto LABEL_40;
      }
      if ( !*PoolWithTag )
      {
LABEL_27:
        v15 = *(void **)(v8 + 152);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v8 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v15);
          else
            ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(v8 + 152) = 0LL;
          _InterlockedAnd((volatile signed __int32 *)(v8 + 4), 0xFEFFFFFF);
          *(_QWORD *)(v8 + 152) = 0LL;
          PoolWithTag = (unsigned int *)P;
          v7 = v62;
        }
        v16 = ExAllocatePoolWithTag((POOL_TYPE)17, v7 + 16, 0x6646744Eu);
        *(_QWORD *)(v8 + 152) = v16;
        memset(v16, 0, v7 + 16);
        **(_DWORD **)(v8 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
        *(_DWORD *)(*(_QWORD *)(v8 + 152) + 4LL) = *PoolWithTag;
        *(_DWORD *)(*(_QWORD *)(v8 + 152) + 8LL) = PoolWithTag[2];
        if ( *PoolWithTag )
        {
          BYTE1(v58[4]) = 1;
          memmove((void *)(*(_QWORD *)(v8 + 152) + 16LL), PoolWithTag + 4, v7);
          BYTE1(v58[4]) = 0;
        }
        if ( PoolWithTag[2] == 2 )
        {
          v40 = *(_QWORD *)(v8 + 152);
          LOWORD(v58[7]) = 0;
          HIDWORD(v58[6]) = *(_DWORD *)(v40 + 16);
        }
        else
        {
          LOWORD(v58[7]) = 0;
          HIDWORD(v58[6]) = 0;
        }
LABEL_13:
        ExFreePoolWithTag(PoolWithTag, 0);
        P = 0LL;
        v58[0] = v6 + 2;
        HIDWORD(v58[5]) = *(_DWORD *)(v53 + 8) - 16;
        LODWORD(v58[6]) = 16;
        v58[8] = *(_QWORD *)(v8 + 152);
        *v6 = 0LL;
        v6[1] = 0LL;
        BYTE1(v58[4]) = 0;
        do
        {
          v48 = NtfsIterateMft(a1, (__int64)v51, (_DWORD *)&v58[6] + 1, 1LL, NtfsQueryFileLayoutWorker, (__int64)v58);
          if ( v48 == -1073741267 )
          {
            v41 = *(_QWORD *)(v8 + 152);
            v42 = *(_DWORD *)(v41 + 12) + 1;
            if ( v42 >= *(_DWORD *)(v41 + 4) )
            {
              ++*(_QWORD *)((char *)&v58[6] + 4);
              v48 = -1073741807;
            }
            else
            {
              *(_DWORD *)(v41 + 12) = v42;
              v43 = *(_QWORD *)(v8 + 152);
              v44 = *(unsigned int *)(v43 + 12) + 1LL;
              LOWORD(v58[7]) = 0;
              HIDWORD(v58[6]) = *(_DWORD *)(v43 + 16 * v44);
            }
          }
        }
        while ( v48 == -1073741267 );
        if ( HIDWORD(v58[4]) )
        {
          if ( v48 == -1073741789 )
          {
            LODWORD(v58[6]) = LODWORD(v58[0]) - (_DWORD)v6;
LABEL_19:
            v48 = 0;
            goto LABEL_20;
          }
          if ( v48 == -1073741807 )
            goto LABEL_19;
        }
LABEL_20:
        if ( v48 >= 0 )
        {
          *(_DWORD *)v6 = HIDWORD(v58[4]);
          *((_DWORD *)v6 + 1) = 16;
          *((_DWORD *)v6 + 2) = 1;
          BYTE1(v58[4]) = 0;
          v13 = (_IRP *)a2;
          *(_QWORD *)(a2 + 56) = LODWORD(v58[6]);
          *(_QWORD *)(v54 + 184) = *(_QWORD *)((char *)&v58[6] + 4);
          if ( NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryQueryFileLayout(v51);
          goto LABEL_122;
        }
LABEL_34:
        v13 = (_IRP *)a2;
LABEL_122:
        if ( v49 )
          ExReleaseResourceLite(v51 + 21);
        if ( v50 )
          NtfsReleaseIndexCcb(v57, v54);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( NtfsStatusDebugFlags )
        {
          if ( v48 )
            NtfsStatusTraceAndDebugInternal(a1, v48, 1207473LL);
        }
        v45 = v48;
        NtfsExtendedCompleteRequestInternal(a1, v13, v48, v13 != 0LL, v48 >= 0);
        return v45;
      }
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1207017LL;
        goto LABEL_40;
      }
    }
    else
    {
      if ( *(_QWORD *)(v8 + 152) )
      {
        *(_QWORD *)((char *)&v58[6] + 4) = *(_QWORD *)(v8 + 184);
        goto LABEL_13;
      }
      if ( NtfsStatusDebugFlags )
      {
        v17 = 1206967LL;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
      }
    }
LABEL_41:
    v48 = -1073741811;
    goto LABEL_34;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1206901LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
  {
    v47 = 1206902LL;
LABEL_135:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v47);
  }
  return 3221225485LL;
}
