/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C00C4B3C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     TlShimCacheMatchedFilterList @ 0x1C0077F4C (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0078DE0 (IpSecShouldReclassifyPacketInbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0139CF0 (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0175B18 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0176378 (WfpCacheIpsecStateOnDiscard.c)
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
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17,
        int a18)
{
  __int64 v22; // rdx
  int v23; // ecx
  unsigned __int16 v24; // si
  unsigned int v25; // r14d
  __int16 v26; // ax
  __int64 v27; // r15
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int *v30; // r12
  int v31; // edi
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int16 v38; // ax
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // ecx
  int v42; // ecx
  bool v43; // zf
  unsigned int *v44; // rcx
  __int64 v45; // rax
  __int16 v46; // ax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int16 v49; // ax
  __int64 v50; // rax
  unsigned int v51; // edi
  int v52; // eax
  int v54; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+28h] [rbp-D8h]
  int v59; // [rsp+60h] [rbp-A0h]
  _QWORD v60[2]; // [rsp+68h] [rbp-98h] BYREF
  __int16 v61; // [rsp+78h] [rbp-88h] BYREF
  int v62; // [rsp+80h] [rbp-80h] BYREF
  PVOID v63; // [rsp+88h] [rbp-78h] BYREF
  _WORD v64[2]; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+94h] [rbp-6Ch]
  __int64 v66; // [rsp+98h] [rbp-68h]
  __int64 v67; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v68; // [rsp+A8h] [rbp-58h]
  _QWORD v69[6]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v70[38]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v71[10]; // [rsp+178h] [rbp+78h] BYREF

  v68 = a2;
  v67 = a14;
  memset(&v69[1], 0, 0x28uLL);
  v62 = 0;
  v63 = 0LL;
  v60[1] = v60;
  v60[0] = v60;
  *(_QWORD *)(a15 + 8) = v69;
  v64[0] = a1;
  v65 = 14;
  v66 = a14;
  v69[0] = a2;
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 && (*(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 || !*(_BYTE *)(a2 + 570)) )
    *(_QWORD *)(a15 + 512) = v60;
  WfpAleCopySecurityRealmIdFromEndpoint(a2, &v62);
  v22 = v66;
  v23 = a1;
  v24 = 2;
  v25 = 1;
  if ( v23 > 14 )
  {
    v41 = v23 - 16;
    if ( v41 )
    {
      v42 = v41 - 2;
      if ( v42 )
      {
        v27 = a7;
        v43 = v42 == 52;
        v30 = a8;
        v31 = a18;
        v44 = **(unsigned int ***)(a7 + 16);
        if ( v43 )
        {
          *(_DWORD *)(v66 + 8) = _byteswap_ulong(*v44);
          *(_DWORD *)v22 = 3;
          *(_DWORD *)(v22 + 24) = _byteswap_ulong(*a8);
          *(_DWORD *)(v22 + 16) = 3;
        }
        else
        {
          *(_QWORD *)(v66 + 8) = v44;
          *(_DWORD *)v22 = 11;
          *(_DWORD *)(v22 + 16) = 11;
          *(_QWORD *)(v22 + 24) = a8;
        }
        *(_WORD *)(v22 + 40) = __ROR2__(a4, 8);
        *(_WORD *)(v22 + 56) = __ROR2__(a5, 8);
        *(_DWORD *)(v22 + 32) = 2;
        *(_DWORD *)(v22 + 48) = 2;
        v45 = *(_QWORD *)(a7 + 8);
        *(_DWORD *)(v22 + 64) = 4;
        *(_QWORD *)(v22 + 72) = v45 + 16;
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
LABEL_36:
        *(_DWORD *)(v22 + 160) = 3;
        goto LABEL_37;
      }
      v30 = a8;
      v46 = a4;
      v27 = a7;
      *(_WORD *)(v66 + 72) = __ROR2__(v46, 8);
      *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
      *(_DWORD *)v22 = 1;
      *(_BYTE *)(v22 + 8) = a3;
      *(_DWORD *)(v22 + 64) = 2;
      *(_DWORD *)(v22 + 80) = 2;
      *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(v22 + 32) = 1;
      v47 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 96) = 4;
      *(_QWORD *)(v22 + 104) = v47 + 16;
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
      v48 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)(v22 + 16) = 11;
      *(_DWORD *)(v22 + 48) = 11;
      *(_QWORD *)(v22 + 24) = v48;
      *(_QWORD *)(v22 + 56) = a8;
    }
    else
    {
      v30 = a8;
      v49 = a4;
      v27 = a7;
      *(_WORD *)(v66 + 72) = __ROR2__(v49, 8);
      *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
      *(_DWORD *)v22 = 1;
      *(_BYTE *)(v22 + 8) = a3;
      *(_DWORD *)(v22 + 64) = 2;
      *(_DWORD *)(v22 + 80) = 2;
      *(_BYTE *)(v22 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(v22 + 32) = 1;
      v50 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 96) = 4;
      *(_QWORD *)(v22 + 104) = v50 + 16;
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
    if ( a3 == 1 || a3 == 58 )
    {
      *(_DWORD *)(v22 + 64) = 2;
      *(_DWORD *)(v22 + 80) = 2;
      *(_WORD *)(v22 + 72) = *(unsigned __int8 *)(a6 + 4);
      *(_WORD *)(v22 + 88) = *(unsigned __int8 *)(a6 + 5);
    }
    v31 = a18;
    *(_QWORD *)(v22 + 232) = &v62;
    *(_DWORD *)(v22 + 224) = 12;
    *(_DWORD *)(v22 + 168) = a18;
    goto LABEL_36;
  }
  switch ( v23 )
  {
    case 14:
      v30 = a8;
      v38 = a4;
      v27 = a7;
      *(_WORD *)(v66 + 72) = __ROR2__(v38, 8);
      *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
      *(_DWORD *)v22 = 1;
      *(_BYTE *)(v22 + 8) = a3;
      *(_DWORD *)(v22 + 64) = 2;
      *(_DWORD *)(v22 + 80) = 2;
      *(_BYTE *)(v22 + 56) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(v22 + 48) = 1;
      v39 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 96) = 4;
      *(_QWORD *)(v22 + 104) = v39 + 16;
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
      v40 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)(v22 + 16) = 11;
      *(_DWORD *)(v22 + 32) = 11;
      *(_QWORD *)(v22 + 24) = v40;
      *(_QWORD *)(v22 + 40) = a8;
      break;
    case 0:
      v27 = a7;
      v31 = a18;
      v30 = a8;
      *(_BYTE *)(v66 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(v22 + 32) = 1;
      v37 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 48) = 4;
      *(_QWORD *)(v22 + 56) = v37 + 16;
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
      goto LABEL_37;
    case 2:
      v27 = a7;
      v31 = a18;
      v30 = a8;
      *(_DWORD *)(v66 + 72) = a10;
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
      v35 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 48) = 4;
      *(_QWORD *)(v22 + 56) = v35 + 16;
      v36 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)v22 = 11;
      *(_DWORD *)(v22 + 16) = 11;
      *(_QWORD *)(v22 + 8) = v36;
      *(_QWORD *)(v22 + 24) = a8;
      goto LABEL_37;
    case 4:
      v27 = a7;
      v31 = a18;
      v30 = a8;
      *(_BYTE *)(v66 + 24) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(v22 + 16) = 1;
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
      *(_DWORD *)(v22 + 40) = _byteswap_ulong(*a8);
      *(_DWORD *)(v22 + 32) = 3;
      goto LABEL_37;
    case 6:
      v27 = a7;
      v31 = a18;
      v30 = a8;
      *(_BYTE *)(v66 + 24) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(v22 + 16) = 1;
      v32 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 48) = 4;
      *(_QWORD *)(v22 + 56) = v32 + 16;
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
      v33 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)v22 = 11;
      *(_DWORD *)(v22 + 32) = 11;
      *(_QWORD *)(v22 + 8) = v33;
      *(_QWORD *)(v22 + 40) = a8;
      goto LABEL_37;
    default:
      *(_DWORD *)v66 = 1;
      v26 = a4;
      v27 = a7;
      *(_WORD *)(v22 + 72) = __ROR2__(v26, 8);
      *(_WORD *)(v22 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(v22 + 8) = a3;
      *(_DWORD *)(v22 + 64) = 2;
      *(_DWORD *)(v22 + 80) = 2;
      *(_BYTE *)(v22 + 56) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(v22 + 48) = 1;
      v28 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(v22 + 96) = 4;
      *(_QWORD *)(v22 + 104) = v28 + 16;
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
      v29 = v67;
      *(_DWORD *)(a14 + 24) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)(a14 + 16) = 3;
      v30 = a8;
      *(_DWORD *)(v29 + 40) = _byteswap_ulong(*a8);
      *(_DWORD *)(v29 + 32) = 3;
      break;
  }
  if ( a3 == 1 || a3 == 58 )
  {
    *(_DWORD *)(v22 + 64) = 2;
    *(_DWORD *)(v22 + 80) = 2;
    *(_WORD *)(v22 + 72) = *(unsigned __int8 *)(a6 + 4);
    *(_WORD *)(v22 + 88) = *(unsigned __int8 *)(a6 + 5);
  }
  v31 = a18;
  *(_QWORD *)(v22 + 216) = &v62;
  *(_DWORD *)(v22 + 144) = 3;
  *(_DWORD *)(v22 + 152) = a18;
  *(_DWORD *)(v22 + 208) = 12;
LABEL_37:
  v59 = KfdClassify(a1, v64, a15, a16, 0LL, v71);
  if ( !(unsigned int)IpSecShouldReclassifyPacketInbound(a16, &v61, &v67) )
  {
    v51 = a3;
    if ( a3 == 1 || a3 == 58 || (unsigned int)(*(_DWORD *)(v27 + 24) - 3) <= 1 || (_QWORD *)v60[0] == v60 )
    {
      if ( !*(_DWORD *)(a15 + 536) )
        goto LABEL_41;
    }
    else if ( !*(_DWORD *)(a15 + 536)
           || (int)TlShimCacheMatchedFilterList(v68, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v60, v55) >= 0 )
    {
      goto LABEL_41;
    }
    KfdReleaseCachedFilters(v60);
    goto LABEL_41;
  }
  v59 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (unsigned int)v64, a15, a16, v31 | 0x80u, (__int64)v71);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v60);
  v51 = a3;
LABEL_41:
  if ( (v59 & 0xC0000000) == 0xC0000000 )
  {
    memset(v71, 0, sizeof(v71));
    v52 = 4097;
    v71[0] = 4097;
  }
  else
  {
    v52 = v71[0];
  }
  if ( v52 == 4097 )
  {
    if ( (v71[7] & 1) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      if ( (*(_DWORD *)(a16 + 136) & 0x400000) != 0 )
      {
        if ( (v70[0] = 0, memset(&v70[2], 0, 0x90uLL), !IPsecPopulateAleDiscardState(a16, v70)) && v70[0] == 2
          || v70[0] == 3 )
        {
          if ( a1 != 12 )
            v24 = 23;
          LOWORD(v55) = a5;
          LOWORD(v54) = a4;
          WfpCacheIpsecStateOnDiscard(v24, v27, v30, v51, v54, v55, a16, *(_DWORD *)(a15 + 44), v70);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, (int)v64, a15, a16, 0, (__int64)v71);
    }
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  WfpNamedPoolFree(0x52537049u, &v63);
  return v25;
}
