/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C00BFBD4
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     TlShimCacheMatchedFilterList @ 0x1C00567E4 (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0059380 (IpSecShouldReclassifyPacketInbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0138830 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017B76C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C017C030 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall ProcessInboundTransportLayerClassify(
        unsigned __int16 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        unsigned int *a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        _DWORD *a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  __int64 v22; // rdx
  unsigned __int16 v23; // si
  unsigned int v24; // r15d
  __int64 v25; // rax
  int v26; // r14d
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  unsigned int *v37; // rcx
  __int16 v38; // ax
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // r14d
  int v44; // eax
  __int64 v45; // r14
  int v47; // [rsp+20h] [rbp-E0h]
  __int64 v48; // [rsp+28h] [rbp-D8h]
  int v51; // [rsp+54h] [rbp-ACh]
  __int64 v52[2]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+68h] [rbp-98h]
  __int16 v54; // [rsp+70h] [rbp-90h] BYREF
  int v55; // [rsp+78h] [rbp-88h] BYREF
  PVOID v56; // [rsp+80h] [rbp-80h] BYREF
  _WORD v57[2]; // [rsp+88h] [rbp-78h] BYREF
  int v58; // [rsp+8Ch] [rbp-74h]
  __int64 v59; // [rsp+90h] [rbp-70h]
  int v60; // [rsp+98h] [rbp-68h] BYREF
  PKSPIN_LOCK SpinLock; // [rsp+A0h] [rbp-60h]
  _QWORD v62[6]; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v63[38]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v64[5]; // [rsp+170h] [rbp+70h] BYREF

  SpinLock = (PKSPIN_LOCK)a2;
  v53 = a16;
  memset(&v62[1], 0, 0x28uLL);
  v55 = 0;
  v56 = 0LL;
  v52[1] = (__int64)v52;
  v52[0] = (__int64)v52;
  *(_QWORD *)(a15 + 8) = v62;
  v57[0] = a1;
  v58 = 15;
  v59 = (__int64)a14;
  v62[0] = a2;
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 && (*(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 || !*(_BYTE *)(a2 + 618)) )
    *(_QWORD *)(a15 + 512) = v52;
  WfpAleCopySecurityRealmIdFromEndpoint(a2, &v55);
  v22 = v59;
  v23 = 2;
  if ( a1 <= 0xEu )
  {
    v24 = 1;
    if ( a1 != 14 )
    {
      if ( a1 )
      {
        switch ( a1 )
        {
          case 2u:
            v26 = a18;
            *(_DWORD *)(v59 + 72) = a10;
            *(_DWORD *)(v22 + 88) = a11;
            *(_DWORD *)(v22 + 120) = a12;
            *(_DWORD *)(v22 + 136) = a13;
            *(_DWORD *)(v22 + 64) = 3;
            *(_DWORD *)(v22 + 80) = 3;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 96) = 3;
            *(_DWORD *)(v22 + 104) = a18;
            *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 32) = 1;
            v32 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 48) = 4;
            *(_QWORD *)(v22 + 56) = v32 + 16;
            v33 = **(_QWORD **)(a7 + 16);
            *(_DWORD *)v22 = 11;
            *(_DWORD *)(v22 + 16) = 11;
            *(_QWORD *)(v22 + 24) = a8;
            *(_QWORD *)(v22 + 8) = v33;
            break;
          case 4u:
            v26 = a18;
            *(_BYTE *)(v59 + 24) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 16) = 1;
            v30 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 48) = 4;
            *(_QWORD *)(v22 + 56) = v30 + 16;
            *(_DWORD *)(v22 + 72) = a10;
            *(_DWORD *)(v22 + 88) = a11;
            *(_DWORD *)(v22 + 120) = a12;
            *(_DWORD *)(v22 + 136) = a13;
            *(_DWORD *)(v22 + 64) = 3;
            *(_DWORD *)(v22 + 80) = 3;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 96) = 3;
            *(_DWORD *)(v22 + 104) = a18;
            *(_DWORD *)(v22 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
            *(_DWORD *)v22 = 3;
            *(_DWORD *)(v22 + 40) = _byteswap_ulong(*a8);
            *(_DWORD *)(v22 + 32) = 3;
            break;
          case 6u:
            v26 = a18;
            *(_BYTE *)(v59 + 24) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 16) = 1;
            v28 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 48) = 4;
            *(_QWORD *)(v22 + 56) = v28 + 16;
            *(_DWORD *)(v22 + 72) = a10;
            *(_DWORD *)(v22 + 88) = a11;
            *(_DWORD *)(v22 + 120) = a12;
            *(_DWORD *)(v22 + 136) = a13;
            *(_DWORD *)(v22 + 64) = 3;
            *(_DWORD *)(v22 + 80) = 3;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 96) = 3;
            *(_DWORD *)(v22 + 104) = a18;
            v29 = **(_QWORD **)(a7 + 16);
            *(_DWORD *)v22 = 11;
            *(_DWORD *)(v22 + 32) = 11;
            *(_QWORD *)(v22 + 40) = a8;
            *(_QWORD *)(v22 + 8) = v29;
            break;
          default:
            *(_WORD *)(v59 + 72) = __ROR2__(a4, 8);
            *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
            *(_DWORD *)v22 = 1;
            *(_BYTE *)(v22 + 8) = a3;
            *(_DWORD *)(v22 + 64) = 2;
            *(_DWORD *)(v22 + 80) = 2;
            *(_BYTE *)(v22 + 56) = *(_BYTE *)(a7 + 24);
            *(_DWORD *)(v22 + 48) = 1;
            v25 = *(_QWORD *)(a7 + 8);
            *(_DWORD *)(v22 + 96) = 4;
            *(_QWORD *)(v22 + 104) = v25 + 16;
            *(_DWORD *)(v22 + 120) = a10;
            *(_DWORD *)(v22 + 136) = a11;
            *(_DWORD *)(v22 + 168) = a12;
            *(_DWORD *)(v22 + 184) = a13;
            *(_DWORD *)(v22 + 200) = a9;
            *(_DWORD *)(v22 + 112) = 3;
            *(_DWORD *)(v22 + 128) = 3;
            *(_DWORD *)(v22 + 160) = 3;
            *(_DWORD *)(v22 + 176) = 3;
            *(_DWORD *)(v22 + 192) = 3;
            a14[6] = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
            a14[4] = 3;
            a14[10] = _byteswap_ulong(*a8);
            a14[8] = 3;
            goto LABEL_15;
        }
      }
      else
      {
        v26 = a18;
        *(_BYTE *)(v59 + 40) = *(_BYTE *)(a7 + 24);
        *(_DWORD *)(v22 + 32) = 1;
        v34 = *(_QWORD *)(a7 + 8);
        *(_DWORD *)(v22 + 48) = 4;
        *(_QWORD *)(v22 + 56) = v34 + 16;
        *(_DWORD *)(v22 + 72) = a10;
        *(_DWORD *)(v22 + 88) = a11;
        *(_DWORD *)(v22 + 120) = a12;
        *(_DWORD *)(v22 + 136) = a13;
        *(_DWORD *)(v22 + 64) = 3;
        *(_DWORD *)(v22 + 80) = 3;
        *(_DWORD *)(v22 + 112) = 3;
        *(_DWORD *)(v22 + 128) = 3;
        *(_DWORD *)(v22 + 96) = 3;
        *(_DWORD *)(v22 + 104) = a18;
        *(_DWORD *)(v22 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
        *(_DWORD *)v22 = 3;
        *(_DWORD *)(v22 + 24) = _byteswap_ulong(*a8);
        *(_DWORD *)(v22 + 16) = 3;
      }
      v31 = ***(_DWORD ***)(a7 + 8);
      *(_DWORD *)(v22 + 144) = 3;
      *(_DWORD *)(v22 + 152) = v31;
      goto LABEL_37;
    }
    *(_WORD *)(v59 + 72) = __ROR2__(a4, 8);
    *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
    *(_DWORD *)v22 = 1;
    *(_BYTE *)(v22 + 8) = a3;
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_BYTE *)(v22 + 56) = *(_BYTE *)(a7 + 24);
    *(_DWORD *)(v22 + 48) = 1;
    v35 = *(_QWORD *)(a7 + 8);
    *(_DWORD *)(v22 + 96) = 4;
    *(_QWORD *)(v22 + 104) = v35 + 16;
    *(_DWORD *)(v22 + 120) = a10;
    *(_DWORD *)(v22 + 136) = a11;
    *(_DWORD *)(v22 + 168) = a12;
    *(_DWORD *)(v22 + 184) = a13;
    *(_DWORD *)(v22 + 200) = a9;
    *(_DWORD *)(v22 + 112) = 3;
    *(_DWORD *)(v22 + 128) = 3;
    *(_DWORD *)(v22 + 160) = 3;
    *(_DWORD *)(v22 + 176) = 3;
    *(_DWORD *)(v22 + 192) = 3;
    v36 = **(_QWORD **)(a7 + 16);
    *(_DWORD *)(v22 + 16) = 11;
    *(_DWORD *)(v22 + 32) = 11;
    *(_QWORD *)(v22 + 40) = a8;
    *(_QWORD *)(v22 + 24) = v36;
LABEL_15:
    if ( a3 == 1 || a3 == 58 )
    {
      *(_DWORD *)(v22 + 64) = 2;
      *(_DWORD *)(v22 + 80) = 2;
      *(_WORD *)(v22 + 72) = *(unsigned __int8 *)(a6 + 4);
      *(_WORD *)(v22 + 88) = *(unsigned __int8 *)(a6 + 5);
    }
    v26 = a18;
    *(_QWORD *)(v22 + 216) = &v55;
    *(_DWORD *)(v22 + 144) = 3;
    *(_DWORD *)(v22 + 152) = a18;
    *(_DWORD *)(v22 + 208) = 12;
    v27 = ***(_DWORD ***)(a7 + 8);
    *(_DWORD *)(v22 + 224) = 3;
    *(_DWORD *)(v22 + 232) = v27;
    goto LABEL_37;
  }
  if ( a1 == 16 )
  {
    v24 = 1;
    *(_WORD *)(v59 + 72) = __ROR2__(a4, 8);
    *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
    *(_DWORD *)v22 = 1;
    *(_BYTE *)(v22 + 8) = a3;
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
    *(_DWORD *)(v22 + 32) = 1;
    v42 = *(_QWORD *)(a7 + 8);
    *(_DWORD *)(v22 + 96) = 4;
    *(_QWORD *)(v22 + 104) = v42 + 16;
    *(_DWORD *)(v22 + 120) = a10;
    *(_DWORD *)(v22 + 136) = a11;
    *(_DWORD *)(v22 + 184) = a12;
    *(_DWORD *)(v22 + 200) = a13;
    *(_DWORD *)(v22 + 216) = a9;
    *(_DWORD *)(v22 + 112) = 3;
    *(_DWORD *)(v22 + 128) = 3;
    *(_DWORD *)(v22 + 176) = 3;
    *(_DWORD *)(v22 + 192) = 3;
    *(_DWORD *)(v22 + 208) = 3;
    *(_DWORD *)(v22 + 144) = 1;
    *(_BYTE *)(v22 + 152) = 0;
    *(_DWORD *)(v22 + 24) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
    *(_DWORD *)(v22 + 16) = 3;
    *(_DWORD *)(v22 + 56) = _byteswap_ulong(*a8);
    *(_DWORD *)(v22 + 48) = 3;
  }
  else
  {
    if ( a1 != 18 )
    {
      v37 = **(unsigned int ***)(a7 + 16);
      if ( a1 == 70 )
      {
        *(_DWORD *)(v59 + 8) = _byteswap_ulong(*v37);
        *(_DWORD *)v22 = 3;
        *(_DWORD *)(v22 + 24) = _byteswap_ulong(*a8);
        *(_DWORD *)(v22 + 16) = 3;
      }
      else
      {
        *(_QWORD *)(v59 + 8) = v37;
        *(_DWORD *)v22 = 11;
        *(_DWORD *)(v22 + 16) = 11;
        *(_QWORD *)(v22 + 24) = a8;
      }
      v26 = a18;
      v38 = __ROR2__(a4, 8);
      v24 = 1;
      *(_WORD *)(v22 + 40) = v38;
      *(_WORD *)(v22 + 56) = __ROR2__(a5, 8);
      *(_DWORD *)(v22 + 32) = 2;
      *(_DWORD *)(v22 + 48) = 2;
      v39 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 64) = 4;
      *(_QWORD *)(v22 + 72) = v39 + 16;
      *(_DWORD *)(v22 + 88) = a10;
      *(_DWORD *)(v22 + 104) = a11;
      *(_DWORD *)(v22 + 152) = a12;
      *(_DWORD *)(v22 + 168) = a13;
      *(_DWORD *)(v22 + 80) = 3;
      *(_DWORD *)(v22 + 96) = 3;
      *(_DWORD *)(v22 + 112) = 3;
      *(_DWORD *)(v22 + 120) = 1;
      *(_DWORD *)(v22 + 128) = 3;
      *(_DWORD *)(v22 + 136) = a18;
      *(_DWORD *)(v22 + 144) = 3;
      *(_DWORD *)(v22 + 160) = 3;
      LODWORD(v39) = ***(_DWORD ***)(a7 + 8);
      *(_DWORD *)(v22 + 176) = 3;
      *(_DWORD *)(v22 + 184) = v39;
      goto LABEL_37;
    }
    v24 = 1;
    *(_WORD *)(v59 + 72) = __ROR2__(a4, 8);
    *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
    *(_DWORD *)v22 = 1;
    *(_BYTE *)(v22 + 8) = a3;
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
    *(_DWORD *)(v22 + 32) = 1;
    v40 = *(_QWORD *)(a7 + 8);
    *(_DWORD *)(v22 + 96) = 4;
    *(_QWORD *)(v22 + 104) = v40 + 16;
    *(_DWORD *)(v22 + 120) = a10;
    *(_DWORD *)(v22 + 136) = a11;
    *(_DWORD *)(v22 + 184) = a12;
    *(_DWORD *)(v22 + 200) = a13;
    *(_DWORD *)(v22 + 216) = a9;
    *(_DWORD *)(v22 + 112) = 3;
    *(_DWORD *)(v22 + 128) = 3;
    *(_DWORD *)(v22 + 176) = 3;
    *(_DWORD *)(v22 + 192) = 3;
    *(_DWORD *)(v22 + 208) = 3;
    *(_DWORD *)(v22 + 144) = 1;
    *(_BYTE *)(v22 + 152) = 0;
    v41 = **(_QWORD **)(a7 + 16);
    *(_DWORD *)(v22 + 16) = 11;
    *(_DWORD *)(v22 + 48) = 11;
    *(_QWORD *)(v22 + 56) = a8;
    *(_QWORD *)(v22 + 24) = v41;
  }
  if ( a3 == 1 || a3 == 58 )
  {
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_WORD *)(v22 + 72) = *(unsigned __int8 *)(a6 + 4);
    *(_WORD *)(v22 + 88) = *(unsigned __int8 *)(a6 + 5);
  }
  v26 = a18;
  *(_QWORD *)(v22 + 232) = &v55;
  *(_DWORD *)(v22 + 160) = 3;
  *(_DWORD *)(v22 + 168) = a18;
  *(_DWORD *)(v22 + 224) = 12;
  *(_DWORD *)(v22 + 248) = ***(_DWORD ***)(a7 + 8);
  *(_DWORD *)(v22 + 240) = 3;
LABEL_37:
  v51 = KfdClassify(a1, v57, a15, v53, 0LL, v64);
  if ( !(unsigned int)IpSecShouldReclassifyPacketInbound(v53, &v54, &v60) )
  {
    if ( a3 == 1 || a3 == 58 || (unsigned int)(*(_DWORD *)(a7 + 24) - 3) <= 1 || (__int64 *)v52[0] == v52 )
    {
      if ( !*(_DWORD *)(a15 + 536) )
      {
LABEL_49:
        v43 = v51;
        goto LABEL_50;
      }
    }
    else if ( !*(_DWORD *)(a15 + 536)
           || (int)TlShimCacheMatchedFilterList(SpinLock, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v52, v48) >= 0 )
    {
      goto LABEL_49;
    }
    KfdReleaseCachedFilters(v52);
    goto LABEL_49;
  }
  v43 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (unsigned int)v57, a15, v53, v26 | 0x80u, (__int64)v64);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v52);
LABEL_50:
  if ( (v43 & 0xC0000000) == 0xC0000000 )
  {
    memset(v64, 0, sizeof(v64));
    v44 = 4097;
    LODWORD(v64[0]) = 4097;
  }
  else
  {
    v44 = v64[0];
  }
  if ( v44 == 4097 )
  {
    if ( (v64[3] & 0x100000000LL) != 0 )
    {
      v24 = 2;
    }
    else
    {
      v45 = v53;
      v24 = 0;
      if ( (*(_DWORD *)(v53 + 136) & 0x400000) != 0 )
      {
        if ( (v63[0] = 0, memset(&v63[2], 0, 0x90uLL), !IPsecPopulateAleDiscardState(v53, v63)) && v63[0] == 2
          || v63[0] == 3 )
        {
          if ( a1 != 12 )
            v23 = 23;
          LOWORD(v48) = a5;
          LOWORD(v47) = a4;
          WfpCacheIpsecStateOnDiscard(v23, a7, a8, a3, v47, v48, v45, *(_DWORD *)(a15 + 44), v63);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, (int)v57, a15, v45, 0, (__int64)v64);
    }
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  WfpNamedPoolFree(0x52537049u, &v56);
  return v24;
}
