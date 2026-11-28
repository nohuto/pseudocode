/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0139C94
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C0138320 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C007E1F4 (WfpShimClassifyOutToIpFilterAction.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C01349B8 (ShimIndicateDiscardNoClassify.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C01389B4 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0138A00 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C0138BA0 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0138D54 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C0139100 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C0139498 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C01395B8 (WfpNlShimCheckIfPacketAbsorbed.c)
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
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // r9d
  unsigned int v24; // r8d
  unsigned int v25; // edx
  int v26; // ecx
  char StorageForClassifyValues; // al
  void *v28; // rsi
  int v29; // eax
  char v30; // cl
  int v31; // r9d
  int v32; // eax
  __int64 v33; // r9
  unsigned int v34; // ecx
  int v35; // r8d
  unsigned int v36; // r10d
  __int64 v37; // rdx
  int v38; // edx
  unsigned __int16 v39; // cx
  _QWORD *v40; // rsi
  int v41; // r15d
  char v42; // r12
  _QWORD *v43; // r14
  __int64 v44; // rax
  bool v45; // cf
  char v47; // [rsp+80h] [rbp-80h]
  char v48; // [rsp+81h] [rbp-7Fh] BYREF
  char v49; // [rsp+82h] [rbp-7Eh]
  int v50; // [rsp+84h] [rbp-7Ch]
  int v51; // [rsp+88h] [rbp-78h]
  _BYTE v52[4]; // [rsp+8Ch] [rbp-74h] BYREF
  int v53; // [rsp+90h] [rbp-70h]
  int v54; // [rsp+94h] [rbp-6Ch]
  _DWORD *v55; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v56; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v57; // [rsp+A4h] [rbp-5Ch]
  __int64 DestinationInterface; // [rsp+A8h] [rbp-58h]
  int v59; // [rsp+B0h] [rbp-50h]
  int v60; // [rsp+B4h] [rbp-4Ch]
  int v61; // [rsp+B8h] [rbp-48h] BYREF
  int v62; // [rsp+BCh] [rbp-44h]
  void *v63; // [rsp+C0h] [rbp-40h] BYREF
  _WORD v64[2]; // [rsp+C8h] [rbp-38h] BYREF
  int v65; // [rsp+CCh] [rbp-34h]
  _DWORD *v66; // [rsp+D0h] [rbp-30h]
  _QWORD v67[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v68; // [rsp+E8h] [rbp-18h]
  _BYTE v69[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v70[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v71[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v72[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v73[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v74[5]; // [rsp+140h] [rbp+40h] BYREF

  v9 = a7;
  LOBYTE(v10) = 0;
  v11 = a2;
  v59 = a3;
  LOBYTE(v8) = 0;
  v60 = a4;
  v12 = 1;
  LOBYTE(a2) = 0;
  v13 = 0LL;
  v62 = a1;
  v14 = 0;
  v68 = a7;
  v15 = 1;
  v56 = 1;
  v51 = v8;
  v48 = 0;
  v63 = 0LL;
  v47 = 0;
  DestinationInterface = 0LL;
  v57 = 0;
  v53 = a2;
  v49 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v15 = *(_DWORD *)(a7 + 12);
  v54 = v15;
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
      v50 = 74;
      goto LABEL_10;
    }
    v16 = 76;
  }
  LOWORD(v50) = v16;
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
        NetioReferenceNetBufferList(v18, v21);
        v18 = (_QWORD *)*v18;
        LOBYTE(v10) = 0;
      }
      while ( v18 );
      LOBYTE(a2) = v53;
    }
    LOBYTE(v8) = v51;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(v11 + 64), a2);
    FwppReferencevSwitchNblContext(a7);
    LOBYTE(a2) = v53;
    LOBYTE(v10) = 0;
  }
  v22 = *(_QWORD *)(a7 + 56);
  if ( v22 && !*(_BYTE *)(a7 + 73) )
  {
    v23 = *(_DWORD *)(v22 + 12);
    v14 = 0;
    LODWORD(a2) = (unsigned __int8)a2;
    if ( v23 == 1 )
      LODWORD(a2) = 1;
    v24 = *(_DWORD *)(v22 + 8);
    v53 = a2;
    if ( v24 )
    {
      v25 = 0;
      do
      {
        if ( (*(_BYTE *)(v25 + *(_QWORD *)(v22 + 16) + 6LL) & 1) == 0 )
          break;
        ++v14;
        v25 += *(_DWORD *)(v22 + 4);
      }
      while ( v14 < v24 );
      LOBYTE(v10) = 0;
    }
    if ( v14 == v23 )
    {
      v12 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_101;
    }
    v13 = (unsigned int *)(*(_QWORD *)(v22 + 16) + v14 * *(_DWORD *)(v22 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v13,
                             *((unsigned __int16 *)v13 + 2));
  }
  if ( *(_BYTE *)(v11 + 72)
    || v54 != 1 && !(_BYTE)v53
    || !a8
    || !*(_QWORD *)(a8 + 200)
    || (unsigned int)NetioFlowRetrieveContext(a8, 1LL, NlShimReferenceFwLayerCache, &v55)
    || !v55 )
  {
    goto LABEL_55;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v50, &v61);
  if ( v55[22] == v61 )
  {
    if ( DestinationInterface )
      v26 = *(_DWORD *)(DestinationInterface + 1040);
    else
      v26 = 0;
    if ( v55[6] == v26 )
    {
      if ( NlShimFwLayerDirectClassify((__int64)&v56, v50, v55, v11, 0LL, a7, DestinationInterface, &v56) )
      {
        v12 = v56;
        WfpNlShimCheckIfPacketAbsorbed(v56, *(_QWORD *)(v11 + 64));
        v8 = (unsigned __int8)v8;
        if ( v12 == 1 )
          v8 = 1;
        v51 = v8;
        if ( v13 && v12 )
        {
          *(_BYTE *)(a7 + 64) = 1;
          NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(v11 + 64), v14);
        }
        NLShimDereferenceFwLayerCache((void **)&v55);
        LOBYTE(v10) = 0;
        goto LABEL_101;
      }
      NetioFlowRemoveContext(a8, 1LL);
      v12 = v56;
      goto LABEL_54;
    }
  }
  else
  {
    v55[22] = v61;
  }
  NetioFlowRemoveContext(a8, 1LL);
LABEL_54:
  NLShimDereferenceFwLayerCache((void **)&v55);
LABEL_55:
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v55, (PSLIST_ENTRY *)&v63, &v48, v52);
  LOBYTE(v10) = 0;
  v47 = StorageForClassifyValues;
  if ( StorageForClassifyValues )
  {
    v28 = v63;
    while ( 1 )
    {
      v65 = NlShimMarshalvSwitchFwLayerFields(
              v62,
              v11,
              v59,
              v60,
              a5,
              a6,
              a7,
              DestinationInterface,
              v54,
              (__int64)v72,
              (__int64)v70,
              (__int64)v73,
              (__int64)v69,
              (__int64)v71,
              (__int64)v55);
      v64[0] = v50;
      v66 = v55;
      memset(v28, 0, 0x250uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v49, (__int64)v28);
      if ( !*(_BYTE *)(v11 + 72) && a8 && (v54 == 1 || (_BYTE)v53) )
      {
        v67[1] = v67;
        v67[0] = v67;
        *((_QWORD *)v28 + 64) = v67;
      }
      if ( (unsigned int)KfdClassify((unsigned __int16)v50, v64, v28, *(_QWORD *)(v11 + 64), 0LL, v74) )
      {
        memset(v74, 0, sizeof(v74));
        LODWORD(v74[0]) = 4097;
      }
      else
      {
        v29 = WfpShimClassifyOutToIpFilterAction((__int64)v74);
        WfpNlShimCheckIfPacketAbsorbed(v29, *(_QWORD *)(v11 + 64));
        if ( LODWORD(v74[0]) == 4097 )
        {
          v30 = v51;
          if ( (v74[3] & 0x100000000LL) == 0 )
            v30 = 1;
          LOBYTE(v51) = v30;
        }
        if ( !*(_BYTE *)(v11 + 72) && a8 && *((_DWORD *)v28 + 134) && (v54 == 1 || (_BYTE)v53) )
        {
          v31 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      a8,
                      *((_DWORD *)v28 + 132),
                      0LL,
                      v31,
                      *((_QWORD *)v28 + 64),
                      (__int64)v64,
                      1) < 0 )
            KfdReleaseCachedFilters(v67);
        }
      }
      if ( *(_QWORD *)(a7 + 56) )
      {
        if ( LODWORD(v74[0]) == 4097 )
        {
          if ( (v74[3] & 0x100000000LL) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          v32 = NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(v11 + 64), v14);
          LOBYTE(v10) = 0;
          if ( v32 )
            goto LABEL_101;
        }
        else
        {
          ++v57;
        }
        v33 = *(_QWORD *)(a7 + 56);
        v34 = v14 + 1;
        v35 = -1;
        v36 = *(_DWORD *)(v33 + 8);
        if ( v14 + 1 < v36 )
        {
          v37 = v34 * *(_DWORD *)(v33 + 4);
          while ( (*(_BYTE *)(v37 + *(_QWORD *)(v33 + 16) + 6) & 1) != 0 )
          {
            ++v34;
            v37 = (unsigned int)(*(_DWORD *)(v33 + 4) + v37);
            if ( v34 >= v36 )
              goto LABEL_92;
          }
          v35 = v34;
        }
LABEL_92:
        v14 = v35;
        if ( v35 == -1 )
        {
          v13 = 0LL;
        }
        else
        {
          v13 = (unsigned int *)(*(_QWORD *)(v33 + 16) + (unsigned int)(v35 * *(_DWORD *)(v33 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v13,
                                   *((unsigned __int16 *)v13 + 2));
          v49 = 1;
        }
      }
      v12 = WfpShimClassifyOutToIpFilterAction((__int64)v74);
      if ( v12 && v57 > (unsigned int)v10 )
        v12 = v10;
      if ( v12 == v38 )
      {
        v39 = v50;
        *((_QWORD *)v28 + 64) = v10;
        ShimIndicateDiscardNoClassify(v39, (__int64)v64, (__int64)v28, *(_QWORD *)(v11 + 64), v10, v74[2]);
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
    v40 = *(_QWORD **)(v11 + 64);
    v41 = v12;
    v42 = 1;
    v43 = v40;
    if ( v40 )
    {
      do
      {
        v40 = (_QWORD *)*v40;
        v44 = FwppGetvSwitchNblContext(v43);
        if ( v12 != 3 )
        {
          *v43 = 0LL;
          if ( v42 )
          {
            v42 = 0;
            v41 = v12;
          }
          if ( v41 != v12 )
          {
            v12 = 1;
            v41 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v44);
        *((_DWORD *)v43 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v43, 0LL);
        v43 = v40;
      }
      while ( v40 );
      v9 = v68;
    }
    v12 = v41;
  }
  if ( v47 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v55, (_SLIST_ENTRY **)&v63, &v48, v52);
  if ( v12 == 1 )
  {
    v45 = (_BYTE)v51 != 0;
    LOBYTE(v51) = -(char)v51;
    *(_DWORD *)(v9 + 68) = v45 ? -1073741790 : -1073741670;
  }
  return v12;
}
