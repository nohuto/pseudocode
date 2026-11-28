/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C0140E34
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C013F31C (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C005F494 (ShimIndicateDiscardNoClassify.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C007A410 (WfpShimClassifyOutToIpFilterAction.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C008189C (WfpShimReturnStorageForClassifyValues.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C013FA00 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C013FA50 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C013FBF8 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C013FD98 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C014023C (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C0140610 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C014073C (WfpNlShimCheckIfPacketAbsorbed.c)
 */

__int64 __fastcall WfpNlShimInspectvSwitchForwardDatagram(
        unsigned int a1,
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
  __int64 v12; // rdx
  unsigned int v13; // ebx
  unsigned int *v14; // r15
  unsigned int v15; // r13d
  int v16; // eax
  __int16 v17; // ax
  bool v18; // zf
  _QWORD *v19; // rsi
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // rdx
  int v24; // r9d
  unsigned int v25; // r8d
  __int64 v26; // r8
  int v27; // ecx
  char StorageForClassifyValues; // al
  void *v29; // rsi
  int v30; // eax
  char v31; // al
  int v32; // r9d
  int v33; // eax
  __int64 v34; // r8
  int v35; // edx
  int v36; // r9d
  unsigned int v37; // r10d
  int v38; // edx
  unsigned __int16 v39; // cx
  _QWORD *v40; // rsi
  int v41; // r15d
  char v42; // r12
  _QWORD *v43; // r14
  __int64 v44; // rax
  __int64 v45; // r8
  __int64 v46; // r8
  bool v47; // cf
  char v49; // [rsp+80h] [rbp-80h]
  char v50; // [rsp+81h] [rbp-7Fh]
  _BYTE v51[2]; // [rsp+82h] [rbp-7Eh] BYREF
  int v52; // [rsp+84h] [rbp-7Ch]
  KIRQL v53[4]; // [rsp+88h] [rbp-78h] BYREF
  int v54; // [rsp+8Ch] [rbp-74h]
  unsigned int v55; // [rsp+90h] [rbp-70h]
  int v56; // [rsp+94h] [rbp-6Ch]
  _DWORD *v57; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v58; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v59; // [rsp+A4h] [rbp-5Ch]
  __int64 DestinationInterface; // [rsp+A8h] [rbp-58h]
  int v61; // [rsp+B0h] [rbp-50h] BYREF
  int v62; // [rsp+B4h] [rbp-4Ch]
  int v63; // [rsp+B8h] [rbp-48h]
  unsigned int v64; // [rsp+BCh] [rbp-44h]
  void *v65; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v66[2]; // [rsp+C8h] [rbp-38h] BYREF
  _WORD v67[2]; // [rsp+D8h] [rbp-28h] BYREF
  int v68; // [rsp+DCh] [rbp-24h]
  _DWORD *v69; // [rsp+E0h] [rbp-20h]
  __int64 v70; // [rsp+E8h] [rbp-18h]
  _BYTE v71[16]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v72[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v73[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v74[16]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v75[16]; // [rsp+130h] [rbp+30h] BYREF
  __int64 v76[5]; // [rsp+140h] [rbp+40h] BYREF

  v9 = a7;
  LOBYTE(v10) = 0;
  v63 = a3;
  v12 = a1;
  v64 = a1;
  v13 = 1;
  LOBYTE(v8) = 0;
  LOBYTE(a1) = 0;
  v62 = a4;
  v14 = 0LL;
  v70 = a7;
  v15 = 0;
  v58 = 1;
  v16 = 1;
  v54 = v8;
  v51[0] = 0;
  v65 = 0LL;
  v50 = 0;
  DestinationInterface = 0LL;
  v59 = 0;
  v55 = a1;
  v49 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v16 = *(_DWORD *)(a7 + 12);
  v56 = v16;
  if ( (_DWORD)v12 )
  {
    v18 = v16 == 1;
    v17 = 75;
    if ( !v18 )
      v17 = 77;
  }
  else
  {
    if ( v16 == 1 )
    {
      v52 = 74;
      goto LABEL_10;
    }
    v17 = 76;
  }
  LOWORD(v52) = v17;
LABEL_10:
  if ( *(_BYTE *)(a2 + 72) )
  {
    v19 = *(_QWORD **)(a2 + 64);
    if ( v19 )
    {
      do
      {
        v20 = FwppGetvSwitchNblContext(v19);
        if ( !v20 )
        {
          v21 = FwppNetBufferListAssociateContext(1LL, v19, 0xFFFFLL);
          LOBYTE(v10) = 0;
          if ( v21 )
            goto LABEL_99;
          FwppReferencevSwitchNblContext(a7);
          v20 = a7;
        }
        FwppReferencevSwitchNblContext(v20);
        NetioReferenceNetBufferList(v19, v22);
        v19 = (_QWORD *)*v19;
        LOBYTE(v10) = 0;
      }
      while ( v19 );
      LOBYTE(a1) = v55;
    }
    LOBYTE(v8) = v54;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64), v12);
    FwppReferencevSwitchNblContext(a7);
    LOBYTE(a1) = v55;
    LOBYTE(v10) = 0;
  }
  v23 = *(_QWORD *)(a7 + 56);
  if ( v23 && !*(_BYTE *)(a7 + 73) )
  {
    v24 = *(_DWORD *)(v23 + 12);
    v15 = 0;
    a1 = (unsigned __int8)a1;
    if ( v24 == 1 )
      a1 = 1;
    v25 = *(_DWORD *)(v23 + 8);
    v55 = a1;
    if ( v25 )
    {
      do
      {
        if ( (*(_BYTE *)(v15 * *(_DWORD *)(v23 + 4) + *(_QWORD *)(v23 + 16) + 6LL) & 1) == 0 )
          break;
        ++v15;
      }
      while ( v15 < v25 );
      LOBYTE(v10) = 0;
    }
    if ( v15 == v24 )
    {
      v13 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_99;
    }
    v14 = (unsigned int *)(*(_QWORD *)(v23 + 16) + v15 * *(_DWORD *)(v23 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v14,
                             *((unsigned __int16 *)v14 + 2));
  }
  if ( *(_BYTE *)(a2 + 72)
    || v56 != 1 && !(_BYTE)v55
    || !a8
    || !*(_QWORD *)(a8 + 200)
    || (unsigned int)NetioFlowRetrieveContext(a8, 1LL, NlShimReferenceFwLayerCache, &v57)
    || !v57 )
  {
    goto LABEL_54;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v52, &v61, v26);
  if ( v57[22] == v61 )
  {
    if ( DestinationInterface )
      v27 = *(_DWORD *)(DestinationInterface + 1040);
    else
      v27 = 0;
    if ( v57[6] == v27 )
    {
      if ( NlShimFwLayerDirectClassify((__int64)&v58, v52, v57, a2, 0LL, a7, DestinationInterface, &v58) )
      {
        v13 = v58;
        WfpNlShimCheckIfPacketAbsorbed(v58, *(_QWORD *)(a2 + 64));
        v8 = (unsigned __int8)v8;
        if ( v13 == 1 )
          v8 = 1;
        v54 = v8;
        if ( v14 && v13 )
        {
          *(_BYTE *)(a7 + 64) = 1;
          NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v15);
        }
        NLShimDereferenceFwLayerCache((void **)&v57);
        LOBYTE(v10) = 0;
        goto LABEL_99;
      }
      NetioFlowRemoveContext(a8, 1LL);
      v13 = v58;
      goto LABEL_53;
    }
  }
  else
  {
    v57[22] = v61;
  }
  NetioFlowRemoveContext(a8, 1LL);
LABEL_53:
  NLShimDereferenceFwLayerCache((void **)&v57);
LABEL_54:
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((_SLIST_ENTRY **)&v57, &v65, v51, v53);
  LOBYTE(v10) = 0;
  v50 = StorageForClassifyValues;
  if ( StorageForClassifyValues )
  {
    v29 = v65;
    while ( 1 )
    {
      v68 = NlShimMarshalvSwitchFwLayerFields(
              v64,
              (_DWORD ***)a2,
              v63,
              v62,
              a5,
              a6,
              a7,
              DestinationInterface,
              v56,
              (__int64)v75,
              (__int64)v74,
              (__int64)v73,
              (__int64)v72,
              (__int64)v71,
              (__int64)v57);
      v67[0] = v52;
      v69 = v57;
      memset(v29, 0, 0x250uLL);
      NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v49, (__int64)v29);
      if ( !*(_BYTE *)(a2 + 72) && a8 && (v56 == 1 || (_BYTE)v55) )
      {
        v66[1] = v66;
        v66[0] = v66;
        *((_QWORD *)v29 + 64) = v66;
      }
      if ( (unsigned int)KfdClassify((unsigned __int16)v52, v67, v29, *(_QWORD *)(a2 + 64), 0LL, v76) )
      {
        memset(v76, 0, sizeof(v76));
        LODWORD(v76[0]) = 4097;
      }
      else
      {
        v30 = WfpShimClassifyOutToIpFilterAction((__int64)v76);
        WfpNlShimCheckIfPacketAbsorbed(v30, *(_QWORD *)(a2 + 64));
        if ( LODWORD(v76[0]) == 4097 )
        {
          v31 = v54;
          if ( (v76[3] & 0x100000000LL) == 0 )
            v31 = 1;
          LOBYTE(v54) = v31;
        }
        if ( !*(_BYTE *)(a2 + 72) && a8 && *((_DWORD *)v29 + 134) && (v56 == 1 || (_BYTE)v55) )
        {
          v32 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
          if ( (int)NlShimCacheMatchedFwLayerFilterList(
                      a8,
                      *((_DWORD *)v29 + 132),
                      0LL,
                      v32,
                      *((_QWORD *)v29 + 64),
                      (__int64)v67,
                      1) < 0 )
            KfdReleaseCachedFilters(v66);
        }
      }
      if ( *(_QWORD *)(a7 + 56) )
      {
        if ( LODWORD(v76[0]) == 4097 )
        {
          if ( (v76[3] & 0x100000000LL) == 0 )
            *(_BYTE *)(a7 + 64) = 1;
          v33 = NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v15);
          LOBYTE(v10) = 0;
          if ( v33 )
            goto LABEL_99;
        }
        else
        {
          ++v59;
        }
        v34 = *(_QWORD *)(a7 + 56);
        v35 = v15 + 1;
        v36 = -1;
        v37 = *(_DWORD *)(v34 + 8);
        if ( v15 + 1 < v37 )
        {
          while ( (*(_BYTE *)((unsigned int)(v35 * *(_DWORD *)(v34 + 4)) + *(_QWORD *)(v34 + 16) + 6LL) & 1) != 0 )
          {
            if ( ++v35 >= v37 )
              goto LABEL_90;
          }
          v36 = v35;
        }
LABEL_90:
        v15 = v36;
        if ( v36 == -1 )
        {
          v14 = 0LL;
        }
        else
        {
          v14 = (unsigned int *)(*(_QWORD *)(v34 + 16) + (unsigned int)(v36 * *(_DWORD *)(v34 + 4)));
          DestinationInterface = FwppvSwitchGetDestinationInterface(
                                   *(_QWORD *)(a7 + 136),
                                   *v14,
                                   *((unsigned __int16 *)v14 + 2));
          v49 = 1;
        }
      }
      v13 = WfpShimClassifyOutToIpFilterAction((__int64)v76);
      if ( v13 && v59 > (unsigned int)v10 )
        v13 = v10;
      if ( v13 == v38 )
      {
        v39 = v52;
        *((_QWORD *)v29 + 64) = v10;
        ShimIndicateDiscardNoClassify(v39, (__int64)v67, (__int64)v29, *(_QWORD *)(a2 + 64), v10, v76[2]);
        LOBYTE(v10) = 0;
      }
      if ( !v14 )
        goto LABEL_99;
    }
  }
  v13 = 1;
LABEL_99:
  if ( *(_BYTE *)(a2 + 72) == (_BYTE)v10 )
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL, v46);
  }
  else
  {
    v40 = *(_QWORD **)(a2 + 64);
    v41 = v13;
    v42 = 1;
    v43 = v40;
    if ( v40 )
    {
      do
      {
        v40 = (_QWORD *)*v40;
        v44 = FwppGetvSwitchNblContext(v43);
        if ( v13 != 3 )
        {
          *v43 = 0LL;
          if ( v42 )
          {
            v42 = 0;
            v41 = v13;
          }
          if ( v41 != v13 )
          {
            v13 = 1;
            v41 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v44);
        *((_DWORD *)v43 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v43, 0LL, v45);
        v43 = v40;
      }
      while ( v40 );
      v9 = v70;
    }
    v13 = v41;
  }
  if ( v50 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v57, (_SLIST_ENTRY **)&v65, v51, v53);
  if ( v13 == 1 )
  {
    v47 = (_BYTE)v54 != 0;
    LOBYTE(v54) = -(char)v54;
    *(_DWORD *)(v9 + 68) = v47 ? -1073741790 : -1073741670;
  }
  return v13;
}
