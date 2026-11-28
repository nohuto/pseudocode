/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C003CDF8
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C00578E0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     AleIsReauthNeeded @ 0x1C0057D80 (AleIsReauthNeeded.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 *     WfpAcquireSpinLock @ 0x1C00B93CC (WfpAcquireSpinLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0143988 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0144BB0 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C0144D28 (TlShimDirectClassify.c)
 *     TlShimLookupLayerCache @ 0x1C0145378 (TlShimLookupLayerCache.c)
 *     TlShimMarshalInTransportFields @ 0x1C0145400 (TlShimMarshalInTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C0145880 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C01458F0 (TlShimReleaseLayerCache.c)
 *     TlShimSetInTransportMetadata @ 0x1C0145B34 (TlShimSetInTransportMetadata.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C0148A78 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0148B2C (MarshalOutTransportLayerAuditV2.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C014E3F0 (WfpAleCanPermitTcpDatagramGroup.c)
 */

__int64 __fastcall WfpTlShimInspectRecvTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        __int16 a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        int a8,
        _BYTE *a9,
        __int64 a10)
{
  __int64 v10; // r14
  int v12; // r12d
  __int64 v13; // rcx
  unsigned __int16 v14; // r15
  __int64 v15; // rdx
  unsigned __int16 v16; // r15
  unsigned int v17; // ebx
  int v18; // eax
  int v19; // eax
  bool v20; // sf
  __int64 v22; // rcx
  unsigned int ProfileIdFromInterface; // r14d
  int v24; // ecx
  char v25; // r13
  __int64 v26; // r14
  unsigned __int16 v27; // bx
  char v28; // cl
  int v29; // r13d
  __int64 v30; // r13
  int v31; // ecx
  int v32; // eax
  _QWORD *v33; // r14
  int v34; // r8d
  int v35; // ebx
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // rcx
  int v39; // ecx
  char v40; // al
  int v41; // ecx
  _DWORD **v42; // rax
  int v43; // [rsp+20h] [rbp-E0h]
  __int64 v44; // [rsp+28h] [rbp-D8h]
  int v45; // [rsp+38h] [rbp-C8h]
  char v46; // [rsp+60h] [rbp-A0h]
  char v48; // [rsp+64h] [rbp-9Ch]
  _BYTE v49[11]; // [rsp+65h] [rbp-9Bh] BYREF
  int v50; // [rsp+70h] [rbp-90h] BYREF
  __int64 v51; // [rsp+74h] [rbp-8Ch] BYREF
  int v52; // [rsp+7Ch] [rbp-84h] BYREF
  __int64 v53; // [rsp+80h] [rbp-80h] BYREF
  __int64 v54[2]; // [rsp+88h] [rbp-78h] BYREF
  void *v55; // [rsp+98h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A0h] [rbp-60h] BYREF
  _WORD v57[2]; // [rsp+A8h] [rbp-58h] BYREF
  int v58; // [rsp+ACh] [rbp-54h]
  __int64 v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+B8h] [rbp-48h] BYREF
  PVOID P; // [rsp+C0h] [rbp-40h]
  __int64 v62; // [rsp+C8h] [rbp-38h]
  _QWORD v63[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  __int64 v65[6]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v66[5]; // [rsp+168h] [rbp+68h] BYREF
  _DWORD v67[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v68; // [rsp+1A0h] [rbp+A0h]
  char v69; // [rsp+1ACh] [rbp+ACh]

  v10 = a10;
  *(_WORD *)&v49[3] = a4;
  v12 = 0;
  P = 0LL;
  *(_WORD *)&v49[1] = a3;
  v62 = a10;
  v13 = 12LL;
  v60 = 0;
  v51 = 0LL;
  v14 = 12;
  v46 = 1;
  if ( a2 != 2 )
    v14 = 14;
  v48 = 0;
  v49[0] = 0;
  if ( a2 != 2 )
    v13 = 14LL;
  if ( (unsigned int)KfdIsLayerEmpty(v13) )
  {
    v16 = a2;
    v17 = 1;
    v50 = 1;
    goto LABEL_7;
  }
  v22 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v22 + 40) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v22, v15, *(_QWORD *)(a6 + 32), 0, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v22 + 48);
  *(_DWORD *)&v49[7] = ProfileIdFromInterface;
  if ( !a1 )
    goto LABEL_58;
  v24 = *(_DWORD *)(a1 + 32);
  if ( (v24 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1);
    v12 = 256;
    goto LABEL_50;
  }
  if ( (v24 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  if ( a9 )
  {
    if ( *a9 )
    {
LABEL_50:
      v25 = 1;
      goto LABEL_51;
    }
    if ( a6 == a5 )
    {
      if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v15, a5) )
      {
        *a9 = 1;
        goto LABEL_50;
      }
      v48 = 1;
    }
    if ( *a9 )
      goto LABEL_50;
  }
  if ( (unsigned __int8)AleIsReauthNeeded((PKSPIN_LOCK)a1, (__int64)&v51, (__int64)&v51 + 4, (__int64)v49) )
  {
    v25 = 0;
    v12 = 256;
    v46 = 0;
  }
  else
  {
    v25 = 1;
    v46 = 1;
  }
LABEL_51:
  WfpAleCopySecurityRealmIdFromEndpoint(a1, &v60);
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_58;
  v53 = TlShimLookupLayerCache(a1, v14, ProfileIdFromInterface);
  v26 = v53;
  if ( !v53 )
    goto LABEL_58;
  KfdGetLayerCacheEpoch(v14, a1 + 344);
  if ( *(_DWORD *)(a1 + 344) != *(_DWORD *)(v26 + 44) )
  {
    TlShimPurgeLayerCache(a1, v26);
    TlShimReleaseLayerCache(&v53);
LABEL_58:
    v27 = a2;
LABEL_59:
    if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v56, &v55, 0LL, 0LL) )
    {
      v17 = 0;
      goto LABEL_28;
    }
    v30 = v56;
    v31 = v12 | 1;
    if ( (*(_BYTE *)(a6 + 16) & 1) == 0 )
      v31 = v12;
    v12 = *(_DWORD *)&v49[7];
    v32 = TlShimMarshalInTransportFields(
            v27,
            6,
            *(unsigned __int16 *)&v49[1],
            *(unsigned __int16 *)&v49[3],
            a6,
            *(_DWORD *)&v49[7],
            v31,
            (__int64)&v60,
            v56);
    v33 = v55;
    LOBYTE(v34) = a7;
    v58 = v32;
    v57[0] = v14;
    v59 = v30;
    TlShimSetInTransportMetadata(a1, a6, v34, a8, v46, (__int64)v65, v55);
    v54[1] = (__int64)v54;
    v54[0] = (__int64)v54;
    if ( a1 )
      v33[64] = v54;
    v35 = KfdClassify(v14, v57, v33, *(_QWORD *)(a6 + 8), 0LL, v66);
    if ( qword_1C01F4328 && (unsigned int)qword_1C01F4328(*(_QWORD *)(a6 + 8), &v49[7], &v52) )
    {
      *(_DWORD *)(v30 + 152) = v52;
      *(_WORD *)(v30 + 88) = *(_WORD *)&v49[7];
      v33[64] = 0LL;
      v35 = KfdClassify(v14, v57, v33, *(_QWORD *)(a6 + 8), 0LL, v66);
    }
    else if ( a1 )
    {
      if ( *((_DWORD *)v33 + 134) && (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)a1, (__int64)v54, v44) < 0 )
        goto LABEL_70;
      goto LABEL_71;
    }
    if ( *((_DWORD *)v33 + 134) )
LABEL_70:
      KfdReleaseCachedFilters(v54);
LABEL_71:
    if ( v35 )
    {
      memset(v66, 0, sizeof(v66));
      v36 = 4097;
      LODWORD(v66[0]) = 4097;
    }
    else
    {
      v36 = v66[0];
    }
    if ( v36 == 4097 )
    {
      if ( (v66[3] & 0x100000000LL) != 0 )
      {
        v17 = 2;
        v50 = 2;
      }
      else
      {
        v33[64] = 0LL;
        v37 = *(_QWORD *)(a6 + 8);
        v17 = 0;
        v50 = 0;
        WfpShimIndicateDiscardGeneral(v14, (unsigned int)v57, (_DWORD)v33, v37, 0, (__int64)v66);
      }
    }
    else
    {
      v17 = 1;
      v50 = 1;
    }
    WfpShimReturnStorageForClassifyValues(&v56, &v55, 0LL, 0LL);
    v29 = a8;
    goto LABEL_84;
  }
  v27 = a2;
  v28 = v25 ^ 1;
  v29 = a8;
  if ( !(unsigned __int8)TlShimDirectClassify(
                           a1,
                           a2,
                           v26,
                           6,
                           *(__int16 *)&v49[1],
                           *(__int16 *)&v49[3],
                           a6,
                           0LL,
                           a8,
                           v28,
                           0,
                           (__int64)&v50) )
  {
    TlShimPurgeLayerCache(a1, v26);
    TlShimReleaseLayerCache(&v53);
    goto LABEL_59;
  }
  TlShimReleaseLayerCache(&v53);
  v17 = v50;
  v12 = *(_DWORD *)&v49[7];
LABEL_84:
  v16 = a2;
  if ( !v17 )
  {
    v38 = *(_QWORD *)(a6 + 8);
    if ( (*(_DWORD *)(v38 + 136) & 0x400000) == 0 )
      goto LABEL_11;
    LOWORD(v44) = *(_WORD *)&v49[3];
    LOWORD(v43) = *(_WORD *)&v49[1];
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int))qword_1C01F4350)(
      a2,
      *(_QWORD *)(a6 + 32),
      *(_QWORD *)(a6 + 24),
      6LL,
      v43,
      v44,
      v38,
      v29);
  }
  if ( v17 != 1 )
    goto LABEL_11;
  v10 = v62;
LABEL_7:
  if ( !qword_1C01F4340
    || (LOBYTE(v45) = *(_BYTE *)(a6 + 16) & 1,
        LOWORD(v44) = *(_WORD *)&v49[3],
        LOWORD(v43) = *(_WORD *)&v49[1],
        v16 = a2,
        v17 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, __int64, int, _QWORD))qword_1C01F4340)(
                a2 != 2 ? 0x29 : 0,
                *(_QWORD *)(a6 + 32),
                *(_QWORD *)(a6 + 24),
                6LL,
                v43,
                v44,
                a1,
                v45,
                *(_QWORD *)(a6 + 8)),
        v50 = v17,
        v17 == 1) )
  {
    *(_BYTE *)v10 = v46;
    if ( !v46 )
    {
      v39 = v51;
      *(_BYTE *)(v10 + 1) = v48;
      v40 = v49[0];
      *(_DWORD *)(v10 + 4) = v39;
      v41 = HIDWORD(v51);
      *(_BYTE *)(v10 + 2) = v40;
      *(_DWORD *)(v10 + 8) = v12;
      *(_DWORD *)(v10 + 12) = v41;
    }
  }
LABEL_11:
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200000u);
    v17 = v50;
  }
  if ( v17 != 1 )
    goto LABEL_28;
  v17 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v17 = 1;
    goto LABEL_28;
  }
  memset(v63, 0, sizeof(v63));
  v63[1] = *(_QWORD *)(a6 + 8);
  *(_DWORD *)((char *)&v63[5] + 2) = *(_DWORD *)&v49[1];
  v63[3] = a6;
  v63[2] = a1;
  LODWORD(v63[8]) = 1;
  LOWORD(v63[0]) = 78;
  LOWORD(v63[5]) = v16;
  LODWORD(v63[6]) = 6;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      a1 = *(_QWORD *)(a1 + 504);
    if ( a1 )
    {
      v18 = 1;
      if ( *(_DWORD *)(a1 + 688) == 1 )
        v18 = 3;
      LODWORD(v63[8]) = v18;
    }
  }
  v19 = KfdClassify2(v63, v67);
  v20 = v19 < 0;
  if ( !v19 )
  {
    if ( v67[0] == 4097 )
    {
      v17 = 2 * (v69 & 1);
LABEL_92:
      WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
      memset(&dword_1C01F3F68, 0, 0x308uLL);
      qword_1C01F4070 = LOWORD(v63[0]);
      dword_1C01F3F68 = 1;
      qword_1C01F4080 = v68 & 0xFFFFFFFFFFFFLL;
      word_1C01F40C0 = 16;
      dword_1C01F4088 = 5152;
      byte_1C01F4228 = 1;
      if ( LOWORD(v63[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v63, &dword_1C01F3F68);
      }
      else if ( LOWORD(v63[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v63, &dword_1C01F3F68);
      }
      KfdAuditEvent(&dword_1C01F3F68);
      KfdDiagnoseEvent(&dword_1C01F3F68);
      if ( gWfpPerProContext )
      {
        v42 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v42 == 4 )
          **v42 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_28;
    }
    v17 = 1;
    v20 = 0;
  }
  if ( v20 || v67[0] == 4097 )
    goto LABEL_92;
LABEL_28:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v17;
}
