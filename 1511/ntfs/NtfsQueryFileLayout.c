/*
 * XREFs of NtfsQueryFileLayout @ 0x1C00936FC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00D7D54 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsTelemetryGuard @ 0x1C0001E8C (NtfsTelemetryGuard.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C00158B4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C003F3E0 (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C0093FEC (NtfsTelemetryQueryFileLayout.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C013BF88 (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C013BFE4 (NtfsAcquireIndexCcb.c)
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
  __int64 v14; // rsi
  unsigned int v15; // ecx
  void *v16; // rcx
  PVOID v17; // rax
  int v18; // r8d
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
  int v46; // r8d
  NTSTATUS v47; // [rsp+40h] [rbp-108h]
  char v48; // [rsp+44h] [rbp-104h]
  char v49; // [rsp+45h] [rbp-103h]
  __int64 v50; // [rsp+50h] [rbp-F8h] BYREF
  PVOID P; // [rsp+58h] [rbp-F0h]
  __int64 v52; // [rsp+60h] [rbp-E8h] BYREF
  unsigned __int64 v53; // [rsp+68h] [rbp-E0h]
  unsigned int m; // [rsp+70h] [rbp-D8h]
  __int64 v55; // [rsp+78h] [rbp-D0h] BYREF
  unsigned int v56; // [rsp+80h] [rbp-C8h]
  _QWORD v57[10]; // [rsp+90h] [rbp-B8h] BYREF
  __int64 v58; // [rsp+E0h] [rbp-68h] BYREF
  char v59[96]; // [rsp+E8h] [rbp-60h] BYREF

  v53 = *(_QWORD *)(a2 + 184);
  v4 = v53;
  memset(v57, 0, 72);
  v5 = *(volatile void **)(v53 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(a2 + 112);
  v7 = 0;
  v48 = 0;
  v49 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v50,
                       &v58,
                       (__int64)&v55,
                       (__int64)&v52,
                       1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1206107);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1206108;
    goto LABEL_135;
  }
  v9 = v52;
  if ( !v52 || (*(_WORD *)(v52 + 104) & 0x200) == 0 )
  {
    v44 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 1206117);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1206118);
    return v44;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x10 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1206129);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v46 = 1206130;
    goto LABEL_135;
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
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741592, 1206159);
      v47 = -1073741592;
      goto LABEL_34;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v4 + 16), 0x6646744Eu);
    P = PoolWithTag;
    BYTE1(v57[4]) = 1;
    memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v53 + 16));
    BYTE1(v57[4]) = 0;
    v8 = v53;
    if ( (*(_DWORD *)(*(_QWORD *)(v53 + 48) + 80LL) & 2) == 0 )
    {
      NtfsAcquireIndexCcb(v55, v9, v59);
      v49 = 1;
      v8 = v53;
    }
    v13 = PoolWithTag[1];
    if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 0x20) != 0 && ((v13 & 4) == 0 || (PoolWithTag[2] & 0xFFFFFFFD) != 0) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_41;
        v18 = 1206226;
        goto LABEL_40;
      }
      if ( (v13 & 0xC) == 8 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_41;
        v18 = 1206238;
        goto LABEL_40;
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
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_41;
                v18 = 1206377;
              }
              else
              {
                for ( i = 0; i < v20; ++i )
                {
                  if ( *(_QWORD *)&PoolWithTag[4 * i + 4] > *(_QWORD *)&PoolWithTag[4 * i + 6] )
                  {
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_41;
                    v18 = 1206390;
                    goto LABEL_40;
                  }
                }
                v22 = 0;
LABEL_64:
                v23 = *PoolWithTag;
                if ( v22 >= *PoolWithTag )
                {
                  v28 = *PoolWithTag;
                  goto LABEL_106;
                }
                v24 = *(_QWORD *)&PoolWithTag[4 * v22 + 4];
                v25 = *(_QWORD *)&PoolWithTag[4 * v22 + 6];
                for ( j = 0; ; ++j )
                {
                  v56 = j;
                  if ( j >= v23 )
                  {
                    ++v22;
                    goto LABEL_64;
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
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_41;
                v18 = 1206424;
              }
            }
            else
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_41;
              v18 = 1206362;
            }
          }
          else
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_41;
            v18 = 1206440;
          }
        }
        else
        {
          v29 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v29 >= 0xFFFFFFFE || *(unsigned int *)(v8 + 16) < 16 * ((unsigned __int64)(v29 - 1) + 2) )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_41;
              v18 = 1206281;
            }
            else
            {
              LOBYTE(v12) = 1;
              NtfsAcquireSharedVcb(a1, v50, v12);
              v48 = 1;
              for ( k = 0; k < *PoolWithTag; ++k )
              {
                v31 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                if ( v31 >= 0 )
                {
                  v32 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v32 >= 1 && v31 + v32 <= *(_QWORD *)(v50 + 280) )
                    continue;
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_41;
                v18 = 1206299;
                goto LABEL_40;
              }
              ExReleaseResourceLite((PERESOURCE)(v50 + 2176));
              v48 = 0;
              v8 = 0LL;
LABEL_93:
              v33 = *PoolWithTag;
              if ( (unsigned int)v8 >= *PoolWithTag )
              {
                v28 = *PoolWithTag;
LABEL_106:
                v7 = 16 * v28;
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
                  goto LABEL_93;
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
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_41;
              v18 = 1206342;
            }
          }
          else
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_41;
            v18 = 1206264;
          }
        }
        goto LABEL_40;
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
          *(_DWORD *)(v9 + 4) &= ~0x1000000u;
          *(_QWORD *)(v9 + 152) = 0LL;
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
LABEL_13:
        ExFreePoolWithTag(PoolWithTag, 0);
        P = 0LL;
        v57[0] = v6 + 2;
        HIDWORD(v57[5]) = *(_DWORD *)(v53 + 8) - 16;
        LODWORD(v57[6]) = 16;
        v57[8] = *(_QWORD *)(v9 + 152);
        *v6 = 0LL;
        v6[1] = 0LL;
        BYTE1(v57[4]) = 0;
        do
        {
          v47 = NtfsIterateMft(a1, v50, (unsigned int)&v57[6] + 4, 1, (__int64)&NtfsQueryFileLayoutWorker, (__int64)v57);
          if ( v47 == -1073741267 )
          {
            v40 = *(_QWORD *)(v9 + 152);
            v41 = *(_DWORD *)(v40 + 12) + 1;
            if ( v41 >= *(_DWORD *)(v40 + 4) )
            {
              ++*(_QWORD *)((char *)&v57[6] + 4);
              v47 = -1073741807;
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
        while ( v47 == -1073741267 );
        if ( HIDWORD(v57[4]) )
        {
          if ( v47 == -1073741789 )
          {
            LODWORD(v57[6]) = LODWORD(v57[0]) - (_DWORD)v6;
LABEL_19:
            v47 = 0;
            goto LABEL_20;
          }
          if ( v47 == -1073741807 )
            goto LABEL_19;
        }
LABEL_20:
        if ( v47 >= 0 )
        {
          *(_DWORD *)v6 = HIDWORD(v57[4]);
          *((_DWORD *)v6 + 1) = 16;
          *((_DWORD *)v6 + 2) = 1;
          BYTE1(v57[4]) = 0;
          v14 = a2;
          *(_QWORD *)(a2 + 56) = LODWORD(v57[6]);
          *(_QWORD *)(v52 + 184) = *(_QWORD *)((char *)&v57[6] + 4);
          if ( NtfsTelemetryGuard(0x200u) )
            NtfsTelemetryQueryFileLayout(v50);
          goto LABEL_122;
        }
LABEL_34:
        v14 = a2;
LABEL_122:
        if ( v48 )
          ExReleaseResourceLite((PERESOURCE)(v50 + 2176));
        if ( v49 )
          NtfsReleaseIndexCcb(v55, v52);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v47 )
            NtfsStatusTraceAndDebugInternal(a1, v47, 1206707);
        }
        v44 = v47;
        LOBYTE(v8) = v14 != 0;
        NtfsExtendedCompleteRequestInternal(a1, v14, v47, v8, v47 >= 0);
        return v44;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 1206251;
        goto LABEL_40;
      }
    }
    else
    {
      if ( *(_QWORD *)(v9 + 152) )
      {
        *(_QWORD *)((char *)&v57[6] + 4) = *(_QWORD *)(v9 + 184);
        goto LABEL_13;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v18 = 1206201;
LABEL_40:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v18);
      }
    }
LABEL_41:
    v47 = -1073741811;
    goto LABEL_34;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1206135);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v8, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v46 = 1206136;
LABEL_135:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v46);
  }
  return 3221225485LL;
}
