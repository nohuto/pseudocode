/*
 * XREFs of NtfsQueryFileLayout @ 0x1C00A0008
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00B6EE4 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsTelemetryGuard @ 0x1C0007D48 (NtfsTelemetryGuard.c)
 *     NtfsDecodeFileObject @ 0x1C000817C (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C00460EC (NtfsUserDataAccessExceptionFilter.c)
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     NtfsTelemetryQueryFileLayout @ 0x1C00A24C4 (NtfsTelemetryQueryFileLayout.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     NtfsReleaseIndexCcb @ 0x1C016003C (NtfsReleaseIndexCcb.c)
 *     NtfsAcquireIndexCcb @ 0x1C016009C (NtfsAcquireIndexCcb.c)
 */

__int64 __fastcall NtfsQueryFileLayout(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // r13
  volatile void *v5; // rbx
  _QWORD *v6; // r12
  unsigned int v7; // esi
  unsigned __int64 v8; // r9
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned int *PoolWithTag; // rdi
  __int64 v12; // r8
  unsigned int v13; // ecx
  unsigned int v14; // ecx
  void *v15; // rcx
  PVOID v16; // rax
  __int64 v17; // r8
  unsigned int v18; // ecx
  unsigned int v19; // esi
  unsigned int i; // edx
  unsigned int v21; // ecx
  unsigned __int64 v22; // r11
  unsigned __int64 v23; // r10
  unsigned int v24; // edx
  unsigned __int64 v25; // r8
  unsigned int v26; // eax
  unsigned int k; // edx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // r8
  unsigned int v32; // r10d
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // ebx
  __int64 v42; // r8
  char v43; // [rsp+40h] [rbp-F8h]
  int v44; // [rsp+44h] [rbp-F4h]
  char v45; // [rsp+48h] [rbp-F0h]
  __int64 v46; // [rsp+50h] [rbp-E8h] BYREF
  PVOID P; // [rsp+58h] [rbp-E0h]
  __int64 v48; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int j; // [rsp+68h] [rbp-D0h]
  unsigned int m; // [rsp+6Ch] [rbp-CCh]
  __int64 v51; // [rsp+70h] [rbp-C8h] BYREF
  _QWORD v52[10]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v53; // [rsp+D0h] [rbp-68h] BYREF
  char v54[96]; // [rsp+D8h] [rbp-60h] BYREF
  unsigned int v56; // [rsp+150h] [rbp+18h]

  v2 = a2;
  v4 = *(_QWORD *)(a2 + 184);
  memset(v52, 0, 0x48uLL);
  v5 = *(volatile void **)(v4 + 32);
  P = 0LL;
  v6 = *(_QWORD **)(v2 + 112);
  v7 = 0;
  v56 = 0;
  v43 = 0;
  v45 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v46,
                       &v53,
                       (__int64)&v51,
                       (__int64)&v48,
                       1) != 4 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208093LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v42 = 1208094LL;
    goto LABEL_134;
  }
  v9 = v48;
  if ( !v48 || (*(_WORD *)(v48 + 104) & 0x200) == 0 )
  {
    v40 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 1208103LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741790, v8, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 1208104LL);
    return v40;
  }
  v10 = *(_DWORD *)(v4 + 16);
  if ( v10 < 0x10 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208115LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v8, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v42 = 1208116LL;
    goto LABEL_134;
  }
  if ( *(_DWORD *)(v4 + 8) >= 0x10u )
  {
    if ( *(_BYTE *)(v2 + 64) )
    {
      ProbeForRead(v5, v10, 4u);
      ProbeForWrite(v6, *(unsigned int *)(v4 + 8), 4u);
    }
    else if ( v5 != (volatile void *)(((unsigned __int64)v5 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
           || v6 != (_QWORD *)(((unsigned __int64)v6 + 3) & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225704LL, 1208145LL);
      v44 = -1073741592;
      goto LABEL_121;
    }
    PoolWithTag = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, *(unsigned int *)(v4 + 16), 0x6646744Eu);
    P = PoolWithTag;
    BYTE1(v52[4]) = 1;
    memmove(PoolWithTag, (const void *)v5, *(unsigned int *)(v4 + 16));
    BYTE1(v52[4]) = 0;
    if ( (*(_DWORD *)(*(_QWORD *)(v4 + 48) + 80LL) & 2) == 0 )
    {
      NtfsAcquireIndexCcb(v51, v9, v54);
      v45 = 1;
    }
    v13 = PoolWithTag[1];
    if ( (v13 & 1) != 0 )
    {
      if ( (v13 & 0x20) != 0 && ((v13 & 4) == 0 || (PoolWithTag[2] & 0xFFFFFFFD) != 0) )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_44;
        v17 = 1208212LL;
        goto LABEL_43;
      }
      if ( (v13 & 0xC) == 8 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_44;
        v17 = 1208224LL;
        goto LABEL_43;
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
              if ( v19 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v19 - 1) + 2) )
              {
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_44;
                v17 = 1208363LL;
              }
              else
              {
                for ( i = 0; i < v19; ++i )
                {
                  if ( *(_QWORD *)&PoolWithTag[4 * i + 4] > *(_QWORD *)&PoolWithTag[4 * i + 6] )
                  {
                    if ( !(_BYTE)NtfsStatusDebugFlags )
                      goto LABEL_44;
                    v17 = 1208376LL;
                    goto LABEL_43;
                  }
                }
                v21 = 0;
LABEL_65:
                if ( v21 >= v19 )
                  goto LABEL_105;
                v22 = *(_QWORD *)&PoolWithTag[4 * v21 + 4];
                v23 = *(_QWORD *)&PoolWithTag[4 * v21 + 6];
                v24 = 0;
                for ( j = 0; ; j = v24 )
                {
                  if ( v24 >= v19 )
                  {
                    ++v21;
                    goto LABEL_65;
                  }
                  if ( v24 != v21 )
                  {
                    v8 = *(_QWORD *)&PoolWithTag[4 * v24 + 4];
                    v25 = *(_QWORD *)&PoolWithTag[4 * v24 + 6];
                    if ( v22 >= v8 && v22 <= v25 )
                      break;
                    if ( v23 >= v8 && v23 <= v25 )
                      break;
                  }
                  ++v24;
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_44;
                v17 = 1208410LL;
              }
            }
            else
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_44;
              v17 = 1208348LL;
            }
          }
          else
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_44;
            v17 = 1208426LL;
          }
        }
        else
        {
          v26 = *PoolWithTag;
          if ( *PoolWithTag )
          {
            if ( v26 >= 0xFFFFFFFE || *(unsigned int *)(v4 + 16) < 16 * ((unsigned __int64)(v26 - 1) + 2) )
            {
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_44;
              v17 = 1208267LL;
            }
            else
            {
              LOBYTE(v12) = 1;
              NtfsAcquireSharedVcb(a1, v46, v12);
              v43 = 1;
              for ( k = 0; k < *PoolWithTag; ++k )
              {
                v28 = *(_QWORD *)&PoolWithTag[4 * k + 4];
                if ( v28 >= 0 )
                {
                  v29 = *(_QWORD *)&PoolWithTag[4 * k + 6];
                  if ( v29 >= 1 && v28 + v29 <= *(_QWORD *)(v46 + 288) )
                    continue;
                }
                if ( !(_BYTE)NtfsStatusDebugFlags )
                  goto LABEL_44;
                v17 = 1208285LL;
                goto LABEL_43;
              }
              ExReleaseResourceLite((PERESOURCE)(v46 + 2232));
              v43 = 0;
              v8 = 0LL;
LABEL_93:
              v19 = *PoolWithTag;
              if ( (unsigned int)v8 >= *PoolWithTag )
              {
LABEL_105:
                v7 = 16 * v19;
                v56 = v7;
                goto LABEL_28;
              }
              v30 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 4];
              v31 = *(_QWORD *)&PoolWithTag[4 * (unsigned int)v8 + 6] + v30 - 1;
              v32 = 0;
              for ( m = 0; ; m = v32 )
              {
                if ( v32 >= v19 )
                {
                  v8 = (unsigned int)(v8 + 1);
                  goto LABEL_93;
                }
                if ( v32 != (_DWORD)v8 )
                {
                  v33 = *(_QWORD *)&PoolWithTag[4 * v32 + 4];
                  v34 = v33 + *(_QWORD *)&PoolWithTag[4 * v32 + 6] - 1LL;
                  if ( v30 >= v33 && v30 <= v34 )
                    break;
                  if ( v31 >= v33 && v31 <= v34 )
                    break;
                }
                ++v32;
              }
              if ( !(_BYTE)NtfsStatusDebugFlags )
                goto LABEL_44;
              v17 = 1208328LL;
            }
          }
          else
          {
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_44;
            v17 = 1208250LL;
          }
        }
        goto LABEL_43;
      }
      if ( !*PoolWithTag )
      {
LABEL_28:
        v15 = *(void **)(v9 + 152);
        if ( v15 )
        {
          if ( (*(_DWORD *)(v9 + 4) & 0x1000000) != 0 )
            NtOfsFreeReadContext(v15);
          else
            ExFreePoolWithTag(v15, 0);
          *(_QWORD *)(v9 + 152) = 0LL;
          _InterlockedAnd((volatile signed __int32 *)(v9 + 4), 0xFEFFFFFF);
          *(_QWORD *)(v9 + 152) = 0LL;
          PoolWithTag = (unsigned int *)P;
          v7 = v56;
        }
        v16 = ExAllocatePoolWithTag((POOL_TYPE)17, v7 + 16, 0x6646744Eu);
        *(_QWORD *)(v9 + 152) = v16;
        memset(v16, 0, v7 + 16);
        **(_DWORD **)(v9 + 152) = PoolWithTag[1] & 0xFFFFFFFE;
        *(_DWORD *)(*(_QWORD *)(v9 + 152) + 4LL) = *PoolWithTag;
        *(_DWORD *)(*(_QWORD *)(v9 + 152) + 8LL) = PoolWithTag[2];
        if ( *PoolWithTag )
        {
          BYTE1(v52[4]) = 1;
          memmove((void *)(*(_QWORD *)(v9 + 152) + 16LL), PoolWithTag + 4, v7);
          BYTE1(v52[4]) = 0;
        }
        if ( PoolWithTag[2] == 2 )
        {
          v35 = *(_QWORD *)(v9 + 152);
          LOWORD(v52[7]) = 0;
          HIDWORD(v52[6]) = *(_DWORD *)(v35 + 16);
        }
        else
        {
          LOWORD(v52[7]) = 0;
          HIDWORD(v52[6]) = 0;
        }
LABEL_13:
        ExFreePoolWithTag(PoolWithTag, 0);
        P = 0LL;
        v52[0] = v6 + 2;
        HIDWORD(v52[5]) = *(_DWORD *)(v4 + 8) - 16;
        LODWORD(v52[6]) = 16;
        v52[8] = *(_QWORD *)(v9 + 152);
        *v6 = 0LL;
        v6[1] = 0LL;
        BYTE1(v52[4]) = 0;
        do
        {
          v44 = NtfsIterateMft(a1, v46, (unsigned int)&v52[6] + 4, 1, (__int64)NtfsQueryFileLayoutWorker, (__int64)v52);
          if ( v44 == -1073741267 )
          {
            v36 = *(_QWORD *)(v9 + 152);
            v37 = *(_DWORD *)(v36 + 12) + 1;
            if ( v37 >= *(_DWORD *)(v36 + 4) )
            {
              ++*(_QWORD *)((char *)&v52[6] + 4);
              v44 = -1073741807;
            }
            else
            {
              *(_DWORD *)(v36 + 12) = v37;
              v38 = *(_QWORD *)(v9 + 152);
              v39 = *(unsigned int *)(v38 + 12) + 1LL;
              LOWORD(v52[7]) = 0;
              HIDWORD(v52[6]) = *(_DWORD *)(v38 + 16 * v39);
            }
          }
        }
        while ( v44 == -1073741267 );
        if ( HIDWORD(v52[4]) )
        {
          if ( v44 == -1073741789 )
          {
            LODWORD(v52[6]) = LODWORD(v52[0]) - (_DWORD)v6;
LABEL_19:
            v44 = 0;
            goto LABEL_20;
          }
          if ( v44 == -1073741807 )
            goto LABEL_19;
        }
LABEL_20:
        v43 = 0;
        if ( v44 >= 0 )
        {
          *(_DWORD *)v6 = HIDWORD(v52[4]);
          *((_DWORD *)v6 + 1) = 16;
          *((_DWORD *)v6 + 2) = 1;
          BYTE1(v52[4]) = 0;
          v2 = a2;
          *(_QWORD *)(a2 + 56) = LODWORD(v52[6]);
          *(_QWORD *)(v48 + 184) = *(_QWORD *)((char *)&v52[6] + 4);
          v43 = 0;
          if ( NtfsTelemetryGuard(0x200u) )
          {
            NtfsTelemetryQueryFileLayout(v46);
            v43 = 0;
          }
          goto LABEL_121;
        }
LABEL_23:
        v2 = a2;
LABEL_121:
        if ( v43 )
          ExReleaseResourceLite((PERESOURCE)(v46 + 2232));
        if ( v45 )
          NtfsReleaseIndexCcb(v51, v48);
        if ( P )
          ExFreePoolWithTag(P, 0);
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          if ( v44 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v44, 1208693LL);
        }
        v40 = v44;
        LOBYTE(v8) = v2 != 0;
        NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, v44, v8, v44 >= 0);
        return v40;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v17 = 1208237LL;
        goto LABEL_43;
      }
    }
    else
    {
      if ( *(_QWORD *)(v9 + 152) )
      {
        *(_QWORD *)((char *)&v52[6] + 4) = *(_QWORD *)(v9 + 184);
        goto LABEL_13;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v17 = 1208187LL;
LABEL_43:
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v17);
      }
    }
LABEL_44:
    v44 = -1073741811;
    goto LABEL_23;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1208121LL);
  LOBYTE(v8) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)v2, -1073741811, v8, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v42 = 1208122LL;
LABEL_134:
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v42);
  }
  return 3221225485LL;
}
