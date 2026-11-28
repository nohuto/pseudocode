/*
 * XREFs of WfpNlShimInspectvSwitchForwardDatagram @ 0x1C014AB88
 * Callers:
 *     IppInspectForwardedvSwitchPacket @ 0x1C0148F00 (IppInspectForwardedvSwitchPacket.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0065FA8 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0143988 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C01460B4 (WfpShimClassifyOutToIpFilterAction.c)
 *     NLShimDereferenceFwLayerCache @ 0x1C01496F0 (NLShimDereferenceFwLayerCache.c)
 *     NlShimCacheMatchedFwLayerFilterList @ 0x1C0149740 (NlShimCacheMatchedFwLayerFilterList.c)
 *     NlShimExcludeDestinationForNblChain @ 0x1C01498E8 (NlShimExcludeDestinationForNblChain.c)
 *     NlShimFwLayerDirectClassify @ 0x1C0149A88 (NlShimFwLayerDirectClassify.c)
 *     NlShimMarshalvSwitchFwLayerFields @ 0x1C0149F28 (NlShimMarshalvSwitchFwLayerFields.c)
 *     NlShimSetvSwitchLayerMetadata @ 0x1C014A308 (NlShimSetvSwitchLayerMetadata.c)
 *     WfpNlShimCheckIfPacketAbsorbed @ 0x1C014A43C (WfpNlShimCheckIfPacketAbsorbed.c)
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
  int v8; // r12d
  __int64 v9; // rdi
  __int64 v10; // r10
  __int64 v11; // rsi
  unsigned int v13; // ebx
  unsigned int *v15; // r14
  unsigned int v16; // r13d
  int v17; // ecx
  int v18; // eax
  __int16 v19; // ax
  _QWORD *i; // rsi
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  int v24; // r9d
  unsigned int v25; // r8d
  char v26; // si
  int v27; // ecx
  char StorageForClassifyValues; // al
  void *v29; // rsi
  int v30; // eax
  int v31; // r9d
  int v32; // eax
  __int64 v33; // r8
  int v34; // edx
  int v35; // r9d
  unsigned int v36; // r10d
  int v37; // edx
  unsigned __int16 v38; // cx
  _QWORD *v39; // r15
  int v40; // r14d
  _QWORD *v41; // r12
  char v42; // r13
  __int64 v43; // rax
  bool v44; // zf
  char v45; // cl
  bool v46; // cf
  bool v48; // [rsp+80h] [rbp-80h]
  char v49; // [rsp+81h] [rbp-7Fh]
  char v50; // [rsp+82h] [rbp-7Eh]
  char v51; // [rsp+83h] [rbp-7Dh] BYREF
  KIRQL v52[4]; // [rsp+84h] [rbp-7Ch] BYREF
  int v53; // [rsp+88h] [rbp-78h]
  int v54; // [rsp+8Ch] [rbp-74h]
  int v55; // [rsp+90h] [rbp-70h]
  _DWORD *v56; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v57; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v58; // [rsp+A4h] [rbp-5Ch]
  __int64 DestinationInterface; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  int v61; // [rsp+B8h] [rbp-48h] BYREF
  int v62; // [rsp+BCh] [rbp-44h]
  int v63; // [rsp+C0h] [rbp-40h]
  int v64; // [rsp+C4h] [rbp-3Ch]
  void *v65; // [rsp+C8h] [rbp-38h] BYREF
  _QWORD v66[2]; // [rsp+D0h] [rbp-30h] BYREF
  _WORD v67[2]; // [rsp+E0h] [rbp-20h] BYREF
  int v68; // [rsp+E4h] [rbp-1Ch]
  _DWORD *v69; // [rsp+E8h] [rbp-18h]
  __int64 v70; // [rsp+F0h] [rbp-10h]
  _BYTE v71[16]; // [rsp+F8h] [rbp-8h] BYREF
  _BYTE v72[16]; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v73[16]; // [rsp+118h] [rbp+18h] BYREF
  _BYTE v74[16]; // [rsp+128h] [rbp+28h] BYREF
  _BYTE v75[16]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v76[5]; // [rsp+148h] [rbp+48h] BYREF

  v9 = a7;
  LOBYTE(v10) = 0;
  v11 = a8;
  LOBYTE(v8) = 0;
  v63 = a3;
  v64 = a1;
  v13 = 1;
  v62 = a4;
  v70 = a7;
  v15 = 0LL;
  v60 = a8;
  v16 = 0;
  v57 = 1;
  v17 = 1;
  v55 = v8;
  v51 = 0;
  v65 = 0LL;
  v50 = 0;
  DestinationInterface = 0LL;
  v58 = 0;
  v48 = 0;
  v49 = 0;
  if ( !*(_BYTE *)(a7 + 73) )
    v17 = *(_DWORD *)(a7 + 12);
  v54 = v17;
  if ( a1 )
  {
    v19 = 75;
    if ( v17 != 1 )
      v19 = 77;
    LOWORD(v53) = v19;
  }
  else
  {
    v18 = 74;
    if ( v17 != 1 )
      LOWORD(v18) = 76;
    v53 = v18;
  }
  if ( *(_BYTE *)(a2 + 72) )
  {
    for ( i = *(_QWORD **)(a2 + 64); i; LOBYTE(v10) = 0 )
    {
      v21 = FwppGetvSwitchNblContext(i);
      if ( !v21 )
      {
        v22 = FwppNetBufferListAssociateContext(1LL, i, 0xFFFFLL);
        LOBYTE(v10) = 0;
        if ( v22 )
        {
          v26 = 1;
          goto LABEL_95;
        }
        FwppReferencevSwitchNblContext(a7);
        v21 = a7;
      }
      FwppReferencevSwitchNblContext(v21);
      NetioReferenceNetBufferList(i);
      i = (_QWORD *)*i;
    }
    v11 = v60;
  }
  else
  {
    NetioReferenceNetBufferList(*(_QWORD *)(a2 + 64));
    FwppReferencevSwitchNblContext(a7);
    LOBYTE(v10) = 0;
  }
  v23 = *(_QWORD *)(a7 + 56);
  if ( v23 && !*(_BYTE *)(a7 + 73) )
  {
    v24 = *(_DWORD *)(v23 + 12);
    v16 = 0;
    v25 = *(_DWORD *)(v23 + 8);
    v48 = v24 == 1;
    if ( v25 )
    {
      do
      {
        if ( (*(_BYTE *)(v16 * *(_DWORD *)(v23 + 4) + *(_QWORD *)(v23 + 16) + 6LL) & 1) == 0 )
          break;
        ++v16;
      }
      while ( v16 < v25 );
      LOBYTE(v10) = 0;
    }
    if ( v16 == v24 )
    {
      v13 = 0;
      *(_DWORD *)(a7 + 68) = 0;
      goto LABEL_94;
    }
    v15 = (unsigned int *)(*(_QWORD *)(v23 + 16) + v16 * *(_DWORD *)(v23 + 4));
    DestinationInterface = FwppvSwitchGetDestinationInterface(
                             *(_QWORD *)(a7 + 136),
                             *v15,
                             *((unsigned __int16 *)v15 + 2));
  }
  if ( *(_BYTE *)(a2 + 72)
    || v54 != 1 && !v48
    || !v11
    || !*(_QWORD *)(v11 + 200)
    || (unsigned int)NetioFlowRetrieveContext(v11, 1LL, NlShimReferenceFwLayerCache, &v56)
    || !v56 )
  {
    goto LABEL_49;
  }
  KfdGetLayerCacheEpoch((unsigned __int16)v53, &v61);
  if ( v56[22] == v61 )
  {
    if ( DestinationInterface )
      v27 = *(_DWORD *)(DestinationInterface + 1040);
    else
      v27 = 0;
    if ( v56[6] == v27 )
    {
      if ( NlShimFwLayerDirectClassify((__int64)&v57, v53, v56, a2, 0LL, a7, DestinationInterface, &v57) )
      {
        v13 = v57;
        WfpNlShimCheckIfPacketAbsorbed(v57, *(_QWORD *)(a2 + 64));
        v26 = 1;
        v55 = v13 == 1;
        if ( v15 && v13 )
        {
          *(_BYTE *)(a7 + 64) = 1;
          NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v16);
        }
        NLShimDereferenceFwLayerCache((void **)&v56);
        LOBYTE(v10) = 0;
        goto LABEL_95;
      }
      NetioFlowRemoveContext(v11, 1LL);
      v13 = v57;
      goto LABEL_48;
    }
  }
  else
  {
    v56[22] = v61;
  }
  NetioFlowRemoveContext(v11, 1LL);
LABEL_48:
  NLShimDereferenceFwLayerCache((void **)&v56);
LABEL_49:
  StorageForClassifyValues = WfpShimGetStorageForClassifyValues((PSLIST_ENTRY *)&v56, (PSLIST_ENTRY *)&v65, &v51, v52);
  LOBYTE(v10) = 0;
  v50 = StorageForClassifyValues;
  if ( !StorageForClassifyValues )
  {
    v26 = 1;
    v13 = 1;
    goto LABEL_95;
  }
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
            v54,
            (__int64)v75,
            (__int64)v74,
            (__int64)v73,
            (__int64)v72,
            (__int64)v71,
            (__int64)v56);
    v67[0] = v53;
    v69 = v56;
    memset(v29, 0, 0x250uLL);
    NlShimSetvSwitchLayerMetadata(a7, DestinationInterface, v49, (__int64)v29);
    if ( !*(_BYTE *)(a2 + 72) && v60 && (v54 == 1 || v48) )
    {
      v66[1] = v66;
      v66[0] = v66;
      *((_QWORD *)v29 + 64) = v66;
    }
    if ( (unsigned int)KfdClassify((unsigned __int16)v53, v67, v29, *(_QWORD *)(a2 + 64), 0LL, v76) )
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
        v8 = (unsigned __int8)v8;
        if ( (v76[3] & 0x100000000LL) == 0 )
          v8 = 1;
      }
      if ( !*(_BYTE *)(a2 + 72) && v60 && *((_DWORD *)v29 + 134) && (v54 == 1 || v48) )
      {
        v31 = DestinationInterface ? *(_DWORD *)(DestinationInterface + 1040) : 0;
        if ( (int)NlShimCacheMatchedFwLayerFilterList(
                    v60,
                    *((_DWORD *)v29 + 132),
                    0LL,
                    v31,
                    *((_QWORD *)v29 + 64),
                    (__int64)v67,
                    1) < 0 )
          KfdReleaseCachedFilters(v66);
      }
    }
    if ( *(_QWORD *)(a7 + 56) )
      break;
LABEL_87:
    v13 = WfpShimClassifyOutToIpFilterAction((__int64)v76);
    if ( v13 && v58 > (unsigned int)v10 )
      v13 = v10;
    if ( v13 == v37 )
    {
      v38 = v53;
      *((_QWORD *)v29 + 64) = v10;
      ShimIndicateDiscardNoClassify(v38, (__int64)v67, (__int64)v29, *(_QWORD *)(a2 + 64), v10, v76[2]);
      LOBYTE(v10) = 0;
    }
    if ( !v15 )
      goto LABEL_93;
  }
  if ( LODWORD(v76[0]) != 4097 )
  {
    ++v58;
LABEL_79:
    v33 = *(_QWORD *)(a7 + 56);
    v34 = v16 + 1;
    v35 = -1;
    v36 = *(_DWORD *)(v33 + 8);
    if ( v16 + 1 < v36 )
    {
      while ( (*(_BYTE *)((unsigned int)(v34 * *(_DWORD *)(v33 + 4)) + *(_QWORD *)(v33 + 16) + 6LL) & 1) != 0 )
      {
        if ( ++v34 >= v36 )
          goto LABEL_84;
      }
      v35 = v34;
    }
LABEL_84:
    v16 = v35;
    if ( v35 == -1 )
    {
      v15 = 0LL;
    }
    else
    {
      v15 = (unsigned int *)(*(_QWORD *)(v33 + 16) + (unsigned int)(v35 * *(_DWORD *)(v33 + 4)));
      DestinationInterface = FwppvSwitchGetDestinationInterface(
                               *(_QWORD *)(a7 + 136),
                               *v15,
                               *((unsigned __int16 *)v15 + 2));
      v49 = 1;
    }
    goto LABEL_87;
  }
  if ( (v76[3] & 0x100000000LL) == 0 )
    *(_BYTE *)(a7 + 64) = 1;
  v32 = NlShimExcludeDestinationForNblChain(a7, *(_QWORD **)(a2 + 64), v16);
  LOBYTE(v10) = 0;
  if ( !v32 )
    goto LABEL_79;
LABEL_93:
  v55 = v8;
LABEL_94:
  v26 = 1;
LABEL_95:
  if ( *(_BYTE *)(a2 + 72) == (_BYTE)v10 )
  {
    FwppDereferencevSwitchNblContext(a7);
    NetioDereferenceNetBufferList(*(_QWORD *)(a2 + 64), 0LL);
  }
  else
  {
    v39 = *(_QWORD **)(a2 + 64);
    v40 = v13;
    v41 = v39;
    if ( v39 )
    {
      do
      {
        v39 = (_QWORD *)*v39;
        v42 = v26;
        v43 = FwppGetvSwitchNblContext(v41);
        if ( v13 != 3 )
        {
          v44 = v26 == 0;
          v45 = v26;
          v26 = 0;
          *v41 = 0LL;
          if ( !v44 )
            v40 = v13;
          if ( !v42 )
            v26 = v45;
          if ( v40 != v13 )
          {
            v13 = 1;
            v40 = 1;
          }
        }
        FwppDereferencevSwitchNblContext(v43);
        *((_DWORD *)v41 + 34) &= ~0x800000u;
        NetioDereferenceNetBufferList(v41, 0LL);
        v41 = v39;
      }
      while ( v39 );
      v9 = v70;
    }
    v13 = v40;
  }
  if ( v50 )
    WfpShimReturnStorageForClassifyValues((_SLIST_ENTRY **)&v56, (_SLIST_ENTRY **)&v65, &v51, v52);
  if ( v13 == 1 )
  {
    v46 = (_BYTE)v55 != 0;
    LOBYTE(v55) = -(char)v55;
    *(_DWORD *)(v9 + 68) = v46 ? -1073741790 : -1073741670;
  }
  return v13;
}
