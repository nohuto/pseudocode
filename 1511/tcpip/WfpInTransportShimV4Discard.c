/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C005F538
 * Callers:
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C007C104 (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C0113F74 (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C000CD10 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     RetrieveICMPInformation @ 0x1C0132DF4 (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C0137C84 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0168B98 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0169528 (WfpCacheIpsecStateOnDiscard.c)
 */

__int64 __fastcall WfpInTransportShimV4Discard(
        __int64 a1,
        unsigned int *a2,
        unsigned int a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int64 a11,
        int a12)
{
  __int64 v12; // rsi
  unsigned int v13; // edi
  __int16 v14; // r14
  unsigned int *v16; // r15
  int v17; // r12d
  unsigned __int8 v18; // si
  unsigned __int8 v19; // r14
  __int64 v20; // r15
  __int64 v21; // rax
  _DWORD **v22; // rax
  __int64 v23; // rcx
  int v24; // esi
  __int64 v25; // rax
  __int64 v26; // r15
  int v27; // esi
  _OWORD *v28; // rax
  _OWORD *v29; // rcx
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rax
  _QWORD *v44; // rcx
  _DWORD *v45; // rax
  __int64 v46; // rax
  int v48; // [rsp+28h] [rbp-E0h]
  int v49; // [rsp+30h] [rbp-D8h]
  __int16 v50; // [rsp+58h] [rbp-B0h]
  __int128 v51; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+70h] [rbp-98h]
  unsigned int *v53; // [rsp+78h] [rbp-90h]
  _WORD v54[2]; // [rsp+80h] [rbp-88h] BYREF
  int v55; // [rsp+84h] [rbp-84h]
  _QWORD *v56; // [rsp+88h] [rbp-80h]
  _DWORD v57[38]; // [rsp+90h] [rbp-78h] BYREF
  int v58; // [rsp+128h] [rbp+20h] BYREF
  __int64 v59; // [rsp+130h] [rbp+28h]
  __int64 v60; // [rsp+138h] [rbp+30h]
  int v61; // [rsp+148h] [rbp+40h]
  _QWORD v62[74]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v63[37]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _QWORD v64[28]; // [rsp+5F8h] [rbp+4F0h] BYREF

  v12 = a1;
  v52 = a1;
  v13 = 1;
  v14 = a4;
  v50 = a4;
  v53 = a2;
  v16 = a2;
  v17 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    memset(v64, 0, sizeof(v64));
    v18 = 0;
    WORD2(v51) = 0;
    v19 = 0;
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v51, 0LL);
      v19 = BYTE5(v51);
      v18 = BYTE4(v51);
    }
    memset(v62, 0, sizeof(v62));
    v20 = 4LL;
    v62[5] = __PAIR64__(a8, a7);
    LODWORD(v62[0]) |= 0x404u;
    v54[0] = 12;
    v55 = 14;
    v56 = v64;
    memset(v64, 0, sizeof(v64));
    LOWORD(v64[9]) = __ROR2__(v50, 8);
    LOWORD(v64[11]) = __ROR2__(a5, 8);
    LOBYTE(v64[7]) = *(_BYTE *)(v52 + 24);
    v21 = *(_QWORD *)(v52 + 8) + 16LL;
    LODWORD(v64[0]) = 1;
    v64[13] = v21;
    v22 = *(_DWORD ***)(v52 + 16);
    LOBYTE(v64[1]) = a3;
    LODWORD(v64[8]) = 2;
    LODWORD(v64[10]) = 2;
    LODWORD(v64[6]) = 1;
    LODWORD(v64[12]) = 4;
    LODWORD(v22) = **v22;
    LODWORD(v64[2]) = 3;
    LODWORD(v64[4]) = 3;
    LODWORD(v64[14]) = 3;
    LODWORD(v64[16]) = 3;
    LODWORD(v64[3]) = _byteswap_ulong((unsigned int)v22);
    LODWORD(v64[5]) = _byteswap_ulong(*v53);
    v23 = *(_QWORD *)(a9 + 40);
    LODWORD(v64[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v64[17]) = a10;
    LODWORD(v22) = *(_DWORD *)(v23 + 20);
    LODWORD(v64[20]) = 3;
    LODWORD(v64[21]) = (_DWORD)v22;
    LODWORD(v22) = *(_DWORD *)(v23 + 24);
    LODWORD(v64[22]) = 3;
    LODWORD(v64[23]) = (_DWORD)v22;
    if ( a3 == 1 )
    {
      LOWORD(v64[9]) = v18;
      LOWORD(v64[11]) = v19;
      LODWORD(v64[8]) = 2;
      LODWORD(v64[10]) = 2;
    }
    v24 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v51);
    if ( (v51 & 1) != 0 )
      v24 |= 2u;
    LODWORD(v64[19]) = v24;
    LODWORD(v64[18]) = 3;
    *((_QWORD *)&v51 + 1) = 0LL;
    memset(v63, 0, sizeof(v63));
    LODWORD(v51) = 1;
    DWORD1(v51) = a12;
    if ( a11 )
      v25 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v25 = v62[63];
    IndicateDropAudit(0xCu, (__int64)v54, (__int64)v62, (unsigned int *)&v51, v25);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v26 = *((_QWORD *)&v51 + 1);
      v27 = 4097;
    }
    else
    {
      HIDWORD(v62[0]) &= ~1u;
      v28 = v63;
      v58 = 4097;
      v29 = v62;
      v59 = 0LL;
      v60 = 0LL;
      do
      {
        v30 = v29[1];
        *v28 = *v29;
        v31 = v29[2];
        v28[1] = v30;
        v32 = v29[3];
        v28[2] = v31;
        v33 = v29[4];
        v28[3] = v32;
        v34 = v29[5];
        v28[4] = v33;
        v35 = v29[6];
        v28[5] = v34;
        v36 = v29[7];
        v29 += 8;
        v28[6] = v35;
        v28 += 8;
        *(v28 - 1) = v36;
        --v20;
      }
      while ( v20 );
      v37 = v29[1];
      *v28 = *v29;
      v38 = v29[2];
      v28[1] = v37;
      v39 = v29[3];
      v28[2] = v38;
      v40 = v29[4];
      v28[3] = v39;
      v28[4] = v40;
      LODWORD(v63[0]) = LODWORD(v62[0]) | 1;
      v54[0] = 13;
      v63[1] = v51;
      v41 = KfdClassify(13LL, v54, v63, a11, 0LL, &v58);
      if ( v41 )
      {
        v43 = WfpReportSysErrorAsNtStatus(v42, (int)"KfdClassify", v41);
        v27 = v58;
        if ( v43 )
          v27 = 4097;
      }
      else
      {
        v27 = v58;
      }
      v26 = v60;
      v17 = v61;
    }
    v44 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v44 || v44 == MmBadPointer )
      v45 = 0LL;
    else
      v45 = (_DWORD *)v44[3];
    if ( v45 && (*v45 & 0x800000) != 0 )
    {
      v27 = 4097;
      v26 = 0LL;
    }
    if ( v27 == 4097 )
    {
      v13 = 0;
      v46 = 0LL;
      if ( a11 )
        v46 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v51 = 2LL;
      *((_QWORD *)&v51 + 1) = v26;
      IndicateDropAudit(0xDu, (__int64)v54, (__int64)v62, (unsigned int *)&v51, v46);
      if ( (v17 & 0x10000000) != 0 )
        IndicateVetoAudit(13LL, v54, v62, &v51);
    }
    v12 = v52;
    v14 = v50;
    v16 = v53;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    v57[0] = 0;
    memset(&v57[2], 0, 0x90uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v57) )
    {
      LOWORD(v49) = a5;
      LOWORD(v48) = v14;
      WfpCacheIpsecStateOnDiscard(2LL, v12, v16, a3, v48, v49, 0LL, 0, v57);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
