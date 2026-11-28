/*
 * XREFs of WfpTlShimInspectRecvTcpDatagram @ 0x1C00196C8
 * Callers:
 *     InetInspectReceiveTcpDatagram @ 0x1C00274E0 (InetInspectReceiveTcpDatagram.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0013160 (InitializeEndpointContextFromParentContext.c)
 *     AleIsReauthNeeded @ 0x1C0027980 (AleIsReauthNeeded.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00567E4 (TlShimCacheMatchedFilterList.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     TlShimReleaseLayerCache @ 0x1C0057738 (TlShimReleaseLayerCache.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpAleCanPermitTcpDatagramGroup @ 0x1C007979C (WfpAleCanPermitTcpDatagramGroup.c)
 *     TlShimSetInTransportMetadata @ 0x1C0079A70 (TlShimSetInTransportMetadata.c)
 *     TlShimLookupLayerCache @ 0x1C007A0CC (TlShimLookupLayerCache.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C008189C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpAcquireSpinLock @ 0x1C00AC23C (WfpAcquireSpinLock.c)
 *     TlShimMarshalInTransportFields @ 0x1C00BF278 (TlShimMarshalInTransportFields.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimPurgeLayerCache @ 0x1C013C9A8 (TlShimPurgeLayerCache.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C013EEA0 (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C013EF54 (MarshalOutTransportLayerAuditV2.c)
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
  int v16; // eax
  int v17; // eax
  bool v18; // sf
  __int64 v20; // rcx
  unsigned int ProfileIdFromInterface; // eax
  int v22; // ecx
  unsigned int v23; // ebx
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 v26; // rbx
  int v27; // eax
  _QWORD *v28; // r14
  int v29; // r8d
  int v30; // r15d
  int v31; // eax
  __int64 v32; // r9
  __int64 v33; // rcx
  int v34; // ecx
  char v35; // al
  int v36; // ecx
  _DWORD **v37; // rax
  __int64 v38; // [rsp+20h] [rbp-E0h]
  __int64 v39; // [rsp+28h] [rbp-D8h]
  int v40; // [rsp+38h] [rbp-C8h]
  char v41; // [rsp+60h] [rbp-A0h]
  char v42; // [rsp+61h] [rbp-9Fh]
  char v43; // [rsp+62h] [rbp-9Eh] BYREF
  int v44; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v45; // [rsp+68h] [rbp-98h]
  unsigned int v46; // [rsp+6Ch] [rbp-94h]
  int v47; // [rsp+70h] [rbp-90h] BYREF
  __int16 v48; // [rsp+74h] [rbp-8Ch] BYREF
  int v49; // [rsp+78h] [rbp-88h] BYREF
  int v50; // [rsp+7Ch] [rbp-84h] BYREF
  int v51; // [rsp+80h] [rbp-80h] BYREF
  __int64 v52; // [rsp+88h] [rbp-78h] BYREF
  __int64 v53[2]; // [rsp+90h] [rbp-70h] BYREF
  void *v54; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-58h] BYREF
  _WORD v56[2]; // [rsp+B0h] [rbp-50h] BYREF
  int v57; // [rsp+B4h] [rbp-4Ch]
  __int64 v58; // [rsp+B8h] [rbp-48h]
  int v59; // [rsp+C0h] [rbp-40h] BYREF
  PVOID P; // [rsp+C8h] [rbp-38h]
  _QWORD v61[10]; // [rsp+D0h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+120h] [rbp+20h] BYREF
  __int64 v63[6]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v64[5]; // [rsp+168h] [rbp+68h] BYREF
  _DWORD v65[4]; // [rsp+190h] [rbp+90h] BYREF
  __int64 v66; // [rsp+1A0h] [rbp+A0h]
  char v67; // [rsp+1ACh] [rbp+ACh]

  LOWORD(v44) = a2;
  v45 = a4;
  v11 = 0;
  HIWORD(v44) = a3;
  P = 0LL;
  v59 = 0;
  v49 = 0;
  v12 = 14LL;
  v41 = 1;
  if ( a2 == 2 )
    v13 = 12;
  else
    v13 = 14;
  v46 = 0;
  v50 = 0;
  v42 = 0;
  v43 = 0;
  if ( a2 == 2 )
    v12 = 12LL;
  if ( (unsigned int)KfdIsLayerEmpty(v12) )
  {
    v15 = 1;
    v47 = 1;
    goto LABEL_7;
  }
  v20 = *(_QWORD *)(a6 + 56);
  if ( *(_DWORD *)(*(_QWORD *)(v20 + 40) + 20LL) == 131 )
    ProfileIdFromInterface = WfpGetProfileIdFromInterface(v20, v14, *(_QWORD *)(a6 + 32), 0, *(_QWORD *)(a6 + 8));
  else
    ProfileIdFromInterface = *(_DWORD *)(v20 + 48);
  v46 = ProfileIdFromInterface;
  if ( !a1 )
  {
LABEL_59:
    if ( !(unsigned __int8)WfpShimGetStorageForClassifyValues(&v55, &v54, 0LL, 0LL) )
    {
      v15 = 0;
      goto LABEL_28;
    }
    if ( (*(_BYTE *)(a6 + 16) & 1) != 0 )
      v11 |= 1u;
    v26 = v55;
    v27 = TlShimMarshalInTransportFields((unsigned __int16)v44, 6, HIWORD(v44), v45, a6, v46, v11, (__int64)&v59, v55);
    v28 = v54;
    LOBYTE(v29) = a7;
    v57 = v27;
    v56[0] = v13;
    v58 = v26;
    TlShimSetInTransportMetadata(a1, a6, v29, a8, v41, (__int64)v63, v54);
    v53[1] = (__int64)v53;
    v53[0] = (__int64)v53;
    if ( a1 )
      v28[64] = v53;
    v30 = KfdClassify(v13, v56, v28, *(_QWORD *)(a6 + 8), 0LL, v64);
    if ( qword_1C01E23A8 && (unsigned int)qword_1C01E23A8(*(_QWORD *)(a6 + 8), &v48, &v51) )
    {
      *(_DWORD *)(v26 + 152) = v51;
      *(_WORD *)(v26 + 88) = v48;
      v28[64] = 0LL;
      v30 = KfdClassify(v13, v56, v28, *(_QWORD *)(a6 + 8), 0LL, v64);
    }
    else if ( a1 )
    {
      if ( !*((_DWORD *)v28 + 134) || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)a1, (__int64)v53, v39) >= 0 )
        goto LABEL_71;
LABEL_70:
      KfdReleaseCachedFilters(v53);
LABEL_71:
      if ( v30 )
      {
        memset(v64, 0, sizeof(v64));
        v31 = 4097;
        LODWORD(v64[0]) = 4097;
      }
      else
      {
        v31 = v64[0];
      }
      if ( v31 == 4097 )
      {
        if ( (v64[3] & 0x100000000LL) == 0 )
        {
          v15 = 0;
          v28[64] = 0LL;
          v32 = *(_QWORD *)(a6 + 8);
          v47 = 0;
          WfpShimIndicateDiscardGeneral(v13, (unsigned int)v56, (_DWORD)v28, v32, 0, (__int64)v64);
LABEL_84:
          WfpShimReturnStorageForClassifyValues(&v55, &v54, 0LL, 0LL);
          goto LABEL_85;
        }
        v15 = 2;
      }
      else
      {
        v15 = 1;
      }
      v47 = v15;
      goto LABEL_84;
    }
    if ( !*((_DWORD *)v28 + 134) )
      goto LABEL_71;
    goto LABEL_70;
  }
  v22 = *(_DWORD *)(a1 + 32);
  if ( (v22 & 0x40000800) != 0 )
    return 0LL;
  if ( a7 )
  {
    InitializeEndpointContextFromParentContext(a1);
    v11 = 256;
    goto LABEL_52;
  }
  if ( (v22 & 0x1000) == 0 )
    InitializeEndpointContextFromParentContext(a1);
  if ( a9 )
  {
    if ( *a9 )
    {
LABEL_52:
      v23 = v46;
      goto LABEL_53;
    }
    if ( a6 == a5 )
    {
      if ( (unsigned __int8)WfpAleCanPermitTcpDatagramGroup(a1, v14, a5) )
      {
        *a9 = 1;
        goto LABEL_52;
      }
      v42 = 1;
    }
    if ( *a9 )
      goto LABEL_52;
  }
  v23 = v46;
  if ( (unsigned __int8)AleIsReauthNeeded((PKSPIN_LOCK)a1, (__int64)&v49, (__int64)&v50, (__int64)&v43) )
  {
    v41 = 0;
    v11 = 256;
  }
  else
  {
    v41 = 1;
  }
LABEL_53:
  WfpAleCopySecurityRealmIdFromEndpoint(a1, &v59);
  if ( !*(_QWORD *)(a1 + 312) )
    goto LABEL_59;
  v52 = TlShimLookupLayerCache(a1, v13, v23);
  v25 = v52;
  if ( !v52 )
    goto LABEL_59;
  KfdGetLayerCacheEpoch(v13, a1 + 344, v24);
  if ( *(_DWORD *)(a1 + 344) != *(_DWORD *)(v25 + 44)
    || (LOWORD(v39) = v45,
        LOWORD(v38) = HIWORD(v44),
        !(unsigned __int8)TlShimDirectClassify(
                            a1,
                            (unsigned __int16)v44,
                            v25,
                            6,
                            v38,
                            v39,
                            a6,
                            0LL,
                            a8,
                            v41 == 0,
                            0,
                            (__int64)&v47)) )
  {
    TlShimPurgeLayerCache(a1, v25);
    TlShimReleaseLayerCache(&v52);
    goto LABEL_59;
  }
  TlShimReleaseLayerCache(&v52);
  v15 = v47;
LABEL_85:
  if ( !v15 )
  {
    v33 = *(_QWORD *)(a6 + 8);
    if ( (*(_DWORD *)(v33 + 136) & 0x400000) == 0 )
      goto LABEL_11;
    LOWORD(v39) = v45;
    LOWORD(v38) = HIWORD(v44);
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD, __int64, int))qword_1C01E23D0)(
      (unsigned __int16)v44,
      *(_QWORD *)(a6 + 32),
      *(_QWORD *)(a6 + 24),
      6LL,
      v38,
      v39,
      v33,
      a8);
  }
  if ( v15 != 1 )
    goto LABEL_11;
LABEL_7:
  if ( !qword_1C01E23C0
    || (LOBYTE(v40) = *(_BYTE *)(a6 + 16) & 1,
        LOWORD(v39) = v45,
        LOWORD(v38) = HIWORD(v44),
        v47 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD, __int64, int, _QWORD))qword_1C01E23C0)(
                (_WORD)v44 != 2 ? 0x29 : 0,
                *(_QWORD *)(a6 + 32),
                *(_QWORD *)(a6 + 24),
                6LL,
                v38,
                v39,
                a1,
                v40,
                *(_QWORD *)(a6 + 8)),
        v15 = v47,
        v47 == 1) )
  {
    *(_BYTE *)a10 = v41;
    if ( !v41 )
    {
      v34 = v49;
      *(_DWORD *)(a10 + 8) = v46;
      *(_BYTE *)(a10 + 1) = v42;
      v35 = v43;
      *(_DWORD *)(a10 + 4) = v34;
      v36 = v50;
      *(_BYTE *)(a10 + 2) = v35;
      *(_DWORD *)(a10 + 12) = v36;
    }
  }
LABEL_11:
  if ( a1 && (*(_DWORD *)(a1 + 32) & 0x100000) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x200000u);
    v15 = v47;
  }
  if ( v15 != 1 )
    goto LABEL_28;
  v15 = 0;
  if ( (unsigned int)KfdIsLayerEmpty(78LL) )
  {
    v15 = 1;
    goto LABEL_28;
  }
  memset(v61, 0, sizeof(v61));
  v61[1] = *(_QWORD *)(a6 + 8);
  LODWORD(v61[5]) = v44;
  v61[3] = a6;
  WORD2(v61[5]) = v45;
  v61[2] = a1;
  LODWORD(v61[8]) = 1;
  LOWORD(v61[0]) = 78;
  LODWORD(v61[6]) = 6;
  if ( a1 )
  {
    if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
      a1 = *(_QWORD *)(a1 + 504);
    if ( a1 )
    {
      v16 = 1;
      if ( *(_DWORD *)(a1 + 688) == 1 )
        v16 = 3;
      LODWORD(v61[8]) = v16;
    }
  }
  v17 = KfdClassify2(v61, v65);
  v18 = v17 < 0;
  if ( !v17 )
  {
    if ( v65[0] == 4097 )
    {
      v15 = 2 * (v67 & 1);
LABEL_92:
      WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
      memset(&dword_1C01E1FE8, 0, 0x308uLL);
      qword_1C01E20F0 = LOWORD(v61[0]);
      dword_1C01E1FE8 = 1;
      qword_1C01E2100 = v66 & 0xFFFFFFFFFFFFLL;
      word_1C01E2140 = 16;
      dword_1C01E2108 = 5152;
      byte_1C01E22A8 = 1;
      if ( LOWORD(v61[0]) == 78 )
      {
        MarshalInTransportLayerAuditV2(v61, &dword_1C01E1FE8);
      }
      else if ( LOWORD(v61[0]) == 79 )
      {
        MarshalOutTransportLayerAuditV2(v61, &dword_1C01E1FE8);
      }
      KfdAuditEvent(&dword_1C01E1FE8);
      KfdDiagnoseEvent(&dword_1C01E1FE8);
      if ( gWfpPerProContext )
      {
        v37 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
        if ( **v37 == 4 )
          **v37 = 0;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      goto LABEL_28;
    }
    v15 = 1;
    v18 = 0;
  }
  if ( v18 || v65[0] == 4097 )
    goto LABEL_92;
LABEL_28:
  if ( P )
    ExFreePoolWithTag(P, 0x52537049u);
  return v15;
}
