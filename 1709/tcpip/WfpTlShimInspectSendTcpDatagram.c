/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C0146204
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00454C0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C00968E4 (WfpGetProfileIdFromInterface.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C00AB3A8 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C01437F8 (WfpShimGetStorageForClassifyValues.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0143988 (WfpShimReturnStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0144BB0 (TlShimCacheMatchedFilterList.c)
 *     TlShimDirectClassify @ 0x1C0144D28 (TlShimDirectClassify.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     TlShimLookupLayerCache @ 0x1C0145378 (TlShimLookupLayerCache.c)
 *     TlShimMarshalOutTransportFields @ 0x1C0145564 (TlShimMarshalOutTransportFields.c)
 *     TlShimPurgeLayerCache @ 0x1C0145880 (TlShimPurgeLayerCache.c)
 *     TlShimReleaseLayerCache @ 0x1C01458F0 (TlShimReleaseLayerCache.c)
 *     TlShimSetOutTransportMetadata @ 0x1C0145C60 (TlShimSetOutTransportMetadata.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C01460B4 (WfpShimClassifyOutToIpFilterAction.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        __int64 a5,
        int a6,
        unsigned int *a7)
{
  __int16 v7; // r15
  __int64 v9; // rcx
  unsigned __int16 v10; // r12
  unsigned __int16 v11; // r13
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int ProfileIdFromInterface; // r12d
  unsigned int v15; // ebx
  int v16; // r14d
  __int64 v17; // rcx
  __int64 v18; // rdx
  void *v19; // r14
  _SLIST_ENTRY *v20; // r14
  int v21; // eax
  void *v22; // r15
  int v23; // ebx
  int v24; // edx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v29; // [rsp+20h] [rbp-E0h]
  __int64 v30; // [rsp+28h] [rbp-D8h]
  _BYTE v31[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v32; // [rsp+62h] [rbp-9Eh]
  KIRQL v33[2]; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned __int16 v34; // [rsp+66h] [rbp-9Ah]
  __int16 v35; // [rsp+68h] [rbp-98h]
  unsigned int v36; // [rsp+6Ch] [rbp-94h] BYREF
  int v37; // [rsp+70h] [rbp-90h] BYREF
  void *v38; // [rsp+78h] [rbp-88h] BYREF
  __int64 v39[2]; // [rsp+80h] [rbp-80h] BYREF
  _SLIST_ENTRY *v40; // [rsp+90h] [rbp-70h] BYREF
  _WORD v41[2]; // [rsp+98h] [rbp-68h] BYREF
  int v42; // [rsp+9Ch] [rbp-64h]
  _SLIST_ENTRY *v43; // [rsp+A0h] [rbp-60h]
  int v44; // [rsp+A8h] [rbp-58h] BYREF
  PVOID v45; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v46[6]; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v47[5]; // [rsp+E8h] [rbp-18h] BYREF

  v7 = a2;
  v9 = 16LL;
  v32 = a3;
  v10 = a3;
  v35 = a2;
  v11 = 16;
  v34 = a4;
  v12 = *(_DWORD *)(a1 + 36);
  if ( a2 != 2 )
    v11 = 18;
  v44 = 0;
  v13 = v12 >> 17;
  LOBYTE(v13) = v13 & 1;
  v45 = 0LL;
  v31[0] = 0;
  v36 = v13;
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
      WfpAleCopySecurityRealmIdFromEndpoint(a1, (__int64)&v44);
    }
    else
    {
      v17 = *(_QWORD *)(a5 + 32);
      if ( *(_DWORD *)(*(_QWORD *)(v17 + 40) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v7, 6, a5) == 259 )
        {
LABEL_12:
          v15 = 3;
LABEL_60:
          WfpNamedPoolFree(0x52537049u, &v45);
          return v15;
        }
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(
                                   *(_QWORD *)(a5 + 32),
                                   v18,
                                   *(_QWORD *)a5,
                                   *(_QWORD *)(a5 + 24),
                                   0LL);
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v17 + 48);
      }
    }
    if ( *(_QWORD *)(a1 + 312) )
    {
      v38 = (void *)TlShimLookupLayerCache(a1, v11, ProfileIdFromInterface);
      v19 = v38;
      if ( v38 )
      {
        KfdGetLayerCacheEpoch(v11, a1 + 328);
        if ( *(_DWORD *)(a1 + 328) == *((_DWORD *)v38 + 11) )
        {
          LOBYTE(v13) = v36;
          if ( TlShimDirectClassify(a1, v7, (__int64)v38, 6, v32, v34, 0LL, a5, a6, 0, v36, &v37) )
          {
            v16 = v37;
            if ( v37 )
            {
              switch ( v37 )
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
                  TlShimReleaseLayerCache((volatile signed __int32 **)&v38);
LABEL_47:
                  v10 = v32;
LABEL_48:
                  if ( qword_1C01F4338 )
                  {
                    v15 = 2;
                    LOWORD(v30) = v34;
                    LOWORD(v29) = v10;
                    v25 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, __int64))qword_1C01F4338)(
                            v7 != 2 ? 0x29 : 0,
                            *(_QWORD *)a5,
                            *(_QWORD *)(a5 + 8),
                            6LL,
                            v29,
                            v30,
                            *(_QWORD *)(a5 + 48),
                            v16,
                            a1);
                    if ( v25 )
                    {
                      v26 = v25 - 1;
                      if ( v26 )
                      {
                        v27 = v26 - 1;
                        if ( v27 )
                        {
                          if ( v27 != 1 )
                            v15 = 1;
                          goto LABEL_60;
                        }
                        goto LABEL_12;
                      }
                      v15 = 0;
LABEL_57:
                      if ( *(_BYTE *)(a5 + 44)
                        && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a1, v7, *(_QWORD *)(a5 + 48)) )
                      {
                        v15 = 1;
                      }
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
          TlShimPurgeLayerCache(a1, (__int64)v19);
          TlShimReleaseLayerCache((volatile signed __int32 **)&v38);
        }
        else
        {
          TlShimPurgeLayerCache(a1, (__int64)v38);
          TlShimReleaseLayerCache((volatile signed __int32 **)&v38);
          LOBYTE(v13) = v36;
        }
      }
    }
    if ( !WfpShimGetStorageForClassifyValues(&v40, (PSLIST_ENTRY *)&v38, v31, v33) )
    {
      v15 = 1;
      goto LABEL_60;
    }
    v20 = v40;
    v21 = TlShimMarshalOutTransportFields(
            v7,
            6u,
            v32,
            v34,
            (__int64 *)a5,
            ProfileIdFromInterface,
            *(_BYTE *)(a5 + 44) != 0,
            (__int64)&v44,
            (__int64)v40);
    v22 = v38;
    v42 = v21;
    v41[0] = v11;
    v43 = v20;
    TlShimSetOutTransportMetadata(v35, a1, (__int64 *)a5, a6, v13, v46, v38);
    v39[1] = (__int64)v39;
    v39[0] = (__int64)v39;
    *((_QWORD *)v22 + 64) = v39;
    v23 = KfdClassify(v11, v41, v22, *(_QWORD *)(a5 + 48), 0LL, v47);
    if ( qword_1C01F4330 && (unsigned int)qword_1C01F4330(a1, *(_QWORD *)(a5 + 48), &v36, &v37) )
    {
      *((_DWORD *)&v20[10].Next + 2) = v37;
      *((_WORD *)&v20[5].Next + 4) = __ROR2__(v36, 8);
      *((_QWORD *)v22 + 64) = 0LL;
      v23 = KfdClassify(v11, v41, v22, *(_QWORD *)(a5 + 48), 0LL, v47);
      if ( !*((_DWORD *)v22 + 134) )
      {
LABEL_36:
        if ( v23 )
        {
          memset(v47, 0, sizeof(v47));
          LODWORD(v47[0]) = 4097;
        }
        v15 = WfpShimClassifyOutToIpFilterAction((__int64)v47);
        if ( v24 == 4097 )
          v16 = 2 * (BYTE4(v47[3]) & 1);
        else
          v16 = 1;
        if ( v15 == 1 )
        {
          *((_QWORD *)v22 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v11, (int)v41, (int)v22, *(_QWORD *)(a5 + 48), 0, (__int64)v47);
        }
        WfpShimReturnStorageForClassifyValues(&v40, (_SLIST_ENTRY **)&v38, v31, v33);
        v7 = v35;
        goto LABEL_47;
      }
    }
    else if ( !*((_DWORD *)v22 + 134)
           || (int)TlShimCacheMatchedFilterList(
                     (PKSPIN_LOCK)a1,
                     v11,
                     *((_DWORD *)v22 + 132),
                     ProfileIdFromInterface,
                     (__int64)v39,
                     v30) >= 0 )
    {
      goto LABEL_36;
    }
    KfdReleaseCachedFilters(v39);
    goto LABEL_36;
  }
  return 1LL;
}
