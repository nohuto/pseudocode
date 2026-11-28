/*
 * XREFs of RssRunLoadDistribution @ 0x1C022DD40
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C00A2BB0 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C00837A0 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     RssMaximumInitialProcessors @ 0x1C019D874 (RssMaximumInitialProcessors.c)
 *     RssNormalizeActivityLevels @ 0x1C019D8AC (RssNormalizeActivityLevels.c)
 *     RssUpdateMatch @ 0x1C019D918 (RssUpdateMatch.c)
 *     Template_qhqq @ 0x1C019D964 (Template_qhqq.c)
 *     RssQueryAndResetActivityLevels @ 0x1C019DF00 (RssQueryAndResetActivityLevels.c)
 *     RssFindProcessorForAdapter @ 0x1C022EDE0 (RssFindProcessorForAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C022F08C (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C022F104 (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C022FBC8 (RssTransferProcessor.c)
 */

void __fastcall RssRunLoadDistribution(unsigned __int16 *a1, char a2)
{
  int v2; // r14d
  unsigned int v3; // r15d
  __int64 v4; // rax
  char v5; // r12
  __int64 v7; // rcx
  __int64 v8; // r13
  char *v9; // rdi
  char *v10; // rcx
  char v11; // al
  char v12; // al
  __int64 *i; // rax
  __int64 v14; // rbx
  int v15; // r8d
  __int64 v16; // rdx
  __int64 v17; // r13
  _QWORD *v18; // r15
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
  unsigned __int16 v42; // di
  unsigned __int64 v43; // r10
  int v44; // eax
  unsigned __int64 v45; // rcx
  unsigned __int16 v46; // di
  unsigned __int8 v47; // r14
  char v48; // dl
  unsigned __int64 v49; // r13
  unsigned __int8 v50; // si
  __int16 v51; // r15
  unsigned __int16 v52; // ax
  __int64 v53; // rax
  char *v54; // rdx
  unsigned __int64 v55; // r8
  __int64 v56; // rcx
  unsigned __int64 v57; // r8
  int v58; // edx
  unsigned __int64 v59; // r9
  unsigned __int64 v60; // rax
  __int64 v61; // rcx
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
  unsigned __int64 v74; // [rsp+60h] [rbp-A8h]
  __int64 v75; // [rsp+68h] [rbp-A0h]
  __int64 v76; // [rsp+70h] [rbp-98h] BYREF
  char *v77; // [rsp+78h] [rbp-90h]
  char *v78; // [rsp+80h] [rbp-88h]
  int v79; // [rsp+88h] [rbp-80h] BYREF
  __int64 v80; // [rsp+90h] [rbp-78h]
  char *v81; // [rsp+98h] [rbp-70h]
  __int64 v82; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v83; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v84; // [rsp+B0h] [rbp-58h]
  GUID v85; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v86[128]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *((unsigned __int8 *)a1 + 2);
  v4 = *a1;
  v5 = a2;
  v70 = a2;
  v83 = 0LL;
  LOWORD(v71) = 0;
  v7 = (unsigned int)RssGroupStartingIndex[v4];
  LOBYTE(v2) = 0;
  v8 = 0LL;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v7 + 64 * (unsigned __int64)v3;
  v79 = 0;
  v66 = 0;
  LODWORD(v73) = v2;
  v65 = v3;
  v78 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v7;
  v81 = (char *)RssProcessorBusyArray + v7;
  v77 = v9;
  if ( !*((_QWORD *)v9 + 3) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v86, &v82, (_QWORD *)v9 + 1);
  RssNormalizeActivityLevels((__int64)v9, v86, &v82);
  *(_QWORD *)v9 += ((unsigned __int64)(*((_QWORD *)v9 + 1) + v82) >> 2) - (*(_QWORD *)v9 >> 2);
  if ( !_InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
  {
    v10 = v81;
    v9[38] = 0;
    v10[v3] = v5 != 0;
    v11 = v9[40];
    if ( v11 )
      v9[40] = v11 - 1;
    v12 = v9[41];
    if ( v12 )
      v9[41] = v12 - 1;
    if ( v5 && (unsigned __int64)(8 * v82) < *((_QWORD *)v9 + 1) )
    {
      v9[38] = 1;
      KeAcquireSpinLockAtDpcLevel(&RssAdapterListLock);
      for ( i = (__int64 *)RssAdapterList; i != &RssAdapterList; i = (__int64 *)*i )
        ;
      KeReleaseSpinLockFromDpcLevel(&RssAdapterListLock);
    }
    KeAcquireSpinLockAtDpcLevel(&RssReassignmentLock);
    v14 = *((_QWORD *)v9 + 3);
    if ( !v14 )
      goto LABEL_117;
    if ( *(_DWORD *)(v14 + 152) == 5 )
    {
      if ( *(unsigned __int8 *)(v14 + 160) <= (unsigned int)RssMaximumInitialProcessors(*((_QWORD *)v9 + 3)) )
      {
        v66 = v15;
      }
      else
      {
        v66 = v15 + 1;
        if ( *(_BYTE *)(v14 + 163) == (_BYTE)v3 )
        {
          v2 = 0;
          if ( v9[40] == (_BYTE)v15 )
            v2 = v15 + 1;
          LODWORD(v73) = v2;
        }
      }
    }
    if ( !v5 && !(_BYTE)v2 )
      goto LABEL_117;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
    v8 = *(_QWORD *)(v14 + 96);
    v75 = v8;
    BYTE1(v71) = RssGetControlHandleFromBinding(v8, 0LL, &v79);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
    v16 = 0LL;
    if ( !BYTE1(v71) )
      goto LABEL_117;
    v17 = *(_QWORD *)(v14 + 104);
    v18 = RssNumaNodeAffinity;
    v80 = v17;
    v84 = RssNumaNodeAffinity;
    if ( *(_DWORD *)(v14 + 152) == 3 )
    {
      v17 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
      v80 = v17;
    }
    v19 = *(_WORD *)(v14 + 120);
    v20 = 0;
    v21 = 0;
    v67 = v19;
    if ( !v19 )
      goto LABEL_114;
    v22 = v65;
    v23 = 0;
    do
    {
      if ( *(_BYTE *)(v21 + v14 + 168) == v22 )
      {
        v24 = v19 + v23;
        if ( (unsigned __int16)(v19 + v23) < 0x80u )
        {
          v25 = v86[v21];
          do
          {
            v25 += v86[v24];
            v86[v21] = v25;
            v24 += *(_WORD *)(v14 + 120);
          }
          while ( v24 < 0x80u );
        }
        v26 = v86[v21];
        v19 = *(_WORD *)(v14 + 120);
        v27 = v20 + 1;
        if ( !v26 )
          v27 = v20;
        v20 = v27;
        if ( v67 == v19 || v26 > v86[v67] )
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
    v16 = 0LL;
    if ( !v20 )
    {
LABEL_114:
      if ( (_BYTE)v2 )
      {
        LOBYTE(v16) = v65;
        RssTransferProcessor(*(unsigned __int16 *)(v14 + 158), v16, 0LL);
      }
      goto LABEL_116;
    }
    if ( v20 >= 2u || (_BYTE)v2 )
    {
      v30 = *(_BYTE *)(v14 + 162);
      v31 = 64;
      HIBYTE(v68) = 64;
      v32 = 0LL;
      v74 = 0LL;
      if ( !v30 )
        goto LABEL_69;
      v33 = (unsigned __int8 *)(v14 + 24);
      v34 = v30;
      do
      {
        v35 = *v33;
        if ( _bittest64(&v17, v35) )
        {
          if ( (_BYTE)v35 != v65 && !v81[(unsigned __int8)v35] )
          {
            v36 = (unsigned __int64)(unsigned __int8)v35 << 6;
            if ( !v78[v36 + 41]
              && (!v66 || (_BYTE)v35 != *(_BYTE *)(v14 + 163))
              && (v31 == 64 || *(_QWORD *)&v78[v36] < *(_QWORD *)&v78[64 * (unsigned __int64)v31]) )
            {
              v31 = *v33;
              HIBYTE(v68) = *v33;
            }
          }
          v37 = (unsigned __int64)(unsigned __int8)v35 << 6;
          if ( *(_QWORD *)&v78[v37] > v32 )
            v32 = *(_QWORD *)&v78[v37];
        }
        ++v33;
        --v34;
      }
      while ( v34 );
      v9 = v77;
      v18 = v84;
      v5 = v70;
      v74 = v32;
      v69 = v31;
      if ( v31 == 64 )
      {
LABEL_69:
        if ( !v5 || v20 < 2u )
          goto LABEL_116;
        if ( *(_DWORD *)(v14 + 152) == 3
          && (RssReclaimQueue(v14, v18[2 * *((unsigned __int16 *)v9 + 18)]), *(_DWORD *)(v14 + 152) == 3) )
        {
          v38 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
        }
        else
        {
          v38 = -1LL;
        }
        ProcessorForAdapter = RssFindProcessorForAdapter(v14, v38, (char *)&v68 + 1);
        v40 = *(_QWORD *)(v14 + 104);
        v80 = v40;
        LOBYTE(v71) = ProcessorForAdapter;
        if ( *(_DWORD *)(v14 + 152) == 3 )
          v80 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)) & v40;
        if ( !ProcessorForAdapter )
          goto LABEL_116;
        v31 = HIBYTE(v68);
        v32 = v74;
        v69 = HIBYTE(v68);
      }
      v41 = *(_WORD *)(v14 + 120);
      v42 = v41;
      v43 = v32 - (v32 >> 3);
      v72[0] = v41;
      v74 = v43;
      v44 = 0;
      LODWORD(v76) = 0;
      if ( v41 )
      {
        v45 = (unsigned __int64)v31 << 6;
        v46 = 0;
        v47 = 0;
        v77 = (char *)v45;
        v48 = v73;
        do
        {
          if ( RssPartitionAvailableMoveCount[v47] )
          {
            if ( *(_BYTE *)(v47 + v14 + 168) == v65 )
            {
              v49 = v86[v47];
              if ( v49 || v48 )
              {
                v50 = byte_1C01E0422[4 * v47];
                v51 = RssPartitionNaturalProcessor[2 * v47];
                v52 = v67;
                if ( !v66 || v46 == v67 )
                {
                  v54 = v78;
                }
                else
                {
                  v53 = *(unsigned __int8 *)(v14 + 163);
                  v54 = v78;
                  if ( !v81[v53] )
                  {
                    v55 = (unsigned __int64)*(unsigned __int8 *)(v14 + 163) << 6;
                    if ( !v78[v55 + 41] && (_BYTE)v53 != v65 )
                    {
                      RssUpdateMatch(&v76, 1, *(_QWORD *)&v78[v55], v43, v49, v46, &v83, v72);
                      v45 = (unsigned __int64)v77;
                      v43 = v74;
                      v54 = v78;
                    }
                  }
                  v52 = v67;
                }
                if ( (_BYTE)v73 || v46 != v52 )
                  RssUpdateMatch(&v76, 2, *(_QWORD *)&v54[v45], v43, v49, v46, &v83, v72);
                if ( v51 != *(_WORD *)(v14 + 158)
                  || v65 == v50
                  || (v56 = v80, !_bittest64(&v56, v50))
                  || v81[v50]
                  || (v57 = (unsigned __int64)v50 << 6, v78[v57 + 41]) )
                {
                  v43 = v74;
                }
                else
                {
                  v58 = 4;
                  if ( v66 && v50 == *(_BYTE *)(v14 + 163) )
                    v58 = 3;
                  RssUpdateMatch(&v76, v58, *(_QWORD *)&v78[v57], v74, v49, v46, &v83, v72);
                  v43 = v59;
                }
                v45 = (unsigned __int64)v77;
                v48 = v73;
              }
            }
          }
          v46 = ++v47;
        }
        while ( v47 < v41 );
        v42 = v72[0];
        v44 = v76;
        v31 = v69;
      }
      if ( v42 == v41 )
      {
        v63 = v71;
        goto LABEL_112;
      }
      if ( v44 == 1 )
      {
        v31 = *(_BYTE *)(v14 + 163);
LABEL_107:
        v60 = v86[v42];
        --RssPartitionAvailableMoveCount[v42];
        RssPartitionMoveActivityLevel[v42] = (v60 >> 2) + 1;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
        if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x200000) != 0 )
        {
          v62 = *(_DWORD *)(v14 + 124);
          *(_QWORD *)&v85.Data1 = &unk_1C01E0664;
          *(_QWORD *)v85.Data4 = v62;
          Template_qhqq(v61, *(unsigned __int8 *)(v42 + v14 + 168), &v85, v62, v42, *(_BYTE *)(v42 + v14 + 168), v31);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
        v78[64 * (unsigned __int64)v31 + 41] = 2;
        v63 = 1;
LABEL_112:
        if ( v63 )
        {
          KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
          RssQueueUpdateAdapterAtDpcLevel(v14);
          v8 = v75;
          goto LABEL_118;
        }
        goto LABEL_116;
      }
      if ( v44 == 2 )
        goto LABEL_107;
      if ( (unsigned int)(v44 - 3) <= 1 )
      {
        v31 = byte_1C01E0422[4 * v42];
        goto LABEL_107;
      }
    }
LABEL_116:
    v8 = v75;
LABEL_117:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
  }
LABEL_118:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( BYTE1(v71) )
  {
    if ( v79 )
      v64 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 24);
    else
      v64 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 40);
    ExReleaseRundownProtectionCacheAware(v64);
  }
}
