/*
 * XREFs of NtfsQueryFileLayout @ 0x1C009DEF4
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B3694 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0005124 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsTelemetryGuard @ 0x1C00122D0 (NtfsTelemetryGuard.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00418F4 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C009E7F4 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C0154598 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C015463C (NtfsAcquireIndexCcb.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  volatile void *v5; // rbx
  _QWORD *v6; // r13
  unsigned int v7; // r15d
  unsigned __int64 v8; // r9
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned int *PoolWithTag; // rsi
  __int64 v12; // r8
  unsigned int v13; // ecx
  _IRP *v14; // rsi
  unsigned int v15; // ecx
  void *v16; // rcx
  PVOID v17; // rax
  __int64 v18; // r8
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int i; // edx
  unsigned int v22; // ecx
  unsigned int v23; // r10d
  unsigned __int64 v24; // rbx
  unsigned __int64 v25; // r11
  unsigned int j; // edx
  unsigned __int64 v27; // r8
  unsigned int v28; // r15d
  unsigned int v29; // eax
  unsigned int k; // edx
  __int64 v31; // r8
  __int64 v32; // rcx
  unsigned int v33; // r11d
  __int64 v34; // rdx
  __int64 v35; // r8
  unsigned int v36; // r10d
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int v41; // eax
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned int v44; // ebx
  __int64 v46; // r8
  char v47; // [rsp+40h] [rbp-F8h]
  int v48; // [rsp+44h] [rbp-F4h]
  char v49; // [rsp+48h] [rbp-F0h]
  __int64 v50; // [rsp+50h] [rbp-E8h] BYREF
  PVOID P; // [rsp+58h] [rbp-E0h]
  unsigned __int64 v52; // [rsp+60h] [rbp-D8h]
  __int64 v53; // [rsp+68h] [rbp-D0h] BYREF
  unsigned int v54; // [rsp+70h] [rbp-C8h]
  unsigned int m; // [rsp+74h] [rbp-C4h]
  __int64 v56; // [rsp+78h] [rbp-C0h] BYREF
  _QWORD v57[10]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+D0h] [rbp-68h] BYREF
  char v59[96]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v61; // [rsp+150h] [rbp+18h]

  v52 = *(_QWORD *)(a2 + 184);
  v4 = v52;
  memset(v57, 0, 0x48uLL);
  v5 = *(volatile void **)(v52 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(a2 + 112);
  v7 = 0;
  v61 = 0;
  v47 = 0;
  v49 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v50,
                       &v58,
                       (__int64)&v56,
                       (__int64)&v53,
                       1) != 4 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1207229LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1207230LL;
    goto LABEL_136;
  }
  v9 = v53;
  if ( !v53 || (*(_WORD *)(v53 + 104) & 0x200) == 0 )
  {
    v44 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 1207239LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741790, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 1207240LL);
    return v44;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x10 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1207251LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1207252LL;
    goto LABEL_136;
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x10u )
  {
    if ( *(_BYTE *)(a2 + 64) )
    {
      ProbeForRead(v5, v10, 4u);
      ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 1207281LL);
      v48 = -1073741592;
      goto LABEL_35;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v4 + 16), 0x6646744Eu);
    P = PoolWithTag;
    BYTE1(v57[4]) = 1;
    memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v52 + 16));
    BYTE1(v57[4]) = 0;
    v8 = v52;
    if ( (*(_DWORD *)(*(_QWORD *)(v52 + 48) + 80LL) & 2) == 0 )
    {
      NtfsAcquireIndexCcb(v56, v9, v59);
      v49 = 1;
      v8 = v52;
    }
    v13 = PoolWithTag[1];
    if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 0x20) != 0 && ((v13 & 4) == 0 || (PoolWithTag[2] & 0xFFFFFFFD) != 0) )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v18 = 1207348LL;
        goto LABEL_41;
      }
      if ( (v13 & 0xC) == 8 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_42;
        v18 = 1207360LL;
        goto LABEL_41;
      }
      v15 = PoolWithTag[2];
      if ( v15 )
      {
        v19 = v15 - 1;
        if ( v19 )
        {
          if ( v19 == 1 )
          {
            v20 = *PoolWithTag;
            if ( *PoolWithTag )
            {
              if ( v20 >= 0xFFFFFFFE || *(unsigned int *)(v8 + 16) < 16 * ((unsigned __int64)(v20 - 1) + 2) )
              {
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_42;
                v18 = 1207499LL;
              }
              else
              {
                for ( i = 0; i < v20; ++i )
                {
                  if ( *(_QWORD *)&PoolWithTag[4 * i + 4] > *(_QWORD *)&PoolWithTag[4 * i + 6] )
                  {
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_42;
                    v18 = 1207512LL;
                    goto LABEL_41;
                  }
                }
                v22 = 0;
LABEL_65:
                v23 = *PoolWithTag;
                if ( v22 >= *PoolWithTag )
                {
                  v28 = *PoolWithTag;
                  goto LABEL_107;
                }
                v24 = *(_QWORD *)&PoolWithTag[4 * v22 + 4];
                v25 = *(_QWORD *)&PoolWithTag[4 * v22 + 6];
                for ( j = 0; ; ++j )
                {
                  v54 = j;
                  if ( j >= v23 )
                  {
                    ++v22;
                    goto LABEL_65;
                  }
                  if ( j != v22 )
                  {
                    v8 = *(_QWORD *)&PoolWithTag[4 * j + 4];
                    v27 = *(_QWORD *)&PoolWithTag[4 * j + 6];
                    if ( v24 >= v8 && v24 <= v27 )
                      break;
                    if ( v25 >= v8 && v25 <= v27 )
                      break;
                  }
                }
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_42;
                v18 = 1207546LL;
              }
            }
            else
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v18 = 1207484LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v18 = 1207562LL;
          }
        }
        else
        {
          v29 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v29 >= 0xFFFFFFFE || *(unsigned int *)(v8 + 16) < 16 * ((unsigned __int64)(v29 - 1) + 2) )
            {
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v18 = 1207403LL;
            }
            else
            {
              LOBYTE(v12) = 1;
              NtfsAcquireSharedVcb(a1, v50, v12);
              v47 = 1;
              for ( k = 0; k < *PoolWithTag; ++k )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                if ( v31 >= 0 )
                {
                  v32 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v32 >= 1 && v31 + v32 <= *(_QWORD *)(v50 + 288) )
                    continue;
                }
                if ( !NtfsStatusDebugFlags )
                  goto LABEL_42;
                v18 = 1207421LL;
                goto LABEL_41;
              }
              ExReleaseResourceLite((PERESOURCE)(v50 + 2232));
              v47 = 0;
              v8 = 0LL;
LABEL_94:
              v33 = *PoolWithTag;
              if ( (unsigned int)v8 >= *PoolWithTag )
              {
                v28 = *PoolWithTag;
LABEL_107:
                v7 = 16 * v28;
                v61 = v7;
                goto LABEL_27;
              }
              v34 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 4];
              v35 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 6] + v34 - 1;
              v36 = 0;
              for ( m = 0; ; m = v36 )
              {
                if ( v36 >= v33 )
                {
                  v8 = (unsigned int)(v8 + 1);
                  goto LABEL_94;
                }
                if ( v36 != (_DWORD)v8 )
                {
                  v37 = *(_QWORD *)&PoolWithTag[4 * v36 + 4];
                  v38 = v37 + *(_QWORD *)&PoolWithTag[4 * v36 + 6] - 1LL;
                  if ( v34 >= v37 && v34 <= v38 )
                    break;
                  if ( v35 >= v37 && v35 <= v38 )
                    break;
                }
                ++v36;
              }
              if ( !NtfsStatusDebugFlags )
                goto LABEL_42;
              v18 = 1207464LL;
            }
          }
          else
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_42;
            v18 = 1207386LL;
          }
        }
        goto LABEL_41;
      }
      if ( !*PoolWithTag )
      {
LABEL_27:
        v16 = *(void **)(v9 + 152);
        if ( v16 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext();
          else
            ExFreePoolWithTag(v16, 0);
          *(_QWORD *)(v9 + 152) = 0LL;
          _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFEFFFFFF);
          *(_QWORD *)(v9 + 152) = 0LL;
          PoolWithTag = (unsigned int *)P;
          v7 = v61;
        }
        v17 = ExAllocatePoolWithTag((POOL_TYPE)17, v7 + 16, 0x6646744Eu);
        *(_QWORD *)(v9 + 152) = v17;
        memset(v17, 0, v7 + 16);
        **(_DWORD **)(v9 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
        *(_DWORD *)(*(_QWORD *)(v9 + 152) + 4LL) = *PoolWithTag;
        *(_DWORD *)(*(_QWORD *)(v9 + 152) + 8LL) = PoolWithTag[2];
        if ( *PoolWithTag )
        {
          BYTE1(v57[4]) = 1;
          memmove((void *)(*(_QWORD *)(v9 + 152) + 16LL), PoolWithTag + 4, v7);
          BYTE1(v57[4]) = 0;
        }
        if ( PoolWithTag[2] == 2 )
        {
          v39 = *(_QWORD *)(v9 + 152);
          LOWORD(v57[7]) = 0;
          HIDWORD(v57[6]) = *(_DWORD *)(v39 + 16);
        }
        else
        {
          LOWORD(v57[7]) = 0;
          HIDWORD(v57[6]) = 0;
        }
        v47 = 0;
LABEL_13:
        ExFreePoolWithTag(PoolWithTag, 0);
        P = 0LL;
        v57[0] = v6 + 2;
        HIDWORD(v57[5]) = *(_DWORD *)(v52 + 8) - 16;
        LODWORD(v57[6]) = 16;
        v57[8] = *(_QWORD *)(v9 + 152);
        *v6 = 0LL;
        v6[1] = 0LL;
        BYTE1(v57[4]) = 0;
        do
        {
          v48 = NtfsIterateMft(a1, v50, (__int64)NtfsQueryFileLayoutWorker, (__int64)v57);
          if ( v48 == -1073741267 )
          {
            v40 = *(_QWORD *)(v9 + 152);
            v41 = *(_DWORD *)(v40 + 12) + 1;
            if ( v41 >= *(_DWORD *)(v40 + 4) )
            {
              ++*(_QWORD *)((char *)&v57[6] + 4);
              v48 = -1073741807;
            }
            else
            {
              *(_DWORD *)(v40 + 12) = v41;
              v42 = *(_QWORD *)(v9 + 152);
              v43 = *(unsigned int *)(v42 + 12) + 1LL;
              LOWORD(v57[7]) = 0;
              HIDWORD(v57[6]) = *(_DWORD *)(v42 + 16 * v43);
            }
          }
        }
        while ( v48 == -1073741267 );
        if ( HIDWORD(v57[4]) )
        {
          if ( v48 == -1073741789 )
          {
            LODWORD(v57[6]) = LODWORD(v57[0]) - (_DWORD)v6;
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
          *(_DWORD *)v6 = HIDWORD(v57[4]);
          *((_DWORD *)v6 + 1) = 16;
          *((_DWORD *)v6 + 2) = 1;
          BYTE1(v57[4]) = 0;
          v14 = (_IRP *)a2;
          *(_QWORD *)(a2 + 56) = LODWORD(v57[6]);
          *(_QWORD *)(v53 + 184) = *(_QWORD *)((char *)&v57[6] + 4);
          if ( NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryQueryFileLayout(v50);
          goto LABEL_123;
        }
LABEL_35:
        v14 = (_IRP *)a2;
LABEL_123:
        if ( v47 )
          ExReleaseResourceLite((PERESOURCE)(v50 + 2232));
        if ( v49 )
          NtfsReleaseIndexCcb(v56, v53);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( NtfsStatusDebugFlags )
        {
          if ( v48 )
            NtfsStatusTraceAndDebugInternal(a1, v48, 1207829LL);
        }
        v44 = v48;
        LOBYTE(v8) = v14 != 0LL;
        NtfsExtendedCompleteRequestInternal(a1, v14, v48, v8, v48 >= 0);
        return v44;
      }
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1207373LL;
        goto LABEL_41;
      }
    }
    else
    {
      if ( *(_QWORD *)(v9 + 152) )
      {
        *(_QWORD *)((char *)&v57[6] + 4) = *(_QWORD *)(v9 + 184);
        goto LABEL_13;
      }
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1207323LL;
LABEL_41:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
      }
    }
LABEL_42:
    v48 = -1073741811;
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 1207257LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v8, 0);
  if ( NtfsStatusDebugFlags )
  {
    v46 = 1207258LL;
LABEL_136:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v46);
  }
  return 3221225485LL;
}
