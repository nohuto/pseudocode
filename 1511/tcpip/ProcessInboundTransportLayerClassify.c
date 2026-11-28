/*
 * XREFs of ProcessInboundTransportLayerClassify @ 0x1C00BC358
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     TlShimCacheMatchedFilterList @ 0x1C0001404 (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketInbound @ 0x1C0052810 (IpSecShouldReclassifyPacketInbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0052AE0 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyInbound @ 0x1C0131C7C (ProcessIPsecNattTransportLayerReclassifyInbound.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0168B98 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0169528 (WfpCacheIpsecStateOnDiscard.c)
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
  int v22; // esi
  int v23; // esi
  unsigned int v24; // ebx
  int v25; // eax
  __int64 v26; // rsi
  unsigned int v27; // r15d
  unsigned __int16 v29; // r14
  int v30; // ecx
  __int16 v31; // ax
  __int64 v32; // r13
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int16 v40; // ax
  __int64 v41; // rax
  __int64 v42; // rcx
  int v43; // ecx
  int v44; // ecx
  bool v45; // zf
  unsigned int *v46; // rcx
  __int64 v47; // rax
  __int16 v48; // ax
  __int64 v49; // rax
  __int64 v50; // rcx
  __int16 v51; // ax
  __int64 v52; // rax
  int v53; // [rsp+20h] [rbp-E0h]
  __int64 v54; // [rsp+28h] [rbp-D8h]
  int v57; // [rsp+54h] [rbp-ACh]
  _QWORD v59[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v60; // [rsp+70h] [rbp-90h]
  int v61; // [rsp+78h] [rbp-88h] BYREF
  __int64 v62; // [rsp+80h] [rbp-80h]
  __int16 v63; // [rsp+88h] [rbp-78h] BYREF
  _WORD v64[2]; // [rsp+90h] [rbp-70h] BYREF
  int v65; // [rsp+94h] [rbp-6Ch]
  __int64 v66; // [rsp+98h] [rbp-68h]
  __int64 v67; // [rsp+A0h] [rbp-60h]
  int v68; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v69[6]; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v70[38]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v71[10]; // [rsp+178h] [rbp+78h] BYREF

  v67 = a2;
  v60 = a16;
  memset(&v69[1], 0, 0x28uLL);
  v64[0] = a1;
  v61 = 0;
  v59[1] = v59;
  v59[0] = v59;
  *(_QWORD *)(a15 + 8) = v69;
  v62 = 0LL;
  v65 = 14;
  v66 = a14;
  v69[0] = a2;
  if ( a17 )
    *(_QWORD *)(a15 + 384) = a17 + 16;
  if ( a2 )
  {
    if ( *(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 || !*(_BYTE *)(a2 + 570) )
      *(_QWORD *)(a15 + 512) = v59;
    v62 = *(_QWORD *)(a2 + 240);
    v61 = *(_DWORD *)(a2 + 232);
  }
  v30 = a1;
  v29 = 2;
  v27 = 1;
  if ( v30 > 14 )
  {
    v43 = v30 - 16;
    if ( v43 )
    {
      v44 = v43 - 2;
      if ( v44 )
      {
        v32 = a7;
        v45 = v44 == 52;
        v46 = **(unsigned int ***)(a7 + 16);
        if ( v45 )
        {
          *(_DWORD *)(a14 + 8) = _byteswap_ulong(*v46);
          *(_DWORD *)a14 = 3;
          *(_DWORD *)(a14 + 24) = _byteswap_ulong(*a8);
          *(_DWORD *)(a14 + 16) = 3;
        }
        else
        {
          *(_QWORD *)(a14 + 8) = v46;
          *(_DWORD *)a14 = 11;
          *(_DWORD *)(a14 + 16) = 11;
          *(_QWORD *)(a14 + 24) = a8;
        }
        v22 = a18;
        *(_WORD *)(a14 + 40) = __ROR2__(a4, 8);
        *(_WORD *)(a14 + 56) = __ROR2__(a5, 8);
        *(_DWORD *)(a14 + 32) = 2;
        *(_DWORD *)(a14 + 48) = 2;
        v47 = *(_QWORD *)(a7 + 8);
        *(_DWORD *)(a14 + 64) = 4;
        *(_QWORD *)(a14 + 72) = v47 + 16;
        *(_DWORD *)(a14 + 88) = a10;
        *(_DWORD *)(a14 + 104) = a11;
        *(_DWORD *)(a14 + 152) = a12;
        *(_DWORD *)(a14 + 168) = a13;
        *(_DWORD *)(a14 + 80) = 3;
        *(_DWORD *)(a14 + 96) = 3;
        *(_DWORD *)(a14 + 112) = 3;
        *(_DWORD *)(a14 + 120) = 1;
        *(_DWORD *)(a14 + 128) = 3;
        *(_DWORD *)(a14 + 136) = a18;
        *(_DWORD *)(a14 + 144) = 3;
LABEL_39:
        *(_DWORD *)(a14 + 160) = 3;
        goto LABEL_13;
      }
      *(_DWORD *)a14 = 1;
      v48 = a4;
      v32 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v48, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v49 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v49 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 184) = a12;
      *(_DWORD *)(a14 + 200) = a13;
      *(_DWORD *)(a14 + 216) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      *(_DWORD *)(a14 + 208) = 3;
      *(_DWORD *)(a14 + 144) = 1;
      *(_BYTE *)(a14 + 152) = 0;
      v50 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)(a14 + 16) = 11;
      *(_DWORD *)(a14 + 48) = 11;
      *(_QWORD *)(a14 + 56) = a8;
      *(_QWORD *)(a14 + 24) = v50;
    }
    else
    {
      *(_DWORD *)a14 = 1;
      v51 = a4;
      v32 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v51, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v52 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v52 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 184) = a12;
      *(_DWORD *)(a14 + 200) = a13;
      *(_DWORD *)(a14 + 216) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      *(_DWORD *)(a14 + 208) = 3;
      *(_DWORD *)(a14 + 144) = 1;
      *(_BYTE *)(a14 + 152) = 0;
      *(_DWORD *)(a14 + 24) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)(a14 + 16) = 3;
      *(_DWORD *)(a14 + 56) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 48) = 3;
    }
    if ( a3 == 58 || a3 == 1 )
    {
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_WORD *)(a14 + 72) = *(unsigned __int8 *)(a6 + 4);
      *(_WORD *)(a14 + 88) = *(unsigned __int8 *)(a6 + 5);
    }
    v22 = a18;
    *(_QWORD *)(a14 + 232) = &v61;
    *(_DWORD *)(a14 + 224) = 12;
    *(_DWORD *)(a14 + 168) = a18;
    goto LABEL_39;
  }
  switch ( v30 )
  {
    case 14:
      *(_DWORD *)a14 = 1;
      v40 = a4;
      v32 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v40, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 56) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 48) = 1;
      v41 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v41 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 168) = a12;
      *(_DWORD *)(a14 + 184) = a13;
      *(_DWORD *)(a14 + 200) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 160) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      v42 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)(a14 + 16) = 11;
      *(_DWORD *)(a14 + 32) = 11;
      *(_QWORD *)(a14 + 40) = a8;
      *(_QWORD *)(a14 + 24) = v42;
      break;
    case 0:
      v32 = a7;
      v22 = a18;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v39 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v39 + 16;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      *(_DWORD *)(a14 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)a14 = 3;
      *(_DWORD *)(a14 + 24) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 16) = 3;
      goto LABEL_13;
    case 2:
      v32 = a7;
      v22 = a18;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      *(_BYTE *)(a14 + 40) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 32) = 1;
      v37 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v37 + 16;
      v38 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)a14 = 11;
      *(_DWORD *)(a14 + 16) = 11;
      *(_QWORD *)(a14 + 24) = a8;
      *(_QWORD *)(a14 + 8) = v38;
      goto LABEL_13;
    case 4:
      v32 = a7;
      v22 = a18;
      *(_BYTE *)(a14 + 24) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 16) = 1;
      v36 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v36 + 16;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      *(_DWORD *)(a14 + 8) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)a14 = 3;
      *(_DWORD *)(a14 + 40) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 32) = 3;
      goto LABEL_13;
    case 6:
      v32 = a7;
      v22 = a18;
      *(_BYTE *)(a14 + 24) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 16) = 1;
      v34 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 48) = 4;
      *(_QWORD *)(a14 + 56) = v34 + 16;
      *(_DWORD *)(a14 + 72) = a10;
      *(_DWORD *)(a14 + 88) = a11;
      *(_DWORD *)(a14 + 120) = a12;
      *(_DWORD *)(a14 + 136) = a13;
      *(_DWORD *)(a14 + 64) = 3;
      *(_DWORD *)(a14 + 80) = 3;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 96) = 3;
      *(_DWORD *)(a14 + 104) = a18;
      v35 = **(_QWORD **)(a7 + 16);
      *(_DWORD *)a14 = 11;
      *(_DWORD *)(a14 + 32) = 11;
      *(_QWORD *)(a14 + 40) = a8;
      *(_QWORD *)(a14 + 8) = v35;
      goto LABEL_13;
    default:
      *(_DWORD *)a14 = 1;
      v31 = a4;
      v32 = a7;
      *(_WORD *)(a14 + 72) = __ROR2__(v31, 8);
      *(_WORD *)(a14 + 88) = __ROR2__(a5, 8);
      *(_BYTE *)(a14 + 8) = a3;
      *(_DWORD *)(a14 + 64) = 2;
      *(_DWORD *)(a14 + 80) = 2;
      *(_BYTE *)(a14 + 56) = *(_BYTE *)(a7 + 24);
      *(_DWORD *)(a14 + 48) = 1;
      v33 = *(_QWORD *)(a7 + 8);
      *(_DWORD *)(a14 + 96) = 4;
      *(_QWORD *)(a14 + 104) = v33 + 16;
      *(_DWORD *)(a14 + 120) = a10;
      *(_DWORD *)(a14 + 136) = a11;
      *(_DWORD *)(a14 + 168) = a12;
      *(_DWORD *)(a14 + 184) = a13;
      *(_DWORD *)(a14 + 200) = a9;
      *(_DWORD *)(a14 + 112) = 3;
      *(_DWORD *)(a14 + 128) = 3;
      *(_DWORD *)(a14 + 160) = 3;
      *(_DWORD *)(a14 + 176) = 3;
      *(_DWORD *)(a14 + 192) = 3;
      *(_DWORD *)(a14 + 24) = _byteswap_ulong(***(_DWORD ***)(a7 + 16));
      *(_DWORD *)(a14 + 16) = 3;
      *(_DWORD *)(a14 + 40) = _byteswap_ulong(*a8);
      *(_DWORD *)(a14 + 32) = 3;
      break;
  }
  if ( a3 == 58 || a3 == 1 )
  {
    *(_DWORD *)(a14 + 64) = 2;
    *(_DWORD *)(a14 + 80) = 2;
    *(_WORD *)(a14 + 72) = *(unsigned __int8 *)(a6 + 4);
    *(_WORD *)(a14 + 88) = *(unsigned __int8 *)(a6 + 5);
  }
  v22 = a18;
  *(_QWORD *)(a14 + 216) = &v61;
  *(_DWORD *)(a14 + 144) = 3;
  *(_DWORD *)(a14 + 152) = a18;
  *(_DWORD *)(a14 + 208) = 12;
LABEL_13:
  v57 = KfdClassify(a1, v64, a15, v60, 0LL, v71);
  if ( !(unsigned int)IpSecShouldReclassifyPacketInbound(v60, &v63, &v68) )
  {
    v24 = a3;
    if ( a3 == 1 || a3 == 58 || (unsigned int)(*(_DWORD *)(v32 + 24) - 3) <= 1 || (_QWORD *)v59[0] == v59 )
    {
      if ( !*(_DWORD *)(a15 + 536) )
      {
LABEL_20:
        v23 = v57;
        goto LABEL_21;
      }
    }
    else if ( !*(_DWORD *)(a15 + 536)
           || (int)TlShimCacheMatchedFilterList(v67, a1, *(_DWORD *)(a15 + 528), a9, (__int64)v59, v54) >= 0 )
    {
      goto LABEL_20;
    }
    KfdReleaseCachedFilters(v59);
    goto LABEL_20;
  }
  v23 = ProcessIPsecNattTransportLayerReclassifyInbound(a1, (unsigned int)v64, a15, v60, v22 | 0x80u, (__int64)v71);
  if ( *(_DWORD *)(a15 + 536) )
    KfdReleaseCachedFilters(v59);
  v24 = a3;
LABEL_21:
  if ( (v23 & 0xC0000000) == 0xC0000000 )
  {
    memset(v71, 0, sizeof(v71));
    v25 = 4097;
    v71[0] = 4097;
  }
  else
  {
    v25 = v71[0];
  }
  if ( v25 == 4097 )
  {
    if ( (v71[7] & 1) != 0 )
    {
      v27 = 2;
    }
    else
    {
      v26 = v60;
      v27 = 0;
      if ( (*(_DWORD *)(v60 + 136) & 0x400000) != 0 )
      {
        if ( (v70[0] = 0, memset(&v70[2], 0, 0x90uLL), !IPsecPopulateAleDiscardState(v60, v70)) && v70[0] == 2
          || v70[0] == 3 )
        {
          if ( a1 != 12 )
            v29 = 23;
          LOWORD(v54) = a5;
          LOWORD(v53) = a4;
          WfpCacheIpsecStateOnDiscard(v29, v32, a8, v24, v53, v54, v26, *(_DWORD *)(a15 + 44), v70);
        }
      }
      *(_QWORD *)(a15 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a1, (int)v64, a15, v26, 0, (__int64)v71);
    }
  }
  *(_QWORD *)(a15 + 8) = 0LL;
  return v27;
}
