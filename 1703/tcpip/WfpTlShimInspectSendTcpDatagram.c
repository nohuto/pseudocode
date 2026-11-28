/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C00BED28
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C001AC70 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     TlShimCacheMatchedFilterList @ 0x1C00567E4 (TlShimCacheMatchedFilterList.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C005763C (WfpShimGetStorageForClassifyValues.c)
 *     TlShimReleaseLayerCache @ 0x1C0057738 (TlShimReleaseLayerCache.c)
 *     WfpGetProfileIdFromInterface @ 0x1C0059870 (WfpGetProfileIdFromInterface.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0079F38 (TlShimSetOutTransportMetadata.c)
 *     TlShimLookupLayerCache @ 0x1C007A0CC (TlShimLookupLayerCache.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C007A410 (WfpShimClassifyOutToIpFilterAction.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C008189C (WfpShimReturnStorageForClassifyValues.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00BD1A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00BF3DC (TlShimMarshalOutTransportFields.c)
 *     TlShimDirectClassify @ 0x1C00BF61C (TlShimDirectClassify.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimPurgeLayerCache @ 0x1C013C9A8 (TlShimPurgeLayerCache.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        unsigned __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _QWORD *a5,
        int a6,
        int *a7)
{
  unsigned __int16 v7; // r15
  __int64 v9; // rcx
  unsigned __int16 v10; // r12
  unsigned __int16 v11; // r13
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  int ProfileIdFromInterface; // r12d
  unsigned int v15; // ebx
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // r14
  _SLIST_ENTRY *v21; // r14
  int v22; // eax
  void *v23; // r15
  int v24; // ebx
  int v25; // edx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  __int64 v30; // [rsp+20h] [rbp-E0h]
  __int64 v31; // [rsp+28h] [rbp-D8h]
  _BYTE v32[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v33; // [rsp+62h] [rbp-9Eh]
  KIRQL v34[2]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v35; // [rsp+66h] [rbp-9Ah]
  unsigned __int16 v36; // [rsp+68h] [rbp-98h]
  unsigned int v37; // [rsp+6Ch] [rbp-94h] BYREF
  int v38; // [rsp+70h] [rbp-90h] BYREF
  void *v39; // [rsp+78h] [rbp-88h] BYREF
  __int64 v40[2]; // [rsp+80h] [rbp-80h] BYREF
  _SLIST_ENTRY *v41; // [rsp+90h] [rbp-70h] BYREF
  _WORD v42[2]; // [rsp+98h] [rbp-68h] BYREF
  int v43; // [rsp+9Ch] [rbp-64h]
  _SLIST_ENTRY *v44; // [rsp+A0h] [rbp-60h]
  int v45; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v46; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v47[6]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v48[5]; // [rsp+E8h] [rbp-18h] BYREF

  v7 = a2;
  v9 = 16LL;
  v33 = a3;
  v10 = a3;
  v36 = a2;
  v11 = 16;
  v35 = a4;
  v12 = *(_DWORD *)(a1 + 36);
  if ( a2 != 2 )
    v11 = 18;
  v45 = 0;
  v13 = v12 >> 17;
  LOBYTE(v13) = v13 & 1;
  v46 = 0LL;
  v32[0] = 0;
  v37 = v13;
  if ( a2 != 2 )
    v9 = 18LL;
  if ( (unsigned int)KfdIsLayerEmpty(v9) )
  {
    v15 = 0;
    v16 = 1;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x40000800) == 0 )
  {
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      WfpAleCopySecurityRealmIdFromEndpoint(a1, &v45);
    }
    else
    {
      v17 = a5[4];
      if ( *(_DWORD *)(*(_QWORD *)(v17 + 40) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v7, 6LL, a5) == 259 )
        {
LABEL_12:
          v15 = 3;
LABEL_60:
          WfpNamedPoolFree(0x52537049u, &v46);
          return v15;
        }
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(a5[4], v18, *a5, a5[3], 0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v17 + 48);
      }
    }
    if ( *(_QWORD *)(a1 + 312) )
    {
      v39 = (void *)TlShimLookupLayerCache(a1, v11, ProfileIdFromInterface);
      v20 = v39;
      if ( v39 )
      {
        KfdGetLayerCacheEpoch(v11, a1 + 328, v19);
        if ( *(_DWORD *)(a1 + 328) == *((_DWORD *)v39 + 11) )
        {
          LOBYTE(v13) = v37;
          LOWORD(v30) = v33;
          if ( (unsigned __int8)TlShimDirectClassify(
                                  a1,
                                  v7,
                                  (_DWORD)v39,
                                  6,
                                  v30,
                                  v35,
                                  0LL,
                                  (__int64)a5,
                                  a6,
                                  0,
                                  v37,
                                  (__int64)&v38) )
          {
            v16 = v38;
            if ( v38 )
            {
              switch ( v38 )
              {
                case 1:
                  v15 = 0;
                  goto LABEL_27;
                case 2:
                  v15 = 3;
                  goto LABEL_27;
                case 3:
                  v15 = 2;
LABEL_27:
                  TlShimReleaseLayerCache((__int64 *)&v39);
LABEL_47:
                  v10 = v33;
LABEL_48:
                  if ( qword_1C01E23B8 )
                  {
                    v15 = 2;
                    LOWORD(v31) = v35;
                    LOWORD(v30) = v10;
                    v26 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, _DWORD, _DWORD, _QWORD, int, __int64))qword_1C01E23B8)(
                            v7 != 2 ? 0x29 : 0,
                            *a5,
                            a5[1],
                            6LL,
                            v30,
                            v31,
                            a5[6],
                            v16,
                            a1);
                    if ( v26 )
                    {
                      v27 = v26 - 1;
                      if ( v27 )
                      {
                        v28 = v27 - 1;
                        if ( v28 )
                        {
                          if ( v28 != 1 )
                            v15 = 1;
                          goto LABEL_60;
                        }
                        goto LABEL_12;
                      }
                      v15 = 0;
LABEL_57:
                      if ( *((_BYTE *)a5 + 44) && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a1, v7, a5[6]) )
                        v15 = 1;
                      goto LABEL_60;
                    }
                    v15 = 1;
                  }
                  if ( v15 )
                    goto LABEL_60;
                  goto LABEL_57;
              }
            }
            v15 = 1;
            goto LABEL_27;
          }
          TlShimPurgeLayerCache(a1, v20);
          TlShimReleaseLayerCache((__int64 *)&v39);
        }
        else
        {
          TlShimPurgeLayerCache(a1, v39);
          TlShimReleaseLayerCache((__int64 *)&v39);
          LOBYTE(v13) = v37;
        }
      }
    }
    if ( !WfpShimGetStorageForClassifyValues(&v41, &v39, v32, v34) )
    {
      v15 = 1;
      goto LABEL_60;
    }
    v21 = v41;
    v22 = TlShimMarshalOutTransportFields(
            v7,
            6,
            v33,
            v35,
            (__int64)a5,
            ProfileIdFromInterface,
            *((_BYTE *)a5 + 44) != 0,
            (__int64)&v45,
            (__int64)v41);
    v23 = v39;
    v43 = v22;
    v42[0] = v11;
    v44 = v21;
    TlShimSetOutTransportMetadata(v36, a1, a5, a6, v13, v47, v39);
    v40[1] = (__int64)v40;
    v40[0] = (__int64)v40;
    *((_QWORD *)v23 + 64) = v40;
    v24 = KfdClassify(v11, v42, v23, a5[6], 0LL, v48);
    if ( qword_1C01E23B0 && (unsigned int)qword_1C01E23B0(a1, a5[6], &v37, &v38) )
    {
      *((_DWORD *)&v21[10].Next + 2) = v38;
      *((_WORD *)&v21[5].Next + 4) = __ROR2__(v37, 8);
      *((_QWORD *)v23 + 64) = 0LL;
      v24 = KfdClassify(v11, v42, v23, a5[6], 0LL, v48);
      if ( !*((_DWORD *)v23 + 134) )
      {
LABEL_36:
        if ( v24 )
        {
          memset(v48, 0, sizeof(v48));
          LODWORD(v48[0]) = 4097;
        }
        v15 = WfpShimClassifyOutToIpFilterAction((__int64)v48);
        if ( v25 == 4097 )
          v16 = 2 * (BYTE4(v48[3]) & 1);
        else
          v16 = 1;
        if ( v15 == 1 )
        {
          *((_QWORD *)v23 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v11, (int)v42, (int)v23, a5[6], 0, (__int64)v48);
        }
        WfpShimReturnStorageForClassifyValues(&v41, (_SLIST_ENTRY **)&v39, v32, v34);
        v7 = v36;
        goto LABEL_47;
      }
    }
    else if ( !*((_DWORD *)v23 + 134)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)a1,
                     v11,
                     *((_DWORD *)v23 + 132),
                     ProfileIdFromInterface,
                     (__int64)v40,
                     v31) >= 0 )
    {
      goto LABEL_36;
    }
    KfdReleaseCachedFilters(v40);
    goto LABEL_36;
  }
  return 1LL;
}
