/*
 * XREFs of RssRunLoadDistribution @ 0x1C0241DE0
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C00A62B0 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C00A24FC (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0qhqq @ 0x1C01AED08 (McTemplateK0qhqq.c)
 *     RssMaximumInitialProcessors @ 0x1C01AEF84 (RssMaximumInitialProcessors.c)
 *     RssNormalizeActivityLevels @ 0x1C01AEFBC (RssNormalizeActivityLevels.c)
 *     RssUpdateMatch @ 0x1C01AF020 (RssUpdateMatch.c)
 *     RssQueryAndResetActivityLevels @ 0x1C01AF560 (RssQueryAndResetActivityLevels.c)
 *     RssFindProcessorForAdapter @ 0x1C0242DA0 (RssFindProcessorForAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C024304C (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C02430C4 (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C0243B88 (RssTransferProcessor.c)
 */

void __fastcall RssRunLoadDistribution(unsigned __int16 *a1, char a2)
{
  int v2; // r14d
  int v3; // r13d
  __int64 v5; // rax
  unsigned __int64 v6; // rdi
  char v7; // r15
  __int64 v8; // rcx
  char *v9; // r12
  __int64 v10; // rdi
  char *v11; // rcx
  char v12; // al
  char v13; // al
  __int64 *i; // rax
  __int64 v15; // rbx
  int v16; // r8d
  __int64 v17; // rdx
  __int64 v18; // r13
  unsigned __int16 v19; // r8
  unsigned __int8 v20; // si
  unsigned __int8 v21; // r11
  char v22; // al
  __int16 v23; // r9
  unsigned __int16 v24; // cx
  __int64 v25; // r8
  unsigned __int64 v26; // r10
  unsigned __int8 v27; // cl
  unsigned __int64 v28; // rcx
  unsigned __int8 v29; // al
  unsigned __int8 v30; // al
  unsigned __int8 v31; // r14
  unsigned __int64 v32; // r10
  unsigned __int8 *v33; // r8
  __int64 v34; // r9
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  char ProcessorForAdapter; // al
  __int64 v40; // r13
  unsigned __int16 v41; // r12
  char *v42; // r15
  unsigned __int16 v43; // di
  unsigned __int64 v44; // r10
  int v45; // eax
  unsigned __int64 v46; // rcx
  unsigned __int16 v47; // di
  unsigned __int8 v48; // r14
  char v49; // dl
  unsigned __int64 v50; // r13
  unsigned __int8 v51; // si
  __int16 v52; // r15
  unsigned __int16 v53; // ax
  __int64 v54; // rax
  char *v55; // rdx
  unsigned __int64 v56; // r8
  __int64 v57; // rcx
  unsigned __int64 v58; // r8
  int v59; // edx
  unsigned __int64 v60; // r9
  unsigned __int64 v61; // rax
  unsigned int v62; // r9d
  char v63; // al
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v64; // rcx
  char v65; // [rsp+48h] [rbp-C0h]
  char v66; // [rsp+49h] [rbp-BFh]
  unsigned __int16 v67; // [rsp+4Ah] [rbp-BEh]
  __int16 v68; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned __int8 v69; // [rsp+4Eh] [rbp-BAh]
  char v70; // [rsp+4Fh] [rbp-B9h]
  int v71; // [rsp+50h] [rbp-B8h]
  unsigned __int16 v72[2]; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v73; // [rsp+58h] [rbp-B0h]
  char *v74; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v75; // [rsp+68h] [rbp-A0h]
  __int64 v76; // [rsp+70h] [rbp-98h] BYREF
  unsigned __int64 v77; // [rsp+78h] [rbp-90h]
  int v78; // [rsp+80h] [rbp-88h] BYREF
  __int64 v79; // [rsp+88h] [rbp-80h]
  char *v80; // [rsp+90h] [rbp-78h]
  __int64 v81; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v82; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v83; // [rsp+A8h] [rbp-60h]
  GUID v84; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v85[128]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *((unsigned __int8 *)a1 + 2);
  v5 = *a1;
  v6 = (unsigned __int64)*((unsigned __int8 *)a1 + 2) << 6;
  v7 = a2;
  v70 = a2;
  v65 = v3;
  v8 = (unsigned int)RssGroupStartingIndex[v5];
  LOBYTE(v2) = 0;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v8;
  v10 = (__int64)&v9[v6];
  v82 = 0LL;
  LOWORD(v71) = 0;
  v83 = 0LL;
  v78 = 0;
  v66 = 0;
  LODWORD(v73) = v2;
  v74 = v9;
  v80 = (char *)RssProcessorBusyArray + v8;
  v77 = v10;
  if ( !*(_QWORD *)(v10 + 24) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v85, &v81, (_QWORD *)(v10 + 8));
  RssNormalizeActivityLevels(v10, v85, &v81);
  *(_QWORD *)v10 += ((unsigned __int64)(*(_QWORD *)(v10 + 8) + v81) >> 2) - (*(_QWORD *)v10 >> 2);
  if ( _InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
    goto LABEL_118;
  v11 = v80;
  *(_BYTE *)(v10 + 38) = 0;
  v11[v3] = v7 != 0;
  v12 = *(_BYTE *)(v10 + 40);
  if ( v12 )
    *(_BYTE *)(v10 + 40) = v12 - 1;
  v13 = *(_BYTE *)(v10 + 41);
  if ( v13 )
    *(_BYTE *)(v10 + 41) = v13 - 1;
  if ( v7 && (unsigned __int64)(8 * v81) < *(_QWORD *)(v10 + 8) )
  {
    *(_BYTE *)(v10 + 38) = 1;
    KeAcquireSpinLockAtDpcLevel(&RssAdapterListLock);
    for ( i = (__int64 *)RssAdapterList; i != &RssAdapterList; i = (__int64 *)*i )
      ;
    KeReleaseSpinLockFromDpcLevel(&RssAdapterListLock);
  }
  KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
  v15 = *(_QWORD *)(v10 + 24);
  if ( !v15 )
    goto LABEL_117;
  if ( *(_DWORD *)(v15 + 152) == 5 )
  {
    if ( *(unsigned __int8 *)(v15 + 160) <= (unsigned int)RssMaximumInitialProcessors(*(_QWORD *)(v10 + 24)) )
    {
      v66 = v16;
    }
    else
    {
      v66 = v16 + 1;
      if ( *(_BYTE *)(v15 + 163) == (_BYTE)v3 )
      {
        v2 = 0;
        if ( *(_BYTE *)(v10 + 40) == (_BYTE)v16 )
          v2 = v16 + 1;
        LODWORD(v73) = v2;
      }
    }
  }
  if ( !v7 && !(_BYTE)v2 )
    goto LABEL_117;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 16));
  v83 = *(_QWORD *)(v15 + 96);
  BYTE1(v71) = RssGetControlHandleFromBinding(v83, 0LL, &v78);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 16));
  v17 = 0LL;
  if ( !BYTE1(v71) )
    goto LABEL_117;
  v18 = *(_QWORD *)(v15 + 104);
  v79 = v18;
  if ( *(_DWORD *)(v15 + 152) == 3 )
  {
    v18 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)(v10 + 36));
    v79 = v18;
  }
  v19 = *(_WORD *)(v15 + 120);
  v20 = 0;
  v21 = 0;
  v67 = v19;
  if ( !v19 )
    goto LABEL_115;
  v22 = v65;
  v23 = 0;
  do
  {
    if ( *(_BYTE *)(v15 + v21 + 168) == v22 )
    {
      v24 = v19 + v23;
      if ( (unsigned __int16)(v19 + v23) < 0x80u )
      {
        v25 = v85[v21];
        do
        {
          v25 += v85[v24];
          v85[v21] = v25;
          v24 += *(_WORD *)(v15 + 120);
        }
        while ( v24 < 0x80u );
      }
      v26 = v85[v21];
      v19 = *(_WORD *)(v15 + 120);
      v27 = v20 + 1;
      if ( !v26 )
        v27 = v20;
      v20 = v27;
      if ( v67 == v19 || v26 > v85[v67] )
        v67 = v23;
      if ( RssPartitionAvailableMoveCount[v21] < 4u )
      {
        do
        {
          v28 = RssPartitionMoveActivityLevel[v21];
          if ( v26 >= v28 )
            break;
          v29 = ++RssPartitionAvailableMoveCount[v21];
          RssPartitionMoveActivityLevel[v21] = (v28 >> 2) + 1;
        }
        while ( v29 < 4u );
      }
      v22 = v65;
    }
    v23 = ++v21;
  }
  while ( v21 < v19 );
  v17 = 0LL;
  if ( !v20 )
  {
LABEL_115:
    if ( (_BYTE)v2 )
    {
      LOBYTE(v17) = v65;
      RssTransferProcessor(*(unsigned __int16 *)(v15 + 158), v17, 0LL);
    }
    goto LABEL_117;
  }
  if ( v20 < 2u && !(_BYTE)v2 )
    goto LABEL_117;
  v30 = *(_BYTE *)(v15 + 162);
  v31 = 64;
  HIBYTE(v68) = 64;
  v32 = 0LL;
  v75 = 0LL;
  if ( !v30 )
    goto LABEL_69;
  v33 = (unsigned __int8 *)(v15 + 24);
  v34 = v30;
  do
  {
    v35 = *v33;
    if ( _bittest64(&v18, v35) )
    {
      if ( (_BYTE)v35 != v65 && !v80[(unsigned __int8)v35] )
      {
        v36 = (unsigned __int64)(unsigned __int8)v35 << 6;
        if ( !v9[v36 + 41]
          && (!v66 || (_BYTE)v35 != *(_BYTE *)(v15 + 163))
          && (v31 == 64 || *(_QWORD *)&v9[v36] < *(_QWORD *)&v9[64 * (unsigned __int64)v31]) )
        {
          v31 = *v33;
          HIBYTE(v68) = *v33;
        }
      }
      v37 = (unsigned __int64)(unsigned __int8)v35 << 6;
      if ( *(_QWORD *)&v9[v37] > v32 )
        v32 = *(_QWORD *)&v9[v37];
    }
    ++v33;
    --v34;
  }
  while ( v34 );
  v10 = v77;
  v7 = v70;
  v75 = v32;
  v69 = v31;
  if ( v31 == 64 )
  {
LABEL_69:
    if ( !v7 || v20 < 2u )
      goto LABEL_117;
    if ( *(_DWORD *)(v15 + 152) == 3
      && (RssReclaimQueue(v15, *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)(v10 + 36))),
          *(_DWORD *)(v15 + 152) == 3) )
    {
      v38 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)(v10 + 36));
    }
    else
    {
      v38 = -1LL;
    }
    ProcessorForAdapter = RssFindProcessorForAdapter(v15, v38, (char *)&v68 + 1);
    v40 = *(_QWORD *)(v15 + 104);
    v79 = v40;
    LOBYTE(v71) = ProcessorForAdapter;
    if ( *(_DWORD *)(v15 + 152) == 3 )
      v79 = *((_QWORD *)RssNumaNodeAffinity + 2 * *(unsigned __int16 *)(v10 + 36)) & v40;
    if ( !ProcessorForAdapter )
      goto LABEL_117;
    v31 = HIBYTE(v68);
    v32 = v75;
    v69 = HIBYTE(v68);
  }
  v41 = *(_WORD *)(v15 + 120);
  v42 = v74;
  v43 = v41;
  v44 = v32 - (v32 >> 3);
  v72[0] = v41;
  v75 = v44;
  v45 = 0;
  LODWORD(v76) = 0;
  if ( !v41 )
    goto LABEL_102;
  v46 = (unsigned __int64)v31 << 6;
  v47 = 0;
  v48 = 0;
  v77 = v46;
  v49 = v73;
  do
  {
    if ( RssPartitionAvailableMoveCount[v48] )
    {
      if ( *(_BYTE *)(v15 + v48 + 168) == v65 )
      {
        v50 = v85[v48];
        if ( v50 || v49 )
        {
          v51 = byte_1C01F2322[4 * v48];
          v52 = RssPartitionNaturalProcessor[2 * v48];
          v53 = v67;
          if ( !v66 || v47 == v67 )
          {
            v55 = v74;
          }
          else
          {
            v54 = *(unsigned __int8 *)(v15 + 163);
            v55 = v74;
            if ( !v80[v54] )
            {
              v56 = (unsigned __int64)*(unsigned __int8 *)(v15 + 163) << 6;
              if ( !v74[v56 + 41] && (_BYTE)v54 != v65 )
              {
                RssUpdateMatch(&v76, 1, *(_QWORD *)&v74[v56], v44, v50, v47, &v82, v72);
                v46 = v77;
                v44 = v75;
                v55 = v74;
              }
            }
            v53 = v67;
          }
          if ( (_BYTE)v73 || v47 != v53 )
            RssUpdateMatch(&v76, 2, *(_QWORD *)&v55[v46], v44, v50, v47, &v82, v72);
          if ( v52 != *(_WORD *)(v15 + 158) || v65 == v51 )
          {
            v42 = v74;
          }
          else
          {
            v57 = v79;
            v42 = v74;
            if ( _bittest64(&v57, v51) )
            {
              if ( !v80[v51] )
              {
                v58 = (unsigned __int64)v51 << 6;
                if ( !v74[v58 + 41] )
                {
                  v59 = 4;
                  if ( v66 && v51 == *(_BYTE *)(v15 + 163) )
                    v59 = 3;
                  RssUpdateMatch(&v76, v59, *(_QWORD *)&v74[v58], v75, v50, v47, &v82, v72);
                  v44 = v60;
                  goto LABEL_99;
                }
              }
            }
          }
          v44 = v75;
LABEL_99:
          v46 = v77;
          v49 = v73;
        }
      }
    }
    v47 = ++v48;
  }
  while ( v48 < v41 );
  v43 = v72[0];
  v45 = v76;
  v31 = v69;
LABEL_102:
  if ( v43 == v41 )
  {
    v63 = v71;
LABEL_113:
    if ( !v63 )
      goto LABEL_117;
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
    RssQueueUpdateAdapterAtDpcLevel(v15);
    goto LABEL_118;
  }
  if ( v45 == 1 )
  {
    v31 = *(_BYTE *)(v15 + 163);
    goto LABEL_108;
  }
  if ( v45 == 2 )
  {
LABEL_108:
    v61 = v85[v43];
    --RssPartitionAvailableMoveCount[v43];
    RssPartitionMoveActivityLevel[v43] = (v61 >> 2) + 1;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 16));
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x200000) != 0 )
    {
      v62 = *(_DWORD *)(v15 + 124);
      *(_QWORD *)&v84.Data1 = &unk_1C01F2564;
      *(_QWORD *)v84.Data4 = v62;
      McTemplateK0qhqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        *(unsigned __int8 *)(v43 + v15 + 168),
        &v84,
        v62,
        v43,
        *(_BYTE *)(v43 + v15 + 168),
        v31);
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 16));
    v42[64 * (unsigned __int64)v31 + 41] = 2;
    v63 = 1;
    goto LABEL_113;
  }
  if ( (unsigned int)(v45 - 3) <= 1 )
  {
    v31 = byte_1C01F2322[4 * v43];
    goto LABEL_108;
  }
LABEL_117:
  KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
LABEL_118:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( BYTE1(v71) )
  {
    if ( v78 )
      v64 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v83 + 24);
    else
      v64 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v83 + 40);
    ExReleaseRundownProtectionCacheAware(v64);
  }
}
