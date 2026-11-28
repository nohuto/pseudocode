/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C002B0F4
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C00453A0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     TlShimSetInTransportMetadata @ 0x1C00172C8 (TlShimSetInTransportMetadata.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C001D700 (WfpAleCanPermitTcpDatagramGroup.c)
 *     AleIsReauthNeeded @ 0x1C001D80C (AleIsReauthNeeded.c)
 *     TlShimLookupLayerCache @ 0x1C001DF4C (TlShimLookupLayerCache.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     TlShimReleaseLayerCache @ 0x1C007718C (TlShimReleaseLayerCache.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0077F4C (TlShimCacheMatchedFilterList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     TlShimMarshalInTransportFields @ 0x1C00C3CB8 (TlShimMarshalInTransportFields.c)
 *     TlShimDirectClassify @ 0x1C00C4024 (TlShimDirectClassify.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimPurgeLayerCache @ 0x1C013DF64 (TlShimPurgeLayerCache.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C01401C0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0140270 (MarshalOutTransportLayerAuditV2.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 a1,
        __int16 a2,
        __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        __int64 a10)
{
  int v11; // r15d
  __int64 v12; // rcx
  unsigned __int16 v13; // r12
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  unsigned int ProfileIdFromInterface; // eax
  int v18; // ecx
  int v19; // ebx
  volatile signed __int32 *v20; // r14
  __int64 v22; // rbx
  int v23; // eax
  _QWORD *v24; // r14
  int v25; // r15d
  int v26; // eax
  __int64 v27; // r9
  __int64 v28; // rcx
  int v29; // ecx
  char v30; // al
  int v31; // ecx
  int v32; // eax
  int v33; // eax
  bool v34; // sf
  __int64 v35; // rcx
  int v36; // [rsp+20h] [rbp-E0h]
  __int64 v37; // [rsp+28h] [rbp-D8h]
  int v38; // [rsp+38h] [rbp-C8h]
  char v39; // [rsp+60h] [rbp-A0h]
  char v40; // [rsp+61h] [rbp-9Fh]
  _BYTE v41[2]; // [rsp+62h] [rbp-9Eh] BYREF
  int v42; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v43; // [rsp+68h] [rbp-98h]
  unsigned int v44; // [rsp+6Ch] [rbp-94h]
  int v45; // [rsp+70h] [rbp-90h] BYREF
  __int16 v46; // [rsp+74h] [rbp-8Ch] BYREF
  int v47; // [rsp+78h] [rbp-88h] BYREF
  int v48; // [rsp+7Ch] [rbp-84h] BYREF
  int v49; // [rsp+80h] [rbp-80h] BYREF
  volatile signed __int32 *v50; // [rsp+88h] [rbp-78h] BYREF
  _QWORD v51[2]; // [rsp+90h] [rbp-70h] BYREF
  void *v52; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v54[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v55; // [rsp+B4h] [rbp-4Ch]
  __int64 v56; // [rsp+B8h] [rbp-48h]
  int v57; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-38h]
  _QWORD v59[10]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v60[24]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v61[6]; // [rsp+138h] [rbp+38h] BYREF
  _DWORD v62[10]; // [rsp+168h] [rbp+68h] BYREF
  _DWORD v63[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v64; // [rsp+1A0h] [rbp+A0h]
  char v65; // [rsp+1ACh] [rbp+ACh]

  LOWORD(v42) = a2;
  v43 = a4;
  v11 = 0;
  HIWORD(v42) = a3;
  v58 = 0LL;
  v57 = 0;
  v47 = 0;
  v12 = 14LL;
  v39 = 1;
  if ( a2 == 2 )
    v13 = 12;
  else
    v13 = 14;
  v44 = 0;
  v48 = 0;
  v40 = 0;
  v41[0] = 0;
  if ( a2 == 2 )
    v12 = 12LL;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
  {
    v15 = 1;
    v45 = 1;
    goto LABEL_64;
  }
  v16 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v16 + 40) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v16, v14, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v16 + 48);
  v44 = ProfileIdFromInterface;
  if ( !a1 )
    goto LABEL_34;
  v18 = *(_DWORD *)(a1 + 32);
  if ( (v18 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1, v14);
    v11 = 256;
    goto LABEL_27;
  }
  if ( (v18 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a1, v14);
  if ( a9 )
  {
    if ( *a9 )
    {
LABEL_27:
      v19 = v44;
      goto LABEL_28;
    }
    if ( a6 == a5 )
    {
      if ( WfpAleCanPermitTcpDatagramGroup(a1, v14, a5) )
      {
        *a9 = 1;
        goto LABEL_27;
      }
      v40 = 1;
    }
    if ( *a9 )
      goto LABEL_27;
  }
  v19 = v44;
  if ( AleIsReauthNeeded(a1, v44, a6, 0LL, &v47, &v48, (__int64)v41) )
  {
    v39 = 0;
    v11 = 256;
  }
  else
  {
    v39 = 1;
  }
LABEL_28:
  WfpAleCopySecurityRealmIdFromEndpoint(a1, &v57);
  if ( *(_QWORD *)(a1 + 312) )
  {
    v50 = TlShimLookupLayerCache(a1, v13, v19);
    v20 = v50;
    if ( v50 )
    {
      KfdGetLayerCacheEpoch(v13, a1 + 344);
      if ( *(_DWORD *)(a1 + 344) == *((_DWORD *)v20 + 11)
        && (unsigned __int8)TlShimDirectClassify(
                              a1,
                              (unsigned __int16)v42,
                              (_DWORD)v20,
                              6,
                              SHIWORD(v42),
                              v43,
                              a6,
                              0LL,
                              a8,
                              v39 == 0,
                              0,
                              (__int64)&v45) )
      {
        TlShimReleaseLayerCache(&v50);
        v15 = v45;
LABEL_60:
        if ( !v15 )
        {
          v28 = *(_QWORD *)(a6 + 8);
          if ( (*(_DWORD *)(v28 + 136) & 0x400000) == 0 )
            goto LABEL_68;
          LOWORD(v37) = v43;
          LOWORD(v36) = HIWORD(v42);
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C01CD3F0)(
            (unsigned __int16)v42,
            *(_QWORD *)(a6 + 32),
            *(_QWORD *)(a6 + 24),
            6LL,
            v36,
            v37,
            v28,
            a8);
        }
        if ( v15 != 1 )
          goto LABEL_68;
LABEL_64:
        if ( !qword_1C01CD3E0
          || (LOBYTE(v38) = *(_BYTE *)(a6 + 16) & 1,
              LOWORD(v37) = v43,
              LOWORD(v36) = HIWORD(v42),
              v45 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int, _QWORD))qword_1C01CD3E0)(
                      (_WORD)v42 != 2 ? 0x29 : 0,
                      *(_QWORD *)(a6 + 32),
                      *(_QWORD *)(a6 + 24),
                      6LL,
                      v36,
                      v37,
                      a1,
                      v38,
                      *(_QWORD *)(a6 + 8)),
              v15 = v45,
              v45 == 1) )
        {
          *(_BYTE *)a10 = v39;
          if ( !v39 )
          {
            v29 = v47;
            *(_DWORD *)(a10 + 8) = v44;
            *(_BYTE *)(a10 + 1) = v40;
            v30 = v41[0];
            *(_DWORD *)(a10 + 4) = v29;
            v31 = v48;
            *(_BYTE *)(a10 + 2) = v30;
            *(_DWORD *)(a10 + 12) = v31;
          }
        }
LABEL_68:
        if ( a1 && (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200000u);
          v15 = v45;
        }
        if ( v15 != 1 )
          goto LABEL_93;
        v15 = 0;
        if ( (unsigned int)KfdIsLayerEmpty(78LL) )
        {
          v15 = 1;
          goto LABEL_93;
        }
        memset(v59, 0, sizeof(v59));
        v59[1] = *(_QWORD *)(a6 + 8);
        LODWORD(v59[5]) = v42;
        v59[3] = a6;
        WORD2(v59[5]) = v43;
        v59[2] = a1;
        LODWORD(v59[8]) = 1;
        LOWORD(v59[0]) = 78;
        LODWORD(v59[6]) = 6;
        if ( a1 )
        {
          if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
            a1 = *(_QWORD *)(a1 + 456);
          if ( a1 )
          {
            v32 = 1;
            if ( *(_DWORD *)(a1 + 640) == 1 )
              v32 = 3;
            LODWORD(v59[8]) = v32;
          }
        }
        v33 = KfdClassify2(v59, v63);
        v34 = v33 < 0;
        if ( !v33 )
        {
          if ( v63[0] == 4097 )
          {
            v15 = 2 * (v65 & 1);
            goto LABEL_88;
          }
          v15 = 1;
          v34 = 0;
        }
        if ( !v34 && v63[0] != 4097 )
          goto LABEL_93;
LABEL_88:
        WfpAcquireSpinLock(&gWfpAudit, v60);
        memset(&dword_1C01CCF68, 0, 0x300uLL);
        qword_1C01CD070 = LOWORD(v59[0]);
        qword_1C01CD080 = v64;
        dword_1C01CCF68 = 1;
        word_1C01CD0C0 = 16;
        dword_1C01CD088 = 5152;
        byte_1C01CD228 = 1;
        if ( LOWORD(v59[0]) == 78 )
        {
          MarshalInTransportLayerAuditV2(v59, &dword_1C01CCF68);
        }
        else if ( LOWORD(v59[0]) == 79 )
        {
          MarshalOutTransportLayerAuditV2(v59, &dword_1C01CCF68);
        }
        KfdAuditEvent(&dword_1C01CCF68);
        KfdDiagnoseEvent(&dword_1C01CCF68);
        WfpReleaseSmallWriteLock(v35, v60);
        goto LABEL_93;
      }
      TlShimPurgeLayerCache(a1, v20);
      TlShimReleaseLayerCache(&v50);
    }
  }
LABEL_34:
  if ( (unsigned __int8)WfpShimGetStorageForClassifyValues(&v53, &v52, 0LL, 0LL) )
  {
    if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
      v11 |= 1u;
    v22 = v53;
    v23 = TlShimMarshalInTransportFields((unsigned __int16)v42, 6, HIWORD(v42), v43, a6, v44, v11, (__int64)&v57, v53);
    v24 = v52;
    v55 = v23;
    v54[0] = v13;
    v56 = v22;
    TlShimSetInTransportMetadata(a1, a6, a7, a8, v39, v61, (int *)v52);
    v51[1] = v51;
    v51[0] = v51;
    if ( a1 )
      v24[64] = v51;
    v25 = KfdClassify(v13, v54, v24, *(_QWORD *)(a6 + 8), 0LL, v62);
    if ( qword_1C01CD3C8 && (unsigned int)qword_1C01CD3C8(*(_QWORD *)(a6 + 8), &v46, &v49) )
    {
      *(_DWORD *)(v22 + 152) = v49;
      *(_WORD *)(v22 + 88) = v46;
      v24[64] = 0LL;
      v25 = KfdClassify(v13, v54, v24, *(_QWORD *)(a6 + 8), 0LL, v62);
    }
    else if ( a1 )
    {
      if ( !*((_DWORD *)v24 + 134)
        || (int)TlShimCacheMatchedFilterList(a1, v13, *((_DWORD *)v24 + 132), v44, (__int64)v51, v37) >= 0 )
      {
        goto LABEL_46;
      }
LABEL_45:
      KfdReleaseCachedFilters(v51);
LABEL_46:
      if ( v25 )
      {
        memset(v62, 0, sizeof(v62));
        v26 = 4097;
        v62[0] = 4097;
      }
      else
      {
        v26 = v62[0];
      }
      if ( v26 == 4097 )
      {
        if ( (v62[7] & 1) == 0 )
        {
          v15 = 0;
          v24[64] = 0LL;
          v27 = *(_QWORD *)(a6 + 8);
          v45 = 0;
          WfpShimIndicateDiscardGeneral(v13, (unsigned int)v54, (_DWORD)v24, v27, 0, (__int64)v62);
LABEL_59:
          WfpShimReturnStorageForClassifyValues(&v53, &v52, 0LL, 0LL);
          goto LABEL_60;
        }
        v15 = 2;
      }
      else
      {
        v15 = 1;
      }
      v45 = v15;
      goto LABEL_59;
    }
    if ( !*((_DWORD *)v24 + 134) )
      goto LABEL_46;
    goto LABEL_45;
  }
  v15 = 0;
LABEL_93:
  WfpNamedPoolFree(0x52537049u);
  return v15;
}
