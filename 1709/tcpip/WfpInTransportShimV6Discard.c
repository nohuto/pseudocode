/*
 * XREFs of WfpInTransportShimV6Discard @ 0x1C0066BDC
 * Callers:
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C011D1BC (InetInspectRespondDatagram.c)
 * Callees:
 *     ShimIndicateDiscardNoClassify @ 0x1C0065FA8 (ShimIndicateDiscardNoClassify.c)
 *     WfpIsSuppressRst @ 0x1C0066F24 (WfpIsSuppressRst.c)
 *     ShimIndicateDiscard @ 0x1C006703C (ShimIndicateDiscard.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     RetrieveICMPInformation @ 0x1C0141578 (RetrieveICMPInformation.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0187FB8 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0188D50 (WfpCacheIpsecStateOnDiscard.c)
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
  __int64 v17; // rbx
  unsigned __int8 v18; // bl
  int v19; // ecx
  __int64 v20; // rax
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // edx
  _DWORD **v25; // rax
  int v26; // ebx
  __int64 v27; // rax
  int v29; // [rsp+28h] [rbp-E0h]
  int v30; // [rsp+30h] [rbp-D8h]
  int v31; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int8 v32; // [rsp+5Ch] [rbp-ACh]
  unsigned __int8 v33; // [rsp+5Dh] [rbp-ABh]
  __int64 v34; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v36; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+78h] [rbp-90h] BYREF
  __int64 v38; // [rsp+80h] [rbp-88h]
  _WORD v39[2]; // [rsp+88h] [rbp-80h] BYREF
  int v40; // [rsp+8Ch] [rbp-7Ch]
  _QWORD *v41; // [rsp+90h] [rbp-78h]
  _DWORD v42[40]; // [rsp+98h] [rbp-70h] BYREF
  _DWORD v43[148]; // [rsp+138h] [rbp+30h] BYREF
  _QWORD v44[30]; // [rsp+388h] [rbp+280h] BYREF

  v13 = 1;
  v14 = 0;
  v38 = a2;
  v35 = a9;
  LODWORD(v34) = 0;
  v17 = a2;
  if ( !(unsigned int)KfdIsLayerEmpty(15LL) )
  {
    memset(v44, 0, sizeof(v44));
    LODWORD(v37) = 0;
    v18 = 0;
    v32 = 0;
    v33 = 0;
    if ( a3 == 58 )
    {
      RetrieveICMPInformation(23, a11, a11, (unsigned int)&v31, 0LL);
      v14 = v33;
      v18 = v32;
    }
    memset(v43, 0, sizeof(v43));
    v43[0] |= 0xC04u;
    v43[11] = a8;
    v43[10] = a7;
    v19 = **(_DWORD **)v35;
    v39[0] = 14;
    v43[20] = v19;
    v41 = v44;
    v40 = 15;
    memset(v44, 0, sizeof(v44));
    LODWORD(v44[0]) = 1;
    LOBYTE(v44[1]) = a3;
    LOWORD(v44[9]) = __ROR2__(a4, 8);
    LOWORD(v44[11]) = __ROR2__(a5, 8);
    LOBYTE(v44[7]) = *(_BYTE *)(a1 + 24);
    v20 = *(_QWORD *)(a1 + 8) + 16LL;
    LODWORD(v44[8]) = 2;
    v44[13] = v20;
    v21 = *(__int64 **)(a1 + 16);
    LODWORD(v44[10]) = 2;
    LODWORD(v44[6]) = 1;
    LODWORD(v44[12]) = 4;
    v22 = *v21;
    LODWORD(v44[2]) = 11;
    LODWORD(v44[4]) = 11;
    v44[3] = v22;
    v44[5] = v38;
    LODWORD(v44[14]) = 3;
    LODWORD(v44[16]) = 3;
    v23 = *(_QWORD *)(v35 + 40);
    LODWORD(v44[15]) = *(_DWORD *)(v35 + 8);
    LODWORD(v44[17]) = a10;
    LODWORD(v21) = *(_DWORD *)(v23 + 20);
    LODWORD(v44[20]) = 3;
    LODWORD(v44[21]) = (_DWORD)v21;
    LODWORD(v21) = *(_DWORD *)(v23 + 24);
    LODWORD(v44[22]) = 3;
    LODWORD(v44[23]) = (_DWORD)v21;
    if ( a3 == 58 )
    {
      LOWORD(v44[9]) = v18;
      LOWORD(v44[11]) = v14;
      LODWORD(v44[8]) = 2;
      LODWORD(v44[10]) = 2;
    }
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v31);
    LODWORD(v44[18]) = 3;
    LODWORD(v35) = 1;
    v24 = (a6 != 0) | 2;
    v36 = 0LL;
    v25 = *(_DWORD ***)(a1 + 8);
    if ( (v31 & 1) == 0 )
      v24 = a6 != 0;
    LODWORD(v44[19]) = v24;
    LODWORD(v44[29]) = **v25;
    HIDWORD(v35) = a12;
    LODWORD(v44[28]) = 3;
    v26 = ShimIndicateDiscard(
            14,
            15,
            (unsigned int)v39,
            (unsigned int)v43,
            a11,
            (__int64)&v35,
            0,
            (__int64)&v37,
            (__int64)&v36,
            (__int64)&v34);
    if ( (unsigned __int8)WfpIsSuppressRst(a11) )
    {
      v26 = 4097;
      v27 = 0LL;
    }
    else
    {
      v27 = v36;
    }
    if ( v26 == 4097 )
    {
      v13 = 0;
      ShimIndicateDiscardNoClassify(0xFu, (__int64)v39, (__int64)v43, a11, v34, v27);
    }
    v17 = v38;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    v42[0] = 0;
    memset(&v42[2], 0, 0x90uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v42) )
    {
      LOWORD(v30) = a5;
      LOWORD(v29) = a4;
      WfpCacheIpsecStateOnDiscard(23LL, a1, v17, a3, v29, v30, 0LL, 0, v42);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
