/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0142064
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C0140614 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C001E47C (WfpShimClassifyOutToIpFilterAction.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0079760 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C0140D84 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0140DD0 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C0140F70 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0141124 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C01414D0 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C0141868 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C0141988 (WfpNlShimCheckIfPacketAbsorbed.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        int a1,
        __int64 a2,
        int a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        __int64 a8)
{
  int v8; // esi
  __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // r14
  unsigned int v12; // ebx
  unsigned int *v13; // r15
  unsigned int v14; // r13d
  int v15; // eax
  __int16 v16; // ax
  bool v17; // zf
  _QWORD *v18; // rsi
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rcx
  int v22; // r9d
  unsigned int v23; // r8d
  unsigned int v24; // edx
  int v25; // ecx
  char StorageForClassifyValues; // al
  void *v27; // rsi
  int v28; // eax
  char v29; // al
  int v30; // r9d
  int v31; // eax
  __int64 v32; // r9
  unsigned int v33; // ecx
  int v34; // r8d
  unsigned int v35; // r10d
  __int64 v36; // rdx
  int v37; // edx
  unsigned __int16 v38; // cx
  _QWORD *v39; // rsi
  int v40; // r15d
  char v41; // r12
  _QWORD *v42; // r14
  __int64 v43; // rax
  bool v44; // cf
  char v46; // [rsp+80h] [rbp-80h]
  char v47; // [rsp+81h] [rbp-7Fh]
  _BYTE v48[2]; // [rsp+82h] [rbp-7Eh] BYREF
  int v49; // [rsp+84h] [rbp-7Ch]
  _BYTE v50[4]; // [rsp+88h] [rbp-78h] BYREF
  int v51; // [rsp+8Ch] [rbp-74h]
  int v52; // [rsp+90h] [rbp-70h]
  int v53; // [rsp+94h] [rbp-6Ch]
  _DWORD *v54; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v55; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v56; // [rsp+A4h] [rbp-5Ch]
  __int64 DestinationInterface; // [rsp+A8h] [rbp-58h]
  int v58; // [rsp+B0h] [rbp-50h] BYREF
  int v59; // [rsp+B4h] [rbp-4Ch]
  int v60; // [rsp+B8h] [rbp-48h]
  int v61; // [rsp+BCh] [rbp-44h]
  void *v62; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v63[2]; // [rsp+C8h] [rbp-38h] BYREF
  _WORD v64[2]; // [rsp+D8h] [rbp-28h] BYREF
  int v65; // [rsp+DCh] [rbp-24h]
  _DWORD *v66; // [rsp+E0h] [rbp-20h]
  __int64 v67; // [rsp+E8h] [rbp-18h]
  _BYTE v68[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v69[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v70[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v71[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v72[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v73[5]; // [rsp+140h] [rbp+40h] BYREF

  v9 = a7;
  LOBYTE(v10) = 0;
  v11 = a2;
  v60 = a3;
  LOBYTE(v8) = 0;
  v59 = a4;
  v12 = 1;
  LOBYTE(a2) = 0;
  v13 = 0LL;
  v61 = a1;
  v14 = 0;
  v67 = a7;
  v15 = 1;
  v55 = 1;
  v51 = v8;
  v48[0] = 0;
  v62 = 0LL;
  v47 = 0;
  DestinationInterface = 0LL;
  v56 = 0;
  v52 = a2;
  v46 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v15 = *(_DWORD *)(a7 + 12);
  v53 = v15;
  if ( a1 )
  {
    v17 = v15 == 1;
    v16 = 75;
    if ( !v17 )
      v16 = 77;
  }
  else
  {
    if ( v15 == 1 )
    {
      v49 = 74;
      goto LABEL_10;
    }
    v16 = 76;
  }
  LOWORD(v49) = v16;
LABEL_10:
  if ( *(_BYTE *)(v11 + 72) )
  {
    v18 = *(_QWORD **)(v11 + 64);
    if ( v18 )
    {
      do
      {
        v19 = FwppGetvSwitchNblContext(v18);
        if ( !v19 )
        {
          v20 = FwppNetBufferListAssociateContext(
                  1LL,
                  v18,
                  0xFFFFLL,
                  a7,
                  2LL,
                  0LL,
                  0LL,
                  0LL,
                  NlShimvSwitchNetBufferListEventNotifyFn,
                  0);
          LOBYTE(v10) = 0;
          if ( v20 )
            goto LABEL_101;
          FwppReferencevSwitchNblContext(a7);
          v19 = a7;
        }
        FwppReferencevSwitchNblContext(v19);
        NetioReferenceNetBufferList(v18);
        v18 = (_QWORD *)*v18;
        LOBYTE(v10) = 0;
      }
      while ( v18 );
      LOBYTE(a2) = v52;
    }
    LOBYTE(v8) = v51;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v11 + 64));
    FwppReferencevSwitchNblContext(a7);
    LOBYTE(a2) = v52;
    LOBYTE(v10) = 0;
  }
  v21 = *(_QWORD *)(a7 + 56);
  if ( v21 && !*(_BYTE *)(a7 + 73) )
  {
    v22 = *(_DWORD *)(v21 + 12);
    v14 = 0;
    LODWORD(a2) = (unsigned __int8)a2;
    if ( v22 == 1 )
      LODWORD(a2) = 1;
    v23 = *(_DWORD *)(v21 + 8);
    v52 = a2;
    if ( v23 )
    {
      v24 = 0;
      do
      {
        if ( (*(_BYTE *)(v24 + *(_QWORD *)(v21 + 16) + 6LL) & 1) == 0 )
          break;
        ++v14;
        v24 += *(_DWORD *)(v21 + 4);
      }
      while ( v14 < v23 );
      LOBYTE(v10) = 0;
    }
    if ( v14 == v22 )
    {
      v12 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_101;
    }
    v13 = (unsigned int *)(*(_QWORD *)(v21 + 16) + v14 * *(_DWORD *)(v21 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v13,
                             *((unsigned __int16 *)v13 + 2));
  }
  if ( *(_BYTE *)(v11 + 72)
    || v53 != 1 && !(_BYTE)v52
    || !a8
    || !*(_QWORD *)(a8 + 200)
    || (unsigned int)NetioFlowRetrieveContext(a8, 1LL, NlShimReferenceFwLayerCache, &v54)
    || !v54 )
  {
    goto LABEL_55;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v49, &v58);
  if ( v54[22] == v58 )
  {
    if ( DestinationInterface )
      v25 = *(_DWORD *)(DestinationInterface + 1040);
    else
      v25 = 0;
    if ( v54[6] == v25 )
    {
      if ( NlShimFwLayerDirectClassify((__int64)&v55, v49, v54, v11, 0LL, a7, DestinationInterface, &v55) )
      {
        v12 = v55;
        WfpNlShimCheckIfPacketAbsorbed(v55, *(_QWORD *)(v11 + 64));
        v8 = (unsigned __int8)v8;
        if ( v12 == 1 )
          v8 = 1;
        v51 = v8;
        if ( v13 && v12 )
        {
          *(_BYTE *)(a7 + 64) = 1;
          NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(v11 + 64), v14);
        }
        NLShimDereferenceFwLayerCache((void **)&v54);
        LOBYTE(v10) = 0;
        goto LABEL_101;
      }
      NetioFlowRemoveContext(a8, 1LL);
      v12 = v55;
      goto LABEL_54;
    }
  }
  else
  {
    v54[22] = v58;
  }
  NetioFlowRemoveContext(a8, 1LL);
LABEL_54:
  NLShimDereferenceFwLayerCache((void **)&v54);
LABEL_55:
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v54, (PSLIST_ENTRY *)&v62, v48, v50);
  LOBYTE(v10) = 0;
  v47 = StorageForClassifyValues;
  if ( StorageForClassifyValues )
  {
    v27 = v62;
    while ( 1 )
    {
      v65 = NlShimMarshalvSwitchFwLayerFields(
              v61,
              v11,
              v60,
              v59,
              a5,
              a6,
              a7,
              DestinationInterface,
              v53,
              (__int64)v72,
              (__int64)v71,
              (__int64)v70,
              (__int64)v69,
              (__int64)v68,
              (__int64)v54);
      v64[0] = v49;
      v66 = v54;
      memset(v27, 0, 0x250uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v46, (__int64)v27);
      if ( !*(_BYTE *)(v11 + 72) && a8 && (v53 == 1 || (_BYTE)v52) )
      {
        v63[1] = v63;
        v63[0] = v63;
        *((_QWORD *)v27 + 64) = v63;
      }
      if ( (unsigned int)KfdClassify((unsigned __int16)v49, v64, v27, *(_QWORD *)(v11 + 64), 0LL, v73) )
      {
        memset(v73, 0, sizeof(v73));
        LODWORD(v73[0]) = 4097;
      }
      else
      {
        v28 = WfpShimClassifyOutToIpFilterAction((__int64)v73);
        WfpNlShimCheckIfPacketAbsorbed(v28, *(_QWORD *)(v11 + 64));
        if ( LODWORD(v73[0]) == 4097 )
        {
          v29 = v51;
          if ( (v73[3] & 0x100000000LL) == 0 )
            v29 = 1;
          LOBYTE(v51) = v29;
        }
        if ( !*(_BYTE *)(v11 + 72) && a8 && *((_DWORD *)v27 + 134) && (v53 == 1 || (_BYTE)v52) )
        {
          v30 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      a8,
                      *((_DWORD *)v27 + 132),
                      0LL,
                      v30,
                      *((_QWORD *)v27 + 64),
                      (__int64)v64,
                      1) < 0 )
            KfdReleaseCachedFilters(v63);
        }
      }
      if ( *(_QWORD *)(a7 + 56) )
      {
        if ( LODWORD(v73[0]) == 4097 )
        {
          if ( (v73[3] & 0x100000000LL) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          v31 = NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(v11 + 64), v14);
          LOBYTE(v10) = 0;
          if ( v31 )
            goto LABEL_101;
        }
        else
        {
          ++v56;
        }
        v32 = *(_QWORD *)(a7 + 56);
        v33 = v14 + 1;
        v34 = -1;
        v35 = *(_DWORD *)(v32 + 8);
        if ( v14 + 1 < v35 )
        {
          v36 = v33 * *(_DWORD *)(v32 + 4);
          while ( (*(_BYTE *)(v36 + *(_QWORD *)(v32 + 16) + 6) & 1) != 0 )
          {
            ++v33;
            v36 = (unsigned int)(*(_DWORD *)(v32 + 4) + v36);
            if ( v33 >= v35 )
              goto LABEL_92;
          }
          v34 = v33;
        }
LABEL_92:
        v14 = v34;
        if ( v34 == -1 )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = (unsigned int *)(*(_QWORD *)(v32 + 16) + (unsigned int)(v34 * *(_DWORD *)(v32 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v13,
                                   *((unsigned __int16 *)v13 + 2));
          v46 = 1;
        }
      }
      v12 = WfpShimClassifyOutToIpFilterAction((__int64)v73);
      if ( v12 && v56 > (unsigned int)v10 )
        v12 = v10;
      if ( v12 == v37 )
      {
        v38 = v49;
        *((_QWORD *)v27 + 64) = v10;
        ShimIndicateDiscardNoClassify(v38, (__int64)v64, (__int64)v27, *(_QWORD *)(v11 + 64), v10, v73[2]);
        LOBYTE(v10) = 0;
      }
      if ( !v13 )
        goto LABEL_101;
    }
  }
  v12 = 1;
LABEL_101:
  if ( *(_BYTE *)(v11 + 72) == (_BYTE)v10 )
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(v11 + 64), 0LL);
  }
  else
  {
    v39 = *(_QWORD **)(v11 + 64);
    v40 = v12;
    v41 = 1;
    v42 = v39;
    if ( v39 )
    {
      do
      {
        v39 = (_QWORD *)*v39;
        v43 = FwppGetvSwitchNblContext(v42);
        if ( v12 != 3 )
        {
          *v42 = 0LL;
          if ( v41 )
          {
            v41 = 0;
            v40 = v12;
          }
          if ( v40 != v12 )
          {
            v12 = 1;
            v40 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v43);
        *((_DWORD *)v42 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v42, 0LL);
        v42 = v39;
      }
      while ( v39 );
      v9 = v67;
    }
    v12 = v40;
  }
  if ( v47 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v54, (_SLIST_ENTRY **)&v62, v48, v50);
  if ( v12 == 1 )
  {
    v44 = (_BYTE)v51 != 0;
    LOBYTE(v51) = -(char)v51;
    *(_DWORD *)(v9 + 68) = v44 ? -1073741790 : -1073741670;
  }
  return v12;
}
