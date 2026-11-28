/*
 * XREFs of WfpInTransportShimV6Discard @ 0x1C0078FD8
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     InetInspectReceiveDiscard @ 0x1C0078E90 (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C0118984 (InetInspectRespondDatagram.c)
 * Callees:
 *     WfpIsSuppressRst @ 0x1C00792E0 (WfpIsSuppressRst.c)
 *     ShimIndicateDiscard @ 0x1C00793E4 (ShimIndicateDiscard.c)
 *     WfpIsIpsecPacket @ 0x1C007972C (WfpIsIpsecPacket.c)
 *     ShimIndicateDiscardNoClassify @ 0x1C0079760 (ShimIndicateDiscardNoClassify.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     RetrieveICMPInformation @ 0x1C013AE70 (RetrieveICMPInformation.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0175B18 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0176378 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV6Discard(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        int a7,
        int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  unsigned int v13; // esi
  unsigned __int8 v14; // r14
  __int64 v17; // rdi
  unsigned __int8 v19; // di
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edi
  int v25; // edi
  __int64 v26; // rax
  int v27; // [rsp+28h] [rbp-E0h]
  int v28; // [rsp+30h] [rbp-D8h]
  int v29; // [rsp+58h] [rbp-B0h] BYREF
  int v30; // [rsp+60h] [rbp-A8h] BYREF
  int v31; // [rsp+64h] [rbp-A4h]
  __int64 v32; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v33; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+78h] [rbp-90h]
  _WORD v35[2]; // [rsp+80h] [rbp-88h] BYREF
  int v36; // [rsp+84h] [rbp-84h]
  _QWORD *v37; // [rsp+88h] [rbp-80h]
  _DWORD v38[38]; // [rsp+90h] [rbp-78h] BYREF
  _DWORD v39[148]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v40[28]; // [rsp+378h] [rbp+270h] BYREF

  v13 = 1;
  v34 = a2;
  v14 = 0;
  v29 = 0;
  v17 = a2;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v40, 0, sizeof(v40));
    LODWORD(v33) = 0;
    v19 = 0;
    LOWORD(v31) = 0;
    if ( a3 == 58 )
    {
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v30, 0LL);
      v14 = BYTE1(v31);
      v19 = v31;
    }
    memset(v39, 0, sizeof(v39));
    v39[11] = a8;
    v39[10] = a7;
    v35[0] = 14;
    v36 = 14;
    v39[0] |= 0x404u;
    v37 = v40;
    memset(v40, 0, sizeof(v40));
    LODWORD(v40[0]) = 1;
    LOBYTE(v40[1]) = a3;
    LOWORD(v40[9]) = __ROR2__(a4, 8);
    LOWORD(v40[11]) = __ROR2__(a5, 8);
    LOBYTE(v40[7]) = *(_BYTE *)(a1 + 24);
    v20 = *(_QWORD *)(a1 + 8) + 16LL;
    LODWORD(v40[8]) = 2;
    v40[13] = v20;
    v21 = *(__int64 **)(a1 + 16);
    LODWORD(v40[10]) = 2;
    LODWORD(v40[6]) = 1;
    LODWORD(v40[12]) = 4;
    v22 = *v21;
    LODWORD(v40[2]) = 11;
    LODWORD(v40[4]) = 11;
    v40[3] = v22;
    v40[5] = v34;
    LODWORD(v40[14]) = 3;
    LODWORD(v40[16]) = 3;
    v23 = *(_QWORD *)(a9 + 40);
    LODWORD(v40[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v40[17]) = a10;
    LODWORD(v21) = *(_DWORD *)(v23 + 20);
    LODWORD(v40[20]) = 3;
    LODWORD(v40[21]) = (_DWORD)v21;
    LODWORD(v21) = *(_DWORD *)(v23 + 24);
    LODWORD(v40[22]) = 3;
    LODWORD(v40[23]) = (_DWORD)v21;
    if ( a3 == 58 )
    {
      LOWORD(v40[9]) = v19;
      LOWORD(v40[11]) = v14;
      LODWORD(v40[8]) = 2;
      LODWORD(v40[10]) = 2;
    }
    v24 = a6 != 0;
    if ( (unsigned __int8)WfpIsIpsecPacket(a11) )
      v24 |= 2u;
    v31 = a12;
    LODWORD(v40[18]) = 3;
    LODWORD(v40[19]) = v24;
    v30 = 1;
    v32 = 0LL;
    v25 = ShimIndicateDiscard(
            14,
            15,
            (unsigned int)v35,
            (unsigned int)v39,
            a11,
            (__int64)&v30,
            0,
            (__int64)&v33,
            (__int64)&v32,
            (__int64)&v29);
    if ( (unsigned __int8)WfpIsSuppressRst(a11) )
    {
      v25 = 4097;
      v26 = 0LL;
    }
    else
    {
      v26 = v32;
    }
    if ( v25 == 4097 )
    {
      v13 = 0;
      ShimIndicateDiscardNoClassify(15, (unsigned int)v35, (unsigned int)v39, a11, v29, v26);
    }
    v17 = v34;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    v38[0] = 0;
    memset(&v38[2], 0, 0x90uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v38) )
    {
      LOWORD(v28) = a5;
      LOWORD(v27) = a4;
      WfpCacheIpsecStateOnDiscard(23LL, a1, v17, a3, v27, v28, 0LL, 0, v38);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
