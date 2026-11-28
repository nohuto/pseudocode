/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C00BAFFC
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00397D0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     TlShimCacheMatchedFilterList @ 0x1C0001404 (TlShimCacheMatchedFilterList.c)
 *     TlShimReleaseLayerCache @ 0x1C00019C8 (TlShimReleaseLayerCache.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpGetProfileIdFromInterface @ 0x1C005328C (WfpGetProfileIdFromInterface.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0056D74 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0056FBC (WfpShimGetStorageForClassifyValues.c)
 *     TlShimSetOutTransportMetadata @ 0x1C007D7C4 (TlShimSetOutTransportMetadata.c)
 *     TlShimLookupLayerCache @ 0x1C007DE64 (TlShimLookupLayerCache.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C007E1F4 (WfpShimClassifyOutToIpFilterAction.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00BB674 (TlShimMarshalOutTransportFields.c)
 *     TlShimDirectClassify @ 0x1C00BB86C (TlShimDirectClassify.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     TlShimPurgeLayerCache @ 0x1C0135CD0 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C0135FC4 (WfpTlShimInspectFastLoopbackSendDatagram.c)
 */

__int64 __fastcall WfpTlShimInspectSendTcpDatagram(
        __int64 a1,
        __int16 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        _QWORD *a5,
        int a6,
        int *a7)
{
  unsigned __int16 v7; // r15
  __int64 v9; // rcx
  unsigned __int16 v10; // r12
  int v11; // r13d
  int v12; // r14d
  char v13; // r13
  unsigned int v14; // ebx
  int ProfileIdFromInterface; // ecx
  __int64 v16; // rcx
  __int64 v17; // rdx
  void *v19; // r14
  __int64 v20; // rcx
  int v21; // ebx
  _SLIST_ENTRY *v22; // r14
  int v23; // eax
  void *v24; // r15
  int v25; // r13d
  unsigned int v26; // eax
  int v27; // edx
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  _BYTE v33[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int16 v34; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v35; // [rsp+64h] [rbp-9Ch]
  _BYTE v36[2]; // [rsp+66h] [rbp-9Ah] BYREF
  __int16 v37; // [rsp+68h] [rbp-98h]
  int v38; // [rsp+6Ch] [rbp-94h] BYREF
  int v39; // [rsp+70h] [rbp-90h] BYREF
  void *v40; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v41[2]; // [rsp+80h] [rbp-80h] BYREF
  _WORD v42[2]; // [rsp+90h] [rbp-70h] BYREF
  int v43; // [rsp+94h] [rbp-6Ch]
  _SLIST_ENTRY *v44; // [rsp+98h] [rbp-68h]
  _SLIST_ENTRY *v45; // [rsp+A0h] [rbp-60h] BYREF
  int v46; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v47; // [rsp+B0h] [rbp-50h]
  __int64 v48[6]; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD v49[10]; // [rsp+E8h] [rbp-18h] BYREF

  v7 = a2;
  v9 = 18LL;
  v37 = a2;
  v34 = a4;
  v35 = a3;
  if ( a2 == 2 )
    v10 = 16;
  else
    v10 = 18;
  v11 = *(_DWORD *)(a1 + 36);
  v12 = 1;
  v46 = 0;
  v47 = 0LL;
  v13 = (v11 & 0x20000) != 0;
  v33[0] = 0;
  if ( a2 == 2 )
    v9 = 16LL;
  if ( (unsigned int)KfdIsLayerEmpty(v9) )
  {
    v14 = 0;
    goto LABEL_48;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x40000800) != 0 )
    return 1LL;
  if ( a7 )
  {
    ProfileIdFromInterface = *a7;
    v47 = *(_QWORD *)(a1 + 240);
    v46 = *(_DWORD *)(a1 + 232);
LABEL_16:
    v38 = ProfileIdFromInterface;
    goto LABEL_17;
  }
  v16 = a5[4];
  if ( *(_DWORD *)(*(_QWORD *)(v16 + 40) + 20LL) != 131 )
  {
    ProfileIdFromInterface = *(_DWORD *)(v16 + 48);
    goto LABEL_16;
  }
  if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v7, 6LL, a5) == 259 )
    return 3LL;
  ProfileIdFromInterface = WfpGetProfileIdFromInterface(a5[4], v17, *a5, a5[3], 0LL);
  v38 = ProfileIdFromInterface;
LABEL_17:
  if ( *(_QWORD *)(a1 + 312) )
  {
    v40 = (void *)TlShimLookupLayerCache(a1, v10, ProfileIdFromInterface);
    v19 = v40;
    if ( v40 )
    {
      KfdGetLayerCacheEpoch(v10, a1 + 328);
      v20 = a1;
      if ( *(_DWORD *)(a1 + 328) == *((_DWORD *)v40 + 11) )
      {
        if ( (unsigned __int8)TlShimDirectClassify(
                                a1,
                                v7,
                                (_DWORD)v40,
                                6,
                                v35,
                                v34,
                                0LL,
                                (__int64)a5,
                                a6,
                                0,
                                v13,
                                (__int64)&v39) )
        {
          v12 = v39;
          if ( v39 )
          {
            switch ( v39 )
            {
              case 1:
                v14 = 0;
                goto LABEL_29;
              case 2:
                v14 = 3;
                goto LABEL_29;
              case 3:
                v14 = 2;
LABEL_29:
                TlShimReleaseLayerCache((__int64 *)&v40);
                goto LABEL_48;
            }
          }
          v14 = 1;
          goto LABEL_29;
        }
        v20 = a1;
      }
      TlShimPurgeLayerCache(v20, v19);
      TlShimReleaseLayerCache((__int64 *)&v40);
    }
  }
  if ( WfpShimGetStorageForClassifyValues(&v45, (PSLIST_ENTRY *)&v40, v33, v36) )
  {
    v21 = v38;
    v22 = v45;
    v23 = TlShimMarshalOutTransportFields(
            v7,
            6,
            v35,
            v34,
            (__int64)a5,
            v38,
            *((_BYTE *)a5 + 44) != 0,
            (__int64)&v46,
            (__int64)v45);
    v24 = v40;
    v43 = v23;
    v42[0] = v10;
    v44 = v22;
    TlShimSetOutTransportMetadata(v37, a1, a5, a6, v13, v48, v40);
    v41[1] = v41;
    v41[0] = v41;
    *((_QWORD *)v24 + 64) = v41;
    v25 = KfdClassify(v10, v42, v24, a5[6], 0LL, v49);
    if ( qword_1C01BC0B0 && (unsigned int)qword_1C01BC0B0(a1, a5[6], &v38, &v39) )
    {
      *((_DWORD *)&v22[10].Next + 2) = v39;
      *((_WORD *)&v22[5].Next + 4) = __ROR2__(v38, 8);
      *((_QWORD *)v24 + 64) = 0LL;
      v25 = KfdClassify(v10, v42, v24, a5[6], 0LL, v49);
      if ( !*((_DWORD *)v24 + 134) )
      {
LABEL_37:
        if ( v25 )
        {
          memset(v49, 0, sizeof(v49));
          v49[0] = 4097;
        }
        v26 = WfpShimClassifyOutToIpFilterAction((__int64)v49);
        v14 = v26;
        if ( v27 == 4097 )
          v12 = 2 * (v49[7] & 1);
        else
          v12 = 1;
        if ( v26 == 1 )
        {
          *((_QWORD *)v24 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v10, (int)v42, (int)v24, a5[6], 0, (__int64)v49);
        }
        WfpShimReturnStorageForClassifyValues(&v45, (_SLIST_ENTRY **)&v40, v33, v36);
        v7 = v37;
LABEL_48:
        if ( qword_1C01BC0B8 )
        {
          LOWORD(v32) = v34;
          LOWORD(v31) = v35;
          v28 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, __int64))qword_1C01BC0B8)(
                  v7 != 2 ? 0x29 : 0,
                  *a5,
                  a5[1],
                  6LL,
                  v31,
                  v32,
                  a5[6],
                  v12,
                  a1);
          if ( v28 )
          {
            v29 = v28 - 1;
            if ( v29 )
            {
              v30 = v29 - 1;
              if ( v30 )
              {
                if ( v30 == 1 )
                  return 2;
                else
                  return 1;
              }
              else
              {
                return 3;
              }
            }
            v14 = 0;
            goto LABEL_59;
          }
          v14 = 1;
        }
        if ( v14 )
          return v14;
LABEL_59:
        if ( *((_BYTE *)a5 + 44) && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a1, v7, a5[6]) )
          return 1;
        return v14;
      }
    }
    else if ( !*((_DWORD *)v24 + 134)
           || (int)TlShimCacheMatchedFilterList(a1, v10, *((_DWORD *)v24 + 132), v21, (__int64)v41, v32) >= 0 )
    {
      goto LABEL_37;
    }
    KfdReleaseCachedFilters(v41);
    goto LABEL_37;
  }
  return 1LL;
}
