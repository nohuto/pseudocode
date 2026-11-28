/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C0140748
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C0043960 (IpSecTlPacketsOutProcessing.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0066F80 (WfpShimIndicateDiscardGeneral.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     FwppGetPacketInfo @ 0x1C013EF5C (FwppGetPacketInfo.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C013F9B0 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0144BB0 (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C018C460 (IpSecShouldReclassifyPacketOutbound.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        _DWORD *SpinLock,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 a5,
        int a6,
        __int16 a7,
        __int16 a8,
        __int16 a9,
        __int64 a10,
        unsigned int *a11,
        char a12,
        __int64 a13,
        __int64 a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        int a20,
        int a21)
{
  unsigned int v25; // r14d
  int v26; // esi
  char *PacketInfo; // rax
  _DWORD *v28; // rdx
  int v29; // r8d
  __int64 v30; // rax
  int v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // eax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rax
  __int64 v40; // rcx
  unsigned int *v41; // rcx
  __int64 v42; // rax
  int v43; // r8d
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  int v47; // r12d
  __int64 v48; // rbx
  int v49; // esi
  int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // ebx
  __int64 v54; // [rsp+28h] [rbp-C1h]
  _QWORD v55[2]; // [rsp+60h] [rbp-89h] BYREF
  int v56; // [rsp+70h] [rbp-79h] BYREF
  PVOID v57; // [rsp+78h] [rbp-71h] BYREF
  _WORD v58[2]; // [rsp+80h] [rbp-69h] BYREF
  int v59; // [rsp+84h] [rbp-65h]
  _DWORD *v60; // [rsp+88h] [rbp-61h]
  _QWORD v61[6]; // [rsp+90h] [rbp-59h] BYREF
  __int64 v62[5]; // [rsp+C0h] [rbp-29h] BYREF

  memset(&v61[1], 0, 0x28uLL);
  v60 = a2;
  v57 = 0LL;
  v56 = 0;
  v55[1] = v55;
  v55[0] = v55;
  v58[0] = a5;
  *(_QWORD *)(a3 + 8) = v61;
  v59 = 16;
  v61[0] = SpinLock;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v55;
  v25 = 1;
  v26 = a21 | 1;
  if ( !a15 )
    v26 = a21;
  PacketInfo = (char *)FwppGetPacketInfo(a14);
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(PacketInfo + 344);
  WfpAleCopySecurityRealmIdFromEndpoint(SpinLock, &v56);
  v28 = v60;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            v60[18] = a17;
            v28[22] = a18;
            v28[30] = a19;
            v28[34] = a20;
            v28[16] = 3;
            v28[20] = 3;
            v28[28] = 3;
            v28[32] = 3;
            v28[24] = 3;
            v28[26] = v26;
            *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
            v28[8] = 1;
            v36 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v36 + 16;
            v37 = **(_QWORD **)(a10 + 16);
            *v28 = 11;
            v28[4] = 11;
            *((_QWORD *)v28 + 3) = a11;
            *((_QWORD *)v28 + 1) = v37;
            break;
          case 4u:
            *((_BYTE *)v60 + 24) = *(_BYTE *)(a10 + 24);
            v28[4] = 1;
            v34 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v34 + 16;
            v28[18] = a17;
            v28[22] = a18;
            v28[30] = a19;
            v28[34] = a20;
            v28[16] = 3;
            v28[20] = 3;
            v28[28] = 3;
            v28[32] = 3;
            v28[24] = 3;
            v28[26] = v26;
            v28[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            *v28 = 3;
            v28[10] = _byteswap_ulong(*a11);
            v28[8] = 3;
            break;
          case 6u:
            *((_BYTE *)v60 + 24) = *(_BYTE *)(a10 + 24);
            v28[4] = 1;
            v32 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v32 + 16;
            v28[18] = a17;
            v28[22] = a18;
            v28[30] = a19;
            v28[34] = a20;
            v28[16] = 3;
            v28[20] = 3;
            v28[28] = 3;
            v28[32] = 3;
            v28[24] = 3;
            v28[26] = v26;
            v33 = **(_QWORD **)(a10 + 16);
            *v28 = 11;
            v28[8] = 11;
            *((_QWORD *)v28 + 5) = a11;
            *((_QWORD *)v28 + 1) = v33;
            break;
          default:
            v29 = a6;
            *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
            *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
            *v28 = 1;
            *((_BYTE *)v28 + 8) = a6;
            v28[16] = 2;
            v28[20] = 2;
            *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
            v28[12] = 1;
            v30 = *(_QWORD *)(a10 + 8);
            v28[24] = 4;
            *((_QWORD *)v28 + 13) = v30 + 16;
            v28[30] = a17;
            v28[34] = a18;
            v28[42] = a19;
            v28[46] = a20;
            v28[50] = a16;
            v28[28] = 3;
            v28[32] = 3;
            v28[40] = 3;
            v28[44] = 3;
            v28[48] = 3;
            a2[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
            a2[4] = 3;
            a2[10] = _byteswap_ulong(*a11);
            a2[8] = 3;
            goto LABEL_20;
        }
      }
      else
      {
        *((_BYTE *)v60 + 40) = *(_BYTE *)(a10 + 24);
        v28[8] = 1;
        v38 = *(_QWORD *)(a10 + 8);
        v28[12] = 4;
        *((_QWORD *)v28 + 7) = v38 + 16;
        v28[18] = a17;
        v28[22] = a18;
        v28[30] = a19;
        v28[34] = a20;
        v28[16] = 3;
        v28[20] = 3;
        v28[28] = 3;
        v28[32] = 3;
        v28[24] = 3;
        v28[26] = v26;
        v28[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
        *v28 = 3;
        v28[6] = _byteswap_ulong(*a11);
        v28[4] = 3;
      }
      v35 = ***(_DWORD ***)(a10 + 8);
      v28[36] = 3;
      v28[38] = v35;
      goto LABEL_42;
    }
    v29 = a6;
    *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
    v28[12] = 1;
    v39 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v39 + 16;
    v28[30] = a17;
    v28[34] = a18;
    v28[42] = a19;
    v28[46] = a20;
    v28[50] = a16;
    v28[28] = 3;
    v28[32] = 3;
    v28[40] = 3;
    v28[44] = 3;
    v28[48] = 3;
    v40 = **(_QWORD **)(a10 + 16);
    v28[4] = 11;
    v28[8] = 11;
    *((_QWORD *)v28 + 5) = a11;
    *((_QWORD *)v28 + 3) = v40;
LABEL_20:
    if ( v29 == 1 || v29 == 58 )
    {
      *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
      v28[16] = 2;
      *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
      v28[20] = 2;
    }
    v28[36] = 3;
    *((_QWORD *)v28 + 27) = &v56;
    v28[38] = v26;
    v28[52] = 12;
    v31 = ***(_DWORD ***)(a10 + 8);
    v28[56] = 3;
    v28[58] = v31;
    goto LABEL_42;
  }
  if ( a5 == 16 )
  {
    v43 = a6;
    *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
    v28[8] = 1;
    v46 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v46 + 16;
    v28[30] = a17;
    v28[34] = a18;
    v28[46] = a19;
    v28[50] = a20;
    v28[54] = a16;
    *((_BYTE *)v28 + 152) = a12;
    v28[28] = 3;
    v28[32] = 3;
    v28[44] = 3;
    v28[48] = 3;
    v28[52] = 3;
    v28[36] = 1;
    v28[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    v28[4] = 3;
    v28[14] = _byteswap_ulong(*a11);
    v28[12] = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v41 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        v60[2] = _byteswap_ulong(*v41);
        *v28 = 3;
        v28[6] = _byteswap_ulong(*a11);
        v28[4] = 3;
      }
      else
      {
        *((_QWORD *)v60 + 1) = v41;
        *v28 = 11;
        v28[4] = 11;
        *((_QWORD *)v28 + 3) = a11;
      }
      *((_WORD *)v28 + 20) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 28) = __ROR2__(a9, 8);
      v28[8] = 2;
      v28[12] = 2;
      v42 = *(_QWORD *)(a10 + 8) + 16LL;
      v28[16] = 4;
      v28[30] = 0;
      *((_QWORD *)v28 + 9) = v42;
      v28[22] = a17;
      v28[26] = a18;
      v28[38] = a19;
      v28[42] = a20;
      v28[20] = 3;
      v28[24] = 3;
      v28[28] = 3;
      v28[32] = 3;
      v28[34] = v26;
      v28[36] = 3;
      v28[40] = 3;
      LODWORD(v42) = ***(_DWORD ***)(a10 + 8);
      v28[44] = 3;
      v28[46] = v42;
      goto LABEL_42;
    }
    v43 = a6;
    *((_WORD *)v60 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
    v28[8] = 1;
    v44 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v44 + 16;
    v28[30] = a17;
    v28[34] = a18;
    v28[46] = a19;
    v28[50] = a20;
    v28[54] = a16;
    *((_BYTE *)v28 + 152) = a12;
    v28[28] = 3;
    v28[32] = 3;
    v28[44] = 3;
    v28[48] = 3;
    v28[52] = 3;
    v28[36] = 1;
    v45 = **(_QWORD **)(a10 + 16);
    v28[4] = 11;
    v28[12] = 11;
    *((_QWORD *)v28 + 7) = a11;
    *((_QWORD *)v28 + 3) = v45;
  }
  if ( v43 == 1 || v43 == 58 )
  {
    *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
    v28[16] = 2;
    *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
    v28[20] = 2;
  }
  v28[40] = 3;
  *((_QWORD *)v28 + 29) = &v56;
  v28[42] = v26;
  v28[56] = 12;
  v28[62] = ***(_DWORD ***)(a10 + 8);
  v28[60] = 3;
LABEL_42:
  v47 = KfdClassify(a5, v58, a3, a14, 0LL, v62);
  if ( !(unsigned int)IpSecShouldReclassifyPacketOutbound(SpinLock, a14, 0LL, 0LL) )
  {
    v49 = a6;
    if ( a6 == 1
      || a6 == 58
      || a12 == 4
      || a12 == 3
      || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
      || (_QWORD *)v55[0] == v55 )
    {
      if ( !*(_DWORD *)(a3 + 536) )
        goto LABEL_56;
    }
    else if ( !*(_DWORD *)(a3 + 536)
           || (int)TlShimCacheMatchedFilterList((PKSPIN_LOCK)SpinLock, *(_QWORD *)(a3 + 512), v54) >= 0 )
    {
      goto LABEL_56;
    }
    KfdReleaseCachedFilters(v55);
LABEL_56:
    v48 = a14;
    goto LABEL_57;
  }
  v48 = a14;
  v47 = ProcessIPsecNattTransportLayerReclassifyOutbound(
          a5,
          (__int64)v58,
          a3,
          a14,
          (__int64)SpinLock,
          v26 | 0x80u,
          (__int64)v62);
  if ( *(_DWORD *)(a3 + 536) )
    KfdReleaseCachedFilters(v55);
  v49 = a6;
LABEL_57:
  if ( (v47 & 0xC0000000) == 0xC0000000 )
  {
    memset(v62, 0, sizeof(v62));
    v50 = 4097;
    LODWORD(v62[0]) = 4097;
  }
  else
  {
    v50 = v62[0];
  }
  if ( v50 == 4097 )
  {
    if ( (v62[3] & 0x100000000LL) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(a5, (int)v58, a3, v48, 0, (__int64)v62);
    }
  }
  v51 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, v49, a8, a9, v48, v25, (__int64)SpinLock);
  *(_QWORD *)(a3 + 8) = 0LL;
  v52 = v51;
  WfpNamedPoolFree(0x52537049u, &v57);
  return v52;
}
