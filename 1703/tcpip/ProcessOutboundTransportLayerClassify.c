/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C0138BDC
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     IpSecTlPacketsOutProcessing @ 0x1C001A9D0 (IpSecTlPacketsOutProcessing.c)
 *     TlShimCacheMatchedFilterList @ 0x1C00567E4 (TlShimCacheMatchedFilterList.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0059ED0 (WfpShimIndicateDiscardGeneral.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0079BB0 (IpSecShouldReclassifyPacketOutbound.c)
 *     FwppGetPacketInfo @ 0x1C0081934 (FwppGetPacketInfo.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C01388F0 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013A9A8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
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
        unsigned __int8 a12,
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
  unsigned int v25; // edi
  int v26; // esi
  char *PacketInfo; // rax
  _DWORD *v28; // rdx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rax
  __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int *v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rcx
  __int64 v44; // rax
  int v45; // r13d
  unsigned __int16 v46; // si
  int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // ebx
  __int64 v51; // [rsp+28h] [rbp-C1h]
  int v52; // [rsp+28h] [rbp-C1h]
  _QWORD v53[2]; // [rsp+60h] [rbp-89h] BYREF
  int v54; // [rsp+70h] [rbp-79h] BYREF
  PVOID v55; // [rsp+78h] [rbp-71h] BYREF
  _WORD v56[2]; // [rsp+80h] [rbp-69h] BYREF
  int v57; // [rsp+84h] [rbp-65h]
  _DWORD *v58; // [rsp+88h] [rbp-61h]
  _QWORD v59[6]; // [rsp+90h] [rbp-59h] BYREF
  __int64 v60[5]; // [rsp+C0h] [rbp-29h] BYREF

  memset(&v59[1], 0, 0x28uLL);
  v55 = 0LL;
  v54 = 0;
  v53[1] = v53;
  v53[0] = v53;
  *(_QWORD *)(a3 + 8) = v59;
  v56[0] = a5;
  v58 = a2;
  v57 = 16;
  v59[0] = SpinLock;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( SpinLock && (SpinLock[6] == 6 && (SpinLock[8] & 0x10) == 0 || !*((_BYTE *)SpinLock + 618)) )
    *(_QWORD *)(a3 + 512) = v53;
  v25 = 1;
  v26 = a21;
  if ( a15 )
    v26 = a21 | 1;
  PacketInfo = (char *)FwppGetPacketInfo(a14);
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(PacketInfo + 344);
  WfpAleCopySecurityRealmIdFromEndpoint(SpinLock, &v54);
  v28 = v58;
  if ( a5 <= 0xEu )
  {
    if ( a5 != 14 )
    {
      if ( a5 )
      {
        switch ( a5 )
        {
          case 2u:
            v58[18] = a17;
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
            v35 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v35 + 16;
            v36 = **(_QWORD **)(a10 + 16);
            *v28 = 11;
            v28[4] = 11;
            *((_QWORD *)v28 + 3) = a11;
            *((_QWORD *)v28 + 1) = v36;
            break;
          case 4u:
            *((_BYTE *)v58 + 24) = *(_BYTE *)(a10 + 24);
            v28[4] = 1;
            v33 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v33 + 16;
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
            *((_BYTE *)v58 + 24) = *(_BYTE *)(a10 + 24);
            v28[4] = 1;
            v31 = *(_QWORD *)(a10 + 8);
            v28[12] = 4;
            *((_QWORD *)v28 + 7) = v31 + 16;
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
            v32 = **(_QWORD **)(a10 + 16);
            *v28 = 11;
            v28[8] = 11;
            *((_QWORD *)v28 + 5) = a11;
            *((_QWORD *)v28 + 1) = v32;
            break;
          default:
            *((_WORD *)v58 + 36) = __ROR2__(a8, 8);
            *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
            *v28 = 1;
            *((_BYTE *)v28 + 8) = a6;
            v28[16] = 2;
            v28[20] = 2;
            *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
            v28[12] = 1;
            v29 = *(_QWORD *)(a10 + 8);
            v28[24] = 4;
            *((_QWORD *)v28 + 13) = v29 + 16;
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
        *((_BYTE *)v58 + 40) = *(_BYTE *)(a10 + 24);
        v28[8] = 1;
        v37 = *(_QWORD *)(a10 + 8);
        v28[12] = 4;
        *((_QWORD *)v28 + 7) = v37 + 16;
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
      v34 = ***(_DWORD ***)(a10 + 8);
      v28[36] = 3;
      v28[38] = v34;
      goto LABEL_42;
    }
    *((_WORD *)v58 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
    v28[12] = 1;
    v38 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v38 + 16;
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
    v39 = **(_QWORD **)(a10 + 16);
    v28[4] = 11;
    v28[8] = 11;
    *((_QWORD *)v28 + 5) = a11;
    *((_QWORD *)v28 + 3) = v39;
LABEL_20:
    if ( a6 == 1 || a6 == 58 )
    {
      *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
      v28[16] = 2;
      *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
      v28[20] = 2;
    }
    v28[36] = 3;
    *((_QWORD *)v28 + 27) = &v54;
    v28[38] = v26;
    v28[52] = 12;
    v30 = ***(_DWORD ***)(a10 + 8);
    v28[56] = 3;
    v28[58] = v30;
    goto LABEL_42;
  }
  if ( a5 == 16 )
  {
    *((_WORD *)v58 + 36) = __ROR2__(a8, 8);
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
    v28[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
    v28[4] = 3;
    v28[14] = _byteswap_ulong(*a11);
    v28[12] = 3;
  }
  else
  {
    if ( a5 != 18 )
    {
      v40 = **(unsigned int ***)(a10 + 16);
      if ( a5 == 70 )
      {
        v58[2] = _byteswap_ulong(*v40);
        *v28 = 3;
        v28[6] = _byteswap_ulong(*a11);
        v28[4] = 3;
      }
      else
      {
        *((_QWORD *)v58 + 1) = v40;
        *v28 = 11;
        v28[4] = 11;
        *((_QWORD *)v28 + 3) = a11;
      }
      *((_WORD *)v28 + 20) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 28) = __ROR2__(a9, 8);
      v28[8] = 2;
      v28[12] = 2;
      v41 = *(_QWORD *)(a10 + 8) + 16LL;
      v28[16] = 4;
      v28[30] = 0;
      *((_QWORD *)v28 + 9) = v41;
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
      LODWORD(v41) = ***(_DWORD ***)(a10 + 8);
      v28[44] = 3;
      v28[46] = v41;
      goto LABEL_42;
    }
    *((_WORD *)v58 + 36) = __ROR2__(a8, 8);
    *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
    *v28 = 1;
    *((_BYTE *)v28 + 8) = a6;
    v28[16] = 2;
    v28[20] = 2;
    *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
    v28[8] = 1;
    v42 = *(_QWORD *)(a10 + 8);
    v28[24] = 4;
    *((_QWORD *)v28 + 13) = v42 + 16;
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
    v43 = **(_QWORD **)(a10 + 16);
    v28[4] = 11;
    v28[12] = 11;
    *((_QWORD *)v28 + 7) = a11;
    *((_QWORD *)v28 + 3) = v43;
  }
  if ( a6 == 1 || a6 == 58 )
  {
    *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
    v28[16] = 2;
    *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
    v28[20] = 2;
  }
  v28[40] = 3;
  *((_QWORD *)v28 + 29) = &v54;
  v28[42] = v26;
  v28[56] = 12;
  v28[62] = ***(_DWORD ***)(a10 + 8);
  v28[60] = 3;
LABEL_42:
  v45 = KfdClassify(a5, v56, a3, a14, 0LL, v60);
  if ( (unsigned int)IpSecShouldReclassifyPacketOutbound((__int64)SpinLock, a14, 0LL, 0LL) )
  {
    v52 = v26 | 0x80;
    v46 = a5;
    v45 = ProcessIPsecNattTransportLayerReclassifyOutbound(
            a5,
            (__int64)v56,
            a3,
            a14,
            (__int64)SpinLock,
            v52,
            (__int64)v60);
    if ( !*(_DWORD *)(a3 + 536) )
      goto LABEL_56;
LABEL_52:
    KfdReleaseCachedFilters(v53);
    goto LABEL_56;
  }
  if ( a6 == 1
    || a6 == 58
    || (unsigned int)a12 - 3 <= 1
    || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
    || (_QWORD *)v53[0] == v53 )
  {
    if ( *(_DWORD *)(a3 + 536) )
      KfdReleaseCachedFilters(v53);
  }
  else if ( *(_DWORD *)(a3 + 536) )
  {
    v46 = a5;
    if ( (int)TlShimCacheMatchedFilterList(
                (PKSPIN_LOCK)SpinLock,
                a5,
                *(_DWORD *)(a3 + 528),
                a16,
                *(_QWORD *)(a3 + 512),
                v51) >= 0 )
      goto LABEL_56;
    goto LABEL_52;
  }
  v46 = a5;
LABEL_56:
  if ( (v45 & 0xC0000000) == 0xC0000000 )
  {
    memset(v60, 0, sizeof(v60));
    v47 = 4097;
    LODWORD(v60[0]) = 4097;
  }
  else
  {
    v47 = v60[0];
  }
  if ( v47 == 4097 )
  {
    if ( (v60[3] & 0x100000000LL) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(v46, (int)v56, a3, a14, 0, (__int64)v60);
    }
  }
  v48 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, a14, v25, (__int64)SpinLock);
  *(_QWORD *)(a3 + 8) = 0LL;
  v49 = v48;
  WfpNamedPoolFree(0x52537049u, &v55);
  return v49;
}
