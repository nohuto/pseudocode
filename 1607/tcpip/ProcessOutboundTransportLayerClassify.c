/*
 * XREFs of ProcessOutboundTransportLayerClassify @ 0x1C013A084
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C002D2E0 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     FwppGetPacketInfo @ 0x1C0019364 (FwppGetPacketInfo.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C002EE50 (IpSecTlPacketsOutProcessing.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0077F4C (TlShimCacheMatchedFilterList.c)
 *     IpSecShouldReclassifyPacketOutbound @ 0x1C0078C60 (IpSecShouldReclassifyPacketOutbound.c)
 *     WfpShimIndicateDiscardGeneral @ 0x1C0079330 (WfpShimIndicateDiscardGeneral.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     ProcessIPsecNattTransportLayerReclassifyOutbound @ 0x1C0139D98 (ProcessIPsecNattTransportLayerReclassifyOutbound.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 */

__int64 __fastcall ProcessOutboundTransportLayerClassify(
        __int64 a1,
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
  unsigned int v25; // ebx
  int v26; // edi
  char *PacketInfo; // rax
  _DWORD *v28; // rdx
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  unsigned int *v38; // rcx
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // r13d
  unsigned __int16 v44; // di
  int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // ebx
  __int64 v49; // [rsp+28h] [rbp-C1h]
  int v50; // [rsp+28h] [rbp-C1h]
  _QWORD v51[2]; // [rsp+60h] [rbp-89h] BYREF
  int v52; // [rsp+70h] [rbp-79h] BYREF
  PVOID v53; // [rsp+78h] [rbp-71h] BYREF
  _WORD v54[2]; // [rsp+80h] [rbp-69h] BYREF
  int v55; // [rsp+84h] [rbp-65h]
  _DWORD *v56; // [rsp+88h] [rbp-61h]
  _QWORD v57[6]; // [rsp+90h] [rbp-59h] BYREF
  _DWORD v58[10]; // [rsp+C0h] [rbp-29h] BYREF

  memset(&v57[1], 0, 0x28uLL);
  v53 = 0LL;
  v52 = 0;
  v51[1] = v51;
  v51[0] = v51;
  *(_QWORD *)(a3 + 8) = v57;
  v54[0] = a5;
  v56 = a2;
  v55 = 15;
  v57[0] = a1;
  if ( a4 )
    *(_QWORD *)(a3 + 384) = a4;
  if ( a1 && (*(_DWORD *)(a1 + 24) == 6 && (*(_DWORD *)(a1 + 32) & 0x10) == 0 || !*(_BYTE *)(a1 + 570)) )
    *(_QWORD *)(a3 + 512) = v51;
  v25 = 1;
  v26 = a21;
  if ( a15 )
    v26 = a21 | 1;
  PacketInfo = (char *)FwppGetPacketInfo();
  if ( PacketInfo && PacketInfo != MmBadPointer )
    *(_OWORD *)(a3 + 368) = *(_OWORD *)(PacketInfo + 344);
  WfpAleCopySecurityRealmIdFromEndpoint(a1, &v52);
  v28 = v56;
  if ( a5 > 0xEu )
  {
    if ( a5 == 16 )
    {
      *((_WORD *)v56 + 36) = __ROR2__(a8, 8);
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
      v28[6] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      v28[4] = 3;
      v28[14] = _byteswap_ulong(*a11);
      v28[12] = 3;
    }
    else
    {
      if ( a5 != 18 )
      {
        v38 = **(unsigned int ***)(a10 + 16);
        if ( a5 == 70 )
        {
          v56[2] = _byteswap_ulong(*v38);
          *v28 = 3;
          v28[6] = _byteswap_ulong(*a11);
          v28[4] = 3;
        }
        else
        {
          *((_QWORD *)v56 + 1) = v38;
          *v28 = 11;
          v28[4] = 11;
          *((_QWORD *)v28 + 3) = a11;
        }
        *((_WORD *)v28 + 20) = __ROR2__(a8, 8);
        *((_WORD *)v28 + 28) = __ROR2__(a9, 8);
        v28[8] = 2;
        v28[12] = 2;
        v39 = *(_QWORD *)(a10 + 8) + 16LL;
        v28[16] = 4;
        v28[30] = 0;
        *((_QWORD *)v28 + 9) = v39;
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
LABEL_41:
        v28[40] = 3;
        goto LABEL_42;
      }
      *((_WORD *)v56 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
      *v28 = 1;
      *((_BYTE *)v28 + 8) = a6;
      v28[16] = 2;
      v28[20] = 2;
      *((_BYTE *)v28 + 40) = *(_BYTE *)(a10 + 24);
      v28[8] = 1;
      v40 = *(_QWORD *)(a10 + 8);
      v28[24] = 4;
      *((_QWORD *)v28 + 13) = v40 + 16;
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
      v41 = **(_QWORD **)(a10 + 16);
      v28[4] = 11;
      v28[12] = 11;
      *((_QWORD *)v28 + 7) = a11;
      *((_QWORD *)v28 + 3) = v41;
    }
    if ( a6 == 1 || a6 == 58 )
    {
      *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
      v28[16] = 2;
      *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
      v28[20] = 2;
    }
    v28[56] = 12;
    *((_QWORD *)v28 + 29) = &v52;
    v28[42] = v26;
    goto LABEL_41;
  }
  switch ( a5 )
  {
    case 0xEu:
      *((_WORD *)v56 + 36) = __ROR2__(a8, 8);
      *((_WORD *)v28 + 44) = __ROR2__(a9, 8);
      *v28 = 1;
      *((_BYTE *)v28 + 8) = a6;
      v28[16] = 2;
      v28[20] = 2;
      *((_BYTE *)v28 + 56) = *(_BYTE *)(a10 + 24);
      v28[12] = 1;
      v36 = *(_QWORD *)(a10 + 8);
      v28[24] = 4;
      *((_QWORD *)v28 + 13) = v36 + 16;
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
      v37 = **(_QWORD **)(a10 + 16);
      v28[4] = 11;
      v28[8] = 11;
      *((_QWORD *)v28 + 5) = a11;
      *((_QWORD *)v28 + 3) = v37;
      break;
    case 0u:
      *((_BYTE *)v56 + 40) = *(_BYTE *)(a10 + 24);
      v28[8] = 1;
      v35 = *(_QWORD *)(a10 + 8);
      v28[12] = 4;
      *((_QWORD *)v28 + 7) = v35 + 16;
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
      goto LABEL_42;
    case 2u:
      v56[18] = a17;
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
      v33 = *(_QWORD *)(a10 + 8);
      v28[12] = 4;
      *((_QWORD *)v28 + 7) = v33 + 16;
      v34 = **(_QWORD **)(a10 + 16);
      *v28 = 11;
      v28[4] = 11;
      *((_QWORD *)v28 + 3) = a11;
      *((_QWORD *)v28 + 1) = v34;
      goto LABEL_42;
    case 4u:
      *((_BYTE *)v56 + 24) = *(_BYTE *)(a10 + 24);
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
      v28[2] = _byteswap_ulong(***(_DWORD ***)(a10 + 16));
      *v28 = 3;
      v28[10] = _byteswap_ulong(*a11);
      v28[8] = 3;
      goto LABEL_42;
    case 6u:
      *((_BYTE *)v56 + 24) = *(_BYTE *)(a10 + 24);
      v28[4] = 1;
      v30 = *(_QWORD *)(a10 + 8);
      v28[12] = 4;
      *((_QWORD *)v28 + 7) = v30 + 16;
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
      v31 = **(_QWORD **)(a10 + 16);
      *v28 = 11;
      v28[8] = 11;
      *((_QWORD *)v28 + 5) = a11;
      *((_QWORD *)v28 + 1) = v31;
      goto LABEL_42;
    default:
      *((_WORD *)v56 + 36) = __ROR2__(a8, 8);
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
      break;
  }
  if ( a6 == 1 || a6 == 58 )
  {
    *((_WORD *)v28 + 36) = *(unsigned __int8 *)(a13 + 4);
    v28[16] = 2;
    *((_WORD *)v28 + 44) = *(unsigned __int8 *)(a13 + 5);
    v28[20] = 2;
  }
  v28[36] = 3;
  *((_QWORD *)v28 + 27) = &v52;
  v28[38] = v26;
  v28[52] = 12;
LABEL_42:
  v43 = KfdClassify(a5, v54, a3, a14, 0LL, v58);
  if ( (unsigned int)IpSecShouldReclassifyPacketOutbound(a1, a14, 0LL, 0LL) )
  {
    v50 = v26 | 0x80;
    v44 = a5;
    v43 = ProcessIPsecNattTransportLayerReclassifyOutbound(a5, (__int64)v54, a3, a14, a1, v50, (__int64)v58);
    if ( !*(_DWORD *)(a3 + 536) )
      goto LABEL_56;
LABEL_52:
    KfdReleaseCachedFilters(v51);
    goto LABEL_56;
  }
  if ( a6 == 1
    || a6 == 58
    || (unsigned int)a12 - 3 <= 1
    || (unsigned int)(*(_DWORD *)(a10 + 24) - 3) <= 1
    || (_QWORD *)v51[0] == v51 )
  {
    if ( *(_DWORD *)(a3 + 536) )
      KfdReleaseCachedFilters(v51);
  }
  else if ( *(_DWORD *)(a3 + 536) )
  {
    v44 = a5;
    if ( (int)TlShimCacheMatchedFilterList(a1, a5, *(_DWORD *)(a3 + 528), a16, *(_QWORD *)(a3 + 512), v49) >= 0 )
      goto LABEL_56;
    goto LABEL_52;
  }
  v44 = a5;
LABEL_56:
  if ( (v43 & 0xC0000000) == 0xC0000000 )
  {
    memset(v58, 0, sizeof(v58));
    v45 = 4097;
    v58[0] = 4097;
  }
  else
  {
    v45 = v58[0];
  }
  if ( v45 == 4097 )
  {
    if ( (v58[7] & 1) != 0 )
    {
      v25 = 2;
    }
    else
    {
      v25 = 0;
      *(_QWORD *)(a3 + 512) = 0LL;
      WfpShimIndicateDiscardGeneral(v44, (int)v54, a3, a14, 0, (__int64)v58);
    }
  }
  v46 = IpSecTlPacketsOutProcessing(a7 != 2 ? 0x29 : 0, a10, a11, a6, a8, a9, a14, v25, a1);
  *(_QWORD *)(a3 + 8) = 0LL;
  v47 = v46;
  WfpNamedPoolFree(0x52537049u, &v53);
  return v47;
}
