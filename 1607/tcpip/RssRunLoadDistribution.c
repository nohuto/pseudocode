/*
 * XREFs of RssRunLoadDistribution @ 0x1C0218ED0
 * Callers:
 *     RssControlRunLoadDistribution @ 0x1C008DB00 (RssControlRunLoadDistribution.c)
 * Callees:
 *     RssGetControlHandleFromBinding @ 0x1C00A3464 (RssGetControlHandleFromBinding.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     RssMaximumInitialProcessors @ 0x1C0194A18 (RssMaximumInitialProcessors.c)
 *     RssNormalizeActivityLevels @ 0x1C0194A48 (RssNormalizeActivityLevels.c)
 *     RssUpdateMatch @ 0x1C0194B18 (RssUpdateMatch.c)
 *     Template_qhqq @ 0x1C0194B60 (Template_qhqq.c)
 *     RssQueryAndResetActivityLevels @ 0x1C01950A4 (RssQueryAndResetActivityLevels.c)
 *     RssFindProcessorForAdapter @ 0x1C0219B80 (RssFindProcessorForAdapter.c)
 *     RssQueueUpdateAdapterAtDpcLevel @ 0x1C0219E14 (RssQueueUpdateAdapterAtDpcLevel.c)
 *     RssReclaimQueue @ 0x1C0219E80 (RssReclaimQueue.c)
 *     RssTransferProcessor @ 0x1C021A97C (RssTransferProcessor.c)
 */

void __fastcall RssRunLoadDistribution(unsigned __int16 *a1, char a2)
{
  int v2; // r14d
  unsigned int v3; // r15d
  __int64 v4; // rax
  __int64 v7; // rcx
  __int64 v8; // r13
  char *v9; // rdi
  char *v10; // rcx
  char v11; // al
  char v12; // al
  __int64 *i; // rax
  __int64 v14; // rbx
  int v15; // r8d
  unsigned __int64 v16; // rdx
  __int64 v17; // r13
  _QWORD *v18; // r15
  int v19; // r8d
  unsigned __int8 v20; // si
  unsigned __int8 v21; // r11
  char v22; // dl
  int v23; // r9d
  unsigned __int16 v24; // r12
  __int64 v25; // r8
  unsigned __int64 v26; // r10
  unsigned __int8 v27; // al
  unsigned __int64 v28; // r10
  char v29; // r12
  unsigned __int8 v30; // al
  unsigned __int8 v31; // r14
  unsigned __int8 *v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // rcx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rax
  __int64 v37; // rdx
  char ProcessorForAdapter; // al
  __int64 v39; // r13
  unsigned __int16 v40; // r12
  unsigned __int16 v41; // di
  unsigned __int64 v42; // r10
  int v43; // eax
  char v44; // dl
  unsigned __int16 v45; // di
  unsigned __int64 v46; // rcx
  unsigned __int8 v47; // r14
  unsigned __int64 v48; // r13
  unsigned __int8 v49; // si
  __int16 v50; // r15
  unsigned __int16 v51; // ax
  __int64 v52; // rax
  char *v53; // rdx
  unsigned __int64 v54; // r8
  __int64 v55; // rcx
  unsigned __int64 v56; // r8
  int v57; // edx
  unsigned __int64 v58; // r9
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  unsigned int v61; // r9d
  char v62; // al
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v63; // rcx
  char v64; // [rsp+48h] [rbp-C0h]
  char v65; // [rsp+49h] [rbp-BFh]
  unsigned __int16 v67; // [rsp+4Ch] [rbp-BCh]
  char v68; // [rsp+4Eh] [rbp-BAh] BYREF
  unsigned __int8 v69; // [rsp+4Fh] [rbp-B9h]
  unsigned __int8 v70; // [rsp+50h] [rbp-B8h]
  char v71; // [rsp+51h] [rbp-B7h]
  char ControlHandleFromBinding; // [rsp+52h] [rbp-B6h]
  int v73; // [rsp+54h] [rbp-B4h]
  __int64 v74; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v75; // [rsp+60h] [rbp-A8h]
  __int64 v76; // [rsp+68h] [rbp-A0h]
  __int64 v77; // [rsp+70h] [rbp-98h] BYREF
  char *v78; // [rsp+78h] [rbp-90h]
  char *v79; // [rsp+80h] [rbp-88h]
  int v80; // [rsp+88h] [rbp-80h] BYREF
  __int64 v81; // [rsp+90h] [rbp-78h]
  char *v82; // [rsp+98h] [rbp-70h]
  __int64 v83; // [rsp+A0h] [rbp-68h] BYREF
  unsigned __int64 v84; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD *v85; // [rsp+B0h] [rbp-58h]
  GUID v86; // [rsp+B8h] [rbp-50h] BYREF
  _QWORD v87[128]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *((unsigned __int8 *)a1 + 2);
  v4 = *a1;
  v84 = 0LL;
  v71 = 0;
  v7 = (unsigned int)RssGroupStartingIndex[v4];
  LOBYTE(v2) = 0;
  v8 = 0LL;
  v9 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v7 + 64 * (unsigned __int64)v3;
  v80 = 0;
  ControlHandleFromBinding = 0;
  v65 = 0;
  v73 = v2;
  v64 = v3;
  v79 = (char *)RssProcessors + 64 * (unsigned __int64)(unsigned int)v7;
  v82 = (char *)RssProcessorBusyArray + v7;
  v78 = v9;
  if ( !*((_QWORD *)v9 + 3) )
    return;
  RssQueryAndResetActivityLevels((__int64)a1, v87, &v83, (_QWORD *)v9 + 1);
  RssNormalizeActivityLevels((__int64)v9, v87, &v83);
  *(_QWORD *)v9 += ((unsigned __int64)(*((_QWORD *)v9 + 1) + v83) >> 2) - (*(_QWORD *)v9 >> 2);
  if ( !_InterlockedExchangeAdd(&RssUpdatePendingCount, 1u) )
  {
    v10 = v82;
    v9[38] = 0;
    v10[v3] = a2 != 0;
    v11 = v9[40];
    if ( v11 )
      v9[40] = v11 - 1;
    v12 = v9[41];
    if ( v12 )
      v9[41] = v12 - 1;
    if ( a2 && (unsigned __int64)(8 * v83) < *((_QWORD *)v9 + 1) )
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
      goto LABEL_118;
    if ( *(_DWORD *)(v14 + 152) == 5 )
    {
      if ( *(unsigned __int8 *)(v14 + 160) <= (unsigned int)RssMaximumInitialProcessors(*((_QWORD *)v9 + 3)) )
      {
        v65 = v15;
      }
      else
      {
        v65 = v15 + 1;
        if ( *(_BYTE *)(v14 + 163) == (_BYTE)v3 )
        {
          v2 = 0;
          if ( v9[40] == (_BYTE)v15 )
            v2 = v15 + 1;
          v73 = v2;
        }
      }
    }
    if ( !a2 && !(_BYTE)v2 )
      goto LABEL_118;
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
    v8 = *(_QWORD *)(v14 + 96);
    v76 = v8;
    ControlHandleFromBinding = RssGetControlHandleFromBinding(v8, 0LL, &v80);
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
    if ( !ControlHandleFromBinding )
      goto LABEL_118;
    v17 = *(_QWORD *)(v14 + 104);
    v18 = RssNumaNodeAffinity;
    v81 = v17;
    v85 = RssNumaNodeAffinity;
    if ( *(_DWORD *)(v14 + 152) == 3 )
    {
      v17 &= *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
      v81 = v17;
    }
    v19 = *(unsigned __int16 *)(v14 + 120);
    v20 = 0;
    v21 = 0;
    if ( !(_WORD)v19 )
      goto LABEL_115;
    v22 = v64;
    v23 = 0;
    v24 = *(_WORD *)(v14 + 120);
    do
    {
      if ( *(_BYTE *)(v21 + v14 + 168) == v22 )
      {
        v16 = (unsigned int)(v19 + v23);
        if ( (unsigned __int16)(v19 + v23) < 0x80u )
        {
          v25 = v87[v21];
          do
          {
            v25 += v87[(unsigned __int16)v16];
            v87[v21] = v25;
            LOWORD(v16) = *(_WORD *)(v14 + 120) + v16;
          }
          while ( (unsigned __int16)v16 < 0x80u );
        }
        v26 = v87[v21];
        if ( v26 )
          ++v20;
        v19 = *(unsigned __int16 *)(v14 + 120);
        if ( v24 == (_WORD)v19 || v26 > v87[v24] )
          v24 = v23;
        if ( RssPartitionAvailableMoveCount[v21] < 4u )
        {
          do
          {
            v16 = RssPartitionMoveActivityLevel[v21];
            if ( v26 >= v16 )
              break;
            v27 = ++RssPartitionAvailableMoveCount[v21];
            v16 = (v16 >> 2) + 1;
            RssPartitionMoveActivityLevel[v21] = v16;
          }
          while ( v27 < 4u );
        }
        v22 = v64;
      }
      v23 = ++v21;
    }
    while ( v21 < (unsigned __int16)v19 );
    LOBYTE(v2) = v73;
    v28 = 0LL;
    v67 = v24;
    v29 = a2;
    v70 = v20;
    if ( !v20 )
    {
LABEL_115:
      if ( (_BYTE)v2 )
      {
        LOBYTE(v16) = v64;
        RssTransferProcessor(*(unsigned __int16 *)(v14 + 158), v16, 0LL);
      }
      goto LABEL_117;
    }
    if ( v20 >= 2u || (_BYTE)v73 )
    {
      v30 = *(_BYTE *)(v14 + 162);
      v75 = 0LL;
      v31 = 64;
      v68 = 64;
      if ( !v30 )
        goto LABEL_70;
      v32 = (unsigned __int8 *)(v14 + 24);
      v33 = v30;
      do
      {
        v34 = *v32;
        if ( _bittest64(&v17, v34) )
        {
          if ( (_BYTE)v34 != v22 )
          {
            if ( !v82[(unsigned __int8)v34] )
            {
              v35 = (unsigned __int64)(unsigned __int8)v34 << 6;
              if ( !v79[v35 + 41]
                && (!v65 || (_BYTE)v34 != *(_BYTE *)(v14 + 163))
                && (v31 == 64 || *(_QWORD *)&v79[v35] < *(_QWORD *)&v79[64 * (unsigned __int64)v31]) )
              {
                v31 = *v32;
                v68 = *v32;
              }
            }
            v22 = v64;
          }
          v36 = (unsigned __int64)(unsigned __int8)v34 << 6;
          if ( *(_QWORD *)&v79[v36] > v28 )
            v28 = *(_QWORD *)&v79[v36];
        }
        ++v32;
        --v33;
      }
      while ( v33 );
      v9 = v78;
      v20 = v70;
      v18 = v85;
      v29 = a2;
      v75 = v28;
      v69 = v31;
      if ( v31 == 64 )
      {
LABEL_70:
        if ( !v29 || v20 < 2u )
          goto LABEL_117;
        if ( *(_DWORD *)(v14 + 152) == 3
          && (RssReclaimQueue(v14, v18[2 * *((unsigned __int16 *)v9 + 18)]), *(_DWORD *)(v14 + 152) == 3) )
        {
          v37 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18));
        }
        else
        {
          v37 = -1LL;
        }
        ProcessorForAdapter = RssFindProcessorForAdapter(v14, v37, &v68);
        v39 = *(_QWORD *)(v14 + 104);
        v81 = v39;
        v71 = ProcessorForAdapter;
        if ( *(_DWORD *)(v14 + 152) == 3 )
          v81 = *((_QWORD *)RssNumaNodeAffinity + 2 * *((unsigned __int16 *)v9 + 18)) & v39;
        if ( !ProcessorForAdapter )
          goto LABEL_117;
        v31 = v68;
        v28 = v75;
        v69 = v68;
      }
      v40 = *(_WORD *)(v14 + 120);
      v41 = v40;
      v42 = v28 - (v28 >> 3);
      LOWORD(v74) = v40;
      v75 = v42;
      v43 = 0;
      LODWORD(v77) = 0;
      if ( v40 )
      {
        v44 = v73;
        v45 = 0;
        v46 = (unsigned __int64)v31 << 6;
        v47 = 0;
        v78 = (char *)v46;
        do
        {
          if ( RssPartitionAvailableMoveCount[v47] )
          {
            if ( *(_BYTE *)(v47 + v14 + 168) == v64 )
            {
              v48 = v87[v47];
              if ( v48 || v44 )
              {
                v49 = byte_1C01CB2A2[4 * v47];
                v50 = RssPartitionNaturalProcessor[2 * v47];
                v51 = v67;
                if ( !v65 || v45 == v67 )
                {
                  v53 = v79;
                }
                else
                {
                  v52 = *(unsigned __int8 *)(v14 + 163);
                  v53 = v79;
                  if ( !v82[v52] )
                  {
                    v54 = (unsigned __int64)*(unsigned __int8 *)(v14 + 163) << 6;
                    if ( !v79[v54 + 41] && (_BYTE)v52 != v64 )
                    {
                      RssUpdateMatch(&v77, 1, *(_QWORD *)&v79[v54], v42, v48, v45, &v84, (unsigned __int16 *)&v74);
                      v46 = (unsigned __int64)v78;
                      v42 = v75;
                      v53 = v79;
                    }
                  }
                  v51 = v67;
                }
                if ( (_BYTE)v73 || v45 != v51 )
                  RssUpdateMatch(&v77, 2, *(_QWORD *)&v53[v46], v42, v48, v45, &v84, (unsigned __int16 *)&v74);
                if ( v50 != *(_WORD *)(v14 + 158)
                  || v64 == v49
                  || (v55 = v81, !_bittest64(&v55, v49))
                  || v82[v49]
                  || (v56 = (unsigned __int64)v49 << 6, v79[v56 + 41]) )
                {
                  v42 = v75;
                }
                else
                {
                  v57 = 4;
                  if ( v65 && v49 == *(_BYTE *)(v14 + 163) )
                    v57 = 3;
                  RssUpdateMatch(&v77, v57, *(_QWORD *)&v79[v56], v75, v48, v45, &v84, (unsigned __int16 *)&v74);
                  v42 = v58;
                }
                v46 = (unsigned __int64)v78;
                v44 = v73;
              }
            }
          }
          v45 = ++v47;
        }
        while ( v47 < v40 );
        v41 = v74;
        v43 = v77;
        v31 = v69;
      }
      if ( v41 == v40 )
      {
        v62 = v71;
        goto LABEL_113;
      }
      if ( v43 == 1 )
      {
        v31 = *(_BYTE *)(v14 + 163);
LABEL_108:
        v59 = v87[v41];
        --RssPartitionAvailableMoveCount[v41];
        RssPartitionMoveActivityLevel[v41] = (v59 >> 2) + 1;
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v14 + 16));
        if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x200000) != 0 )
        {
          v61 = *(_DWORD *)(v14 + 124);
          *(_QWORD *)&v86.Data1 = &unk_1C01CB4E4;
          *(_QWORD *)v86.Data4 = v61;
          Template_qhqq(v60, *(unsigned __int8 *)(v41 + v14 + 168), &v86, v61, v41, *(_BYTE *)(v41 + v14 + 168), v31);
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v14 + 16));
        v79[64 * (unsigned __int64)v31 + 41] = 2;
        v62 = 1;
LABEL_113:
        if ( v62 )
        {
          KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
          RssQueueUpdateAdapterAtDpcLevel(v14);
          v8 = v76;
          goto LABEL_119;
        }
        goto LABEL_117;
      }
      if ( v43 == 2 )
        goto LABEL_108;
      if ( (unsigned int)(v43 - 3) <= 1 )
      {
        v31 = byte_1C01CB2A2[4 * v41];
        goto LABEL_108;
      }
    }
LABEL_117:
    v8 = v76;
LABEL_118:
    KeReleaseSpinLockFromDpcLevel(&RssReassignmentLock);
  }
LABEL_119:
  _InterlockedDecrement(&RssUpdatePendingCount);
  if ( ControlHandleFromBinding )
  {
    if ( v80 )
      v63 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 24);
    else
      v63 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v8 + 40);
    ExReleaseRundownProtectionCacheAware(v63);
  }
}
