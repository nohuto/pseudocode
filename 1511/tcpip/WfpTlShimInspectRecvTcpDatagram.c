/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C0071020
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C0042BE0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C0001310 (WfpAleCanPermitTcpDatagramGroup.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0001404 (TlShimCacheMatchedFilterList.c)
 *     AleIsReauthNeeded @ 0x1C000189C (AleIsReauthNeeded.c)
 *     TlShimReleaseLayerCache @ 0x1C00019C8 (TlShimReleaseLayerCache.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C00079C0 (InitializeEndpointContextFromParentContext.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     TlShimSetInTransportMetadata @ 0x1C007DBA4 (TlShimSetInTransportMetadata.c)
 *     TlShimLookupLayerCache @ 0x1C007DE64 (TlShimLookupLayerCache.c)
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     TlShimMarshalInTransportFields @ 0x1C00BB534 (TlShimMarshalInTransportFields.c)
 *     TlShimDirectClassify @ 0x1C00BB86C (TlShimDirectClassify.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TlShimPurgeLayerCache @ 0x1C0135CD0 (TlShimPurgeLayerCache.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0137ECC (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0137F7C (MarshalOutTransportLayerAuditV2.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        __int64 a6,
        unsigned __int8 a7,
        int a8,
        _SLIST_ENTRY *a9,
        char *a10)
{
  __int64 v12; // rbx
  __int16 v14; // ax
  char v16; // r14
  __int64 v17; // rdx
  unsigned int v18; // edi
  __int64 v19; // rcx
  char *v20; // rdx
  int v21; // eax
  __int64 v23; // rcx
  unsigned int ProfileIdFromInterface; // edx
  int v25; // ecx
  _SLIST_ENTRY *v26; // rax
  bool CanPermitTcpDatagramGroup; // al
  bool v28; // zf
  char IsReauthNeeded; // al
  unsigned __int16 v30; // di
  __int64 v31; // rdx
  int v32; // eax
  void *v33; // rax
  _SLIST_ENTRY *v34; // rcx
  void *v35; // r8
  _QWORD *v36; // rax
  __int64 v37; // rcx
  __int64 v38; // r9
  int v39; // ecx
  char v40; // al
  int v41; // ecx
  __int64 v42; // rdx
  __int64 v43; // r8
  __int64 v44; // rcx
  int v45; // [rsp+20h] [rbp-E0h]
  __int64 v46; // [rsp+28h] [rbp-D8h]
  int v47; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v48; // [rsp+60h] [rbp-A0h]
  char v49; // [rsp+62h] [rbp-9Eh]
  int v50; // [rsp+64h] [rbp-9Ch]
  char v51[4]; // [rsp+68h] [rbp-98h] BYREF
  int v52; // [rsp+6Ch] [rbp-94h] BYREF
  int v53; // [rsp+70h] [rbp-90h] BYREF
  void *v54; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v55; // [rsp+80h] [rbp-80h] BYREF
  __int64 v56; // [rsp+88h] [rbp-78h] BYREF
  int v57; // [rsp+90h] [rbp-70h] BYREF
  int v58; // [rsp+94h] [rbp-6Ch] BYREF
  int v59; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v60[2]; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v61[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v62; // [rsp+B4h] [rbp-4Ch]
  _SLIST_ENTRY *v63; // [rsp+B8h] [rbp-48h]
  int v64; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v65; // [rsp+C8h] [rbp-38h]
  char *v66; // [rsp+D0h] [rbp-30h]
  _QWORD v67[10]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v68[24]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v69[6]; // [rsp+148h] [rbp+48h] BYREF
  _DWORD v70[10]; // [rsp+178h] [rbp+78h] BYREF
  int v71[4]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v72; // [rsp+1B0h] [rbp+B0h]
  char v73; // [rsp+1BCh] [rbp+BCh]

  v56 = a5;
  v55 = a9;
  v12 = 0LL;
  if ( a1 )
    v12 = a1;
  v66 = a10;
  v53 = 0;
  v64 = 0;
  v14 = 14;
  v65 = 0LL;
  v58 = 0;
  if ( a2 == 2 )
    v14 = 12;
  v50 = 0;
  v48 = v14;
  v16 = 1;
  v57 = 0;
  v49 = 0;
  v51[0] = 0;
  if ( a2 == 2 )
  {
    if ( (unsigned int)KfdIsLayerEmpty(12LL) )
      goto LABEL_7;
  }
  else if ( (unsigned int)KfdIsLayerEmpty(14LL) )
  {
LABEL_7:
    v18 = 1;
    v52 = 1;
    goto LABEL_8;
  }
  v23 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v23 + 40) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v23, v17, *(_QWORD *)(a6 + 32), 0LL, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v23 + 48);
  v50 = ProfileIdFromInterface;
  if ( !v12 )
  {
LABEL_61:
    v30 = v48;
    goto LABEL_62;
  }
  v25 = *(_DWORD *)(v12 + 32);
  if ( (v25 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1);
    ProfileIdFromInterface = v50;
    v53 = 256;
    goto LABEL_53;
  }
  if ( (v25 & 0x1000) == 0 )
  {
    InitializeEndpointContextFromParentContext(a1);
    ProfileIdFromInterface = v50;
  }
  v26 = v55;
  if ( v55 )
  {
    if ( LOBYTE(v55->Next) )
      goto LABEL_53;
    if ( a6 == v56 )
    {
      CanPermitTcpDatagramGroup = WfpAleCanPermitTcpDatagramGroup(a1, ProfileIdFromInterface, v56);
      ProfileIdFromInterface = v50;
      v28 = !CanPermitTcpDatagramGroup;
      v26 = v55;
      if ( !v28 )
      {
        LOBYTE(v55->Next) = 1;
        goto LABEL_53;
      }
      v49 = 1;
    }
    if ( LOBYTE(v26->Next) )
      goto LABEL_53;
  }
  IsReauthNeeded = AleIsReauthNeeded(v12, ProfileIdFromInterface, a6, 0LL, &v58, &v57, v51);
  ProfileIdFromInterface = v50;
  if ( IsReauthNeeded )
  {
    v16 = 0;
    v53 = 256;
  }
  else
  {
    v16 = 1;
  }
LABEL_53:
  v28 = *(_QWORD *)(v12 + 312) == 0LL;
  v30 = v48;
  v65 = *(_QWORD *)(v12 + 240);
  v64 = *(_DWORD *)(v12 + 232);
  if ( !v28 )
  {
    v56 = TlShimLookupLayerCache(v12, v48, ProfileIdFromInterface);
    if ( v56 )
    {
      KfdGetLayerCacheEpoch(v48, v12 + 344);
      if ( *(_DWORD *)(v12 + 344) == *(_DWORD *)(v56 + 44) )
      {
        if ( (unsigned __int8)TlShimDirectClassify(v12, a2, v56, 6, a3, a4, a6, 0LL, a8, v16 == 0, 0, (__int64)&v52) )
        {
          TlShimReleaseLayerCache(&v56);
          v18 = v52;
LABEL_79:
          if ( !v18 )
          {
            v37 = *(_QWORD *)(a6 + 8);
            if ( (*(_DWORD *)(v37 + 136) & 0x400000) != 0 )
            {
              LOWORD(v46) = a4;
              LOWORD(v45) = a3;
              ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C01BC0D0)(
                a2,
                *(_QWORD *)(a6 + 32),
                *(_QWORD *)(a6 + 24),
                6LL,
                v45,
                v46,
                v37,
                a8);
            }
LABEL_14:
            if ( v12 && (*(_DWORD *)(v12 + 32) & 0x100000) != 0 )
            {
              _InterlockedOr((volatile signed __int32 *)(v12 + 32), 0x200000u);
              v18 = v52;
            }
            if ( v18 != 1 )
              return v18;
            v18 = 0;
            if ( (unsigned int)KfdIsLayerEmpty(78LL) )
              return 1;
            memset(v67, 0, sizeof(v67));
            v67[1] = *(_QWORD *)(a6 + 8);
            v67[2] = v12;
            LODWORD(v67[8]) = 1;
            v67[3] = a6;
            LOWORD(v67[0]) = 78;
            LOWORD(v67[5]) = a2;
            WORD1(v67[5]) = a3;
            WORD2(v67[5]) = a4;
            LODWORD(v67[6]) = 6;
            if ( v12 )
            {
              if ( *(_DWORD *)(v12 + 24) != 6 || (*(_DWORD *)(v12 + 32) & 0x10) != 0 )
                v12 = *(_QWORD *)(v12 + 456);
              if ( v12 && *(_DWORD *)(v12 + 640) == 1 )
                LODWORD(v67[8]) = 3;
            }
            v21 = KfdClassify2(v67, v71);
            if ( v21 )
            {
              if ( v21 < 0 )
                goto LABEL_95;
            }
            else
            {
              if ( v71[0] == 4097 )
              {
                v18 = 2 * (v73 & 1);
                goto LABEL_95;
              }
              v18 = 1;
            }
            if ( v71[0] != 4097 )
              return v18;
LABEL_95:
            WfpAcquireSpinLock(&gWfpAudit, v68);
            memset(&dword_1C01BBD08, 0, 0x2E0uLL);
            qword_1C01BBE20 = v72;
            word_1C01BBE60 = 16;
            dword_1C01BBD08 = 1;
            qword_1C01BBE10 = LOWORD(v67[0]);
            dword_1C01BBE28 = 5152;
            byte_1C01BBFC8 = 1;
            if ( LOWORD(v67[0]) == 78 )
            {
              MarshalInTransportLayerAuditV2(v67, &dword_1C01BBD08);
            }
            else if ( LOWORD(v67[0]) == 79 )
            {
              MarshalOutTransportLayerAuditV2(v67, &dword_1C01BBD08);
            }
            KfdAuditEvent(&dword_1C01BBD08);
            KfdDiagnoseEvent(&dword_1C01BBD08, v42, v43);
            WfpReleaseSmallWriteLock(v44, v68);
            return v18;
          }
          if ( v18 != 1 )
            goto LABEL_14;
LABEL_8:
          if ( !qword_1C01BC0C0 )
            goto LABEL_12;
          v19 = 41LL;
          if ( a2 == 2 )
            v19 = 0LL;
          LOBYTE(v47) = *(_BYTE *)(a6 + 16) & 1;
          LOWORD(v46) = a4;
          LOWORD(v45) = a3;
          v52 = qword_1C01BC0C0(
                  v19,
                  *(_QWORD *)(a6 + 32),
                  *(_QWORD *)(a6 + 24),
                  6LL,
                  v45,
                  v46,
                  v12,
                  v47,
                  *(_QWORD *)(a6 + 8));
          v18 = v52;
          if ( v52 == 1 )
          {
LABEL_12:
            v20 = v66;
            *v66 = v16;
            if ( !v16 )
            {
              v39 = v58;
              *((_DWORD *)v20 + 2) = v50;
              v20[1] = v49;
              v40 = v51[0];
              *((_DWORD *)v20 + 1) = v39;
              v41 = v57;
              v20[2] = v40;
              *((_DWORD *)v20 + 3) = v41;
            }
          }
          goto LABEL_14;
        }
        v31 = v56;
      }
      else
      {
        v31 = v56;
      }
      TlShimPurgeLayerCache(v12, v31);
      TlShimReleaseLayerCache(&v56);
      goto LABEL_61;
    }
  }
LABEL_62:
  if ( WfpShimGetStorageForClassifyValues(&v55, (PSLIST_ENTRY *)&v54, 0LL, 0LL) )
  {
    v32 = v53;
    if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
      v32 = v53 | 1;
    v62 = TlShimMarshalInTransportFields(a2, 6, a3, a4, a6, v50, v32, (__int64)&v64, (__int64)v55);
    v63 = v55;
    v61[0] = v30;
    TlShimSetInTransportMetadata(v12, a6, a7, a8, v16, (__int64)v69, v54);
    v60[1] = v60;
    v60[0] = v60;
    v33 = v54;
    if ( v12 )
      *((_QWORD *)v54 + 64) = v60;
    v52 = KfdClassify(v30, v61, v33, *(_QWORD *)(a6 + 8), 0LL, v70);
    if ( qword_1C01BC0A8 && (unsigned int)qword_1C01BC0A8(*(_QWORD *)(a6 + 8), &v53, &v59) )
    {
      v34 = v55;
      *((_DWORD *)&v55[9].Next + 2) = v59;
      *((_WORD *)&v34[5].Next + 4) = v53;
      v35 = v54;
      *((_QWORD *)v54 + 64) = 0LL;
      v52 = KfdClassify(v30, v61, v35, *(_QWORD *)(a6 + 8), 0LL, v70);
    }
    else if ( v12 )
    {
      v36 = v54;
      if ( !*((_DWORD *)v54 + 134) )
      {
LABEL_73:
        if ( v52 )
        {
          memset(v70, 0, sizeof(v70));
          v36 = v54;
          v70[0] = 4097;
        }
        else if ( v70[0] != 4097 )
        {
          v18 = 1;
          goto LABEL_77;
        }
        if ( (v70[7] & 1) == 0 )
        {
          v18 = 0;
          v36[64] = 0LL;
          v38 = *(_QWORD *)(a6 + 8);
          v52 = 0;
          WfpShimIndicateDiscardGeneral(v48, (int)v61, (int)v36, v38, 0, (__int64)v70);
          goto LABEL_78;
        }
        v18 = 2;
LABEL_77:
        v52 = v18;
LABEL_78:
        WfpShimReturnStorageForClassifyValues(&v55, (_SLIST_ENTRY **)&v54, 0LL, 0LL);
        goto LABEL_79;
      }
      if ( (int)TlShimCacheMatchedFilterList(v12, v30, *((_DWORD *)v54 + 132), v50, (__int64)v60, v46) >= 0 )
      {
LABEL_72:
        v36 = v54;
        goto LABEL_73;
      }
LABEL_71:
      KfdReleaseCachedFilters(v60);
      goto LABEL_72;
    }
    v36 = v54;
    if ( !*((_DWORD *)v54 + 134) )
      goto LABEL_73;
    goto LABEL_71;
  }
  return 0LL;
}
