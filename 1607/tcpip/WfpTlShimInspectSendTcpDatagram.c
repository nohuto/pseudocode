/*
 * XREFs of WfpTlShimInspectSendTcpDatagram @ 0x1C00C376C
 * Callers:
 *     IppInspectLocalDatagramsOut @ 0x1C00479A0 (IppInspectLocalDatagramsOut.c)
 * Callees:
 *     TlShimSetOutTransportMetadata @ 0x1C00173F4 (TlShimSetOutTransportMetadata.c)
 *     TlShimLookupLayerCache @ 0x1C001DF4C (TlShimLookupLayerCache.c)
 *     WfpShimClassifyOutToIpFilterAction @ 0x1C001E47C (WfpShimClassifyOutToIpFilterAction.c)
 *     WfpGetProfileIdFromInterface @ 0x1C001E538 (WfpGetProfileIdFromInterface.c)
 *     TlShimReleaseLayerCache @ 0x1C007718C (TlShimReleaseLayerCache.c)
 *     WfpShimReturnStorageForClassifyValues @ 0x1C0077D30 (WfpShimReturnStorageForClassifyValues.c)
 *     WfpShimGetStorageForClassifyValues @ 0x1C0077E64 (WfpShimGetStorageForClassifyValues.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0077F4C (TlShimCacheMatchedFilterList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     TlShimMarshalOutTransportFields @ 0x1C00C3DF8 (TlShimMarshalOutTransportFields.c)
 *     TlShimDirectClassify @ 0x1C00C4024 (TlShimDirectClassify.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimPurgeLayerCache @ 0x1C013DF64 (TlShimPurgeLayerCache.c)
 *     WfpTlShimInspectFastLoopbackSendDatagram @ 0x1C013E258 (WfpTlShimInspectFastLoopbackSendDatagram.c)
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
  unsigned __int16 v9; // r12
  int v10; // r13d
  int v11; // r14d
  char v12; // r13
  __int64 v13; // rcx
  int ProfileIdFromInterface; // ebx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rdx
  void *v18; // r14
  __int64 v19; // rcx
  int v20; // ebx
  _SLIST_ENTRY *v21; // r14
  int v22; // eax
  void *v23; // r15
  int v24; // r13d
  unsigned int v25; // eax
  int v26; // edx
  int v27; // eax
  int v28; // eax
  int v29; // eax
  int v31; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  char v33; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+61h] [rbp-9Fh] BYREF
  unsigned __int16 v35; // [rsp+62h] [rbp-9Eh]
  unsigned __int16 v36; // [rsp+64h] [rbp-9Ch]
  unsigned __int16 v37; // [rsp+66h] [rbp-9Ah]
  int v38; // [rsp+68h] [rbp-98h] BYREF
  int v39; // [rsp+6Ch] [rbp-94h] BYREF
  void *v40; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v41[2]; // [rsp+78h] [rbp-88h] BYREF
  _SLIST_ENTRY *v42; // [rsp+88h] [rbp-78h] BYREF
  _WORD v43[2]; // [rsp+90h] [rbp-70h] BYREF
  int v44; // [rsp+94h] [rbp-6Ch]
  _SLIST_ENTRY *v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+A0h] [rbp-60h] BYREF
  PVOID v47; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v48[6]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v49[10]; // [rsp+E0h] [rbp-20h] BYREF

  v7 = a2;
  v37 = a2;
  v36 = a3;
  v35 = a4;
  if ( a2 == 2 )
    v9 = 16;
  else
    v9 = 18;
  v10 = *(_DWORD *)(a1 + 36);
  v46 = 0;
  v47 = 0LL;
  v11 = 1;
  v33 = 0;
  v12 = (v10 & 0x20000) != 0;
  if ( a2 == 2 )
    v13 = 16LL;
  else
    v13 = 18LL;
  if ( (unsigned int)KfdIsLayerEmpty(v13) )
  {
    v15 = 0;
    goto LABEL_49;
  }
  if ( (*(_DWORD *)(a1 + 32) & 0x40000800) == 0 )
  {
    if ( a7 )
    {
      ProfileIdFromInterface = *a7;
      v38 = *a7;
      WfpAleCopySecurityRealmIdFromEndpoint(a1, &v46);
    }
    else
    {
      v16 = a5[4];
      if ( *(_DWORD *)(*(_QWORD *)(v16 + 40) + 20LL) == 131 )
      {
        if ( (unsigned int)TlShimDiscoverPhysicalNexthopInterface(a1, v7, 6LL, a5) == 259 )
        {
LABEL_14:
          v15 = 3;
LABEL_62:
          WfpNamedPoolFree(0x52537049u, &v47);
          return v15;
        }
        ProfileIdFromInterface = WfpGetProfileIdFromInterface(a5[4], v17, *a5, a5[3], 0LL);
        v38 = ProfileIdFromInterface;
      }
      else
      {
        ProfileIdFromInterface = *(_DWORD *)(v16 + 48);
        v38 = ProfileIdFromInterface;
      }
    }
    if ( *(_QWORD *)(a1 + 312) )
    {
      v40 = (void *)TlShimLookupLayerCache(a1, v9, ProfileIdFromInterface);
      v18 = v40;
      if ( v40 )
      {
        KfdGetLayerCacheEpoch(v9, a1 + 328);
        v19 = a1;
        if ( *(_DWORD *)(a1 + 328) == *((_DWORD *)v40 + 11) )
        {
          if ( (unsigned __int8)TlShimDirectClassify(
                                  a1,
                                  v7,
                                  (_DWORD)v40,
                                  6,
                                  v36,
                                  v35,
                                  0LL,
                                  (__int64)a5,
                                  a6,
                                  0,
                                  v12,
                                  (__int64)&v39) )
          {
            v11 = v39;
            if ( v39 )
            {
              switch ( v39 )
              {
                case 1:
                  v15 = 0;
                  goto LABEL_29;
                case 2:
                  v15 = 3;
                  goto LABEL_29;
                case 3:
                  v15 = 2;
LABEL_29:
                  TlShimReleaseLayerCache((volatile signed __int32 **)&v40);
                  goto LABEL_49;
              }
            }
            v15 = 1;
            goto LABEL_29;
          }
          v19 = a1;
        }
        TlShimPurgeLayerCache(v19, v18);
        TlShimReleaseLayerCache((volatile signed __int32 **)&v40);
      }
    }
    if ( !WfpShimGetStorageForClassifyValues(&v42, (PSLIST_ENTRY *)&v40, &v33, &v34) )
    {
      v15 = 1;
      goto LABEL_62;
    }
    v20 = v38;
    v21 = v42;
    v22 = TlShimMarshalOutTransportFields(
            v7,
            6,
            v36,
            v35,
            (__int64)a5,
            v38,
            *((_BYTE *)a5 + 44) != 0,
            (__int64)&v46,
            (__int64)v42);
    v23 = v40;
    v44 = v22;
    v43[0] = v9;
    v45 = v21;
    TlShimSetOutTransportMetadata(v37, a1, a5, a6, v12, v48, v40);
    v41[1] = v41;
    v41[0] = v41;
    *((_QWORD *)v23 + 64) = v41;
    v24 = KfdClassify(v9, v43, v23, a5[6], 0LL, v49);
    if ( qword_1C01CD3D0 && (unsigned int)qword_1C01CD3D0(a1, a5[6], &v38, &v39) )
    {
      *((_DWORD *)&v21[10].Next + 2) = v39;
      *((_WORD *)&v21[5].Next + 4) = __ROR2__(v38, 8);
      *((_QWORD *)v23 + 64) = 0LL;
      v24 = KfdClassify(v9, v43, v23, a5[6], 0LL, v49);
      if ( !*((_DWORD *)v23 + 134) )
      {
LABEL_38:
        if ( v24 )
        {
          memset(v49, 0, sizeof(v49));
          v49[0] = 4097;
        }
        v25 = WfpShimClassifyOutToIpFilterAction((__int64)v49);
        v15 = v25;
        if ( v26 == 4097 )
          v11 = 2 * (v49[7] & 1);
        else
          v11 = 1;
        if ( v25 == 1 )
        {
          *((_QWORD *)v23 + 64) = 0LL;
          WfpShimIndicateDiscardGeneral(v9, (int)v43, (int)v23, a5[6], 0, (__int64)v49);
        }
        WfpShimReturnStorageForClassifyValues(&v42, (_SLIST_ENTRY **)&v40, &v33, &v34);
        v7 = v37;
LABEL_49:
        if ( qword_1C01CD3D8 )
        {
          LOWORD(v32) = v35;
          LOWORD(v31) = v36;
          v27 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64, int, _DWORD, _QWORD, int, __int64))qword_1C01CD3D8)(
                  v7 != 2 ? 0x29 : 0,
                  *a5,
                  a5[1],
                  6LL,
                  v31,
                  v32,
                  a5[6],
                  v11,
                  a1);
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                if ( v29 == 1 )
                  v15 = 2;
                else
                  v15 = 1;
                goto LABEL_62;
              }
              goto LABEL_14;
            }
            v15 = 0;
LABEL_59:
            if ( *((_BYTE *)a5 + 44) && (unsigned int)WfpTlShimInspectFastLoopbackSendDatagram(a1, v7, a5[6]) )
              v15 = 1;
            goto LABEL_62;
          }
          v15 = 1;
        }
        if ( v15 )
          goto LABEL_62;
        goto LABEL_59;
      }
    }
    else if ( !*((_DWORD *)v23 + 134)
           || (int)TlShimCacheMatchedFilterList(a1, v9, *((_DWORD *)v23 + 132), v20, (__int64)v41, v32) >= 0 )
    {
      goto LABEL_38;
    }
    KfdReleaseCachedFilters(v41);
    goto LABEL_38;
  }
  return 1LL;
}
