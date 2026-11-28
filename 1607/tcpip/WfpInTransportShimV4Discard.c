/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C00354C4
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     InetInspectReceiveDiscard @ 0x1C0078E90 (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C0118984 (InetInspectRespondDatagram.c)
 * Callees:
 *     IndicateDropAudit @ 0x1C00346F8 (IndicateDropAudit.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     RetrieveICMPInformation @ 0x1C013AE70 (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C013FF78 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0175B18 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0176378 (WfpCacheIpsecStateOnDiscard.c)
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
  unsigned __int8 v19; // si
  unsigned __int8 v20; // r14
  __int64 v21; // r15
  __int64 v22; // rax
  _DWORD **v23; // rax
  __int64 v24; // rcx
  int v25; // esi
  __int64 v26; // rax
  _OWORD *v27; // rax
  _OWORD *v28; // rcx
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  unsigned int v40; // eax
  __int64 v41; // rcx
  int v42; // esi
  __int64 v43; // r15
  _QWORD *v44; // rcx
  _DWORD *v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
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
    v19 = 0;
    WORD2(v51) = 0;
    v20 = 0;
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, a11, a11, (unsigned int)&v51, 0LL);
      v20 = BYTE5(v51);
      v19 = BYTE4(v51);
    }
    memset(v62, 0, sizeof(v62));
    v21 = 4LL;
    v62[5] = __PAIR64__(a8, a7);
    LODWORD(v62[0]) |= 0x404u;
    v54[0] = 12;
    v55 = 14;
    v56 = v64;
    memset(v64, 0, sizeof(v64));
    LOWORD(v64[9]) = __ROR2__(v50, 8);
    LOWORD(v64[11]) = __ROR2__(a5, 8);
    LOBYTE(v64[7]) = *(_BYTE *)(v52 + 24);
    v22 = *(_QWORD *)(v52 + 8) + 16LL;
    LODWORD(v64[0]) = 1;
    v64[13] = v22;
    v23 = *(_DWORD ***)(v52 + 16);
    LOBYTE(v64[1]) = a3;
    LODWORD(v64[8]) = 2;
    LODWORD(v64[10]) = 2;
    LODWORD(v64[6]) = 1;
    LODWORD(v64[12]) = 4;
    LODWORD(v23) = **v23;
    LODWORD(v64[2]) = 3;
    LODWORD(v64[4]) = 3;
    LODWORD(v64[14]) = 3;
    LODWORD(v64[16]) = 3;
    LODWORD(v64[3]) = _byteswap_ulong((unsigned int)v23);
    LODWORD(v64[5]) = _byteswap_ulong(*v53);
    v24 = *(_QWORD *)(a9 + 40);
    LODWORD(v64[15]) = *(_DWORD *)(a9 + 8);
    LODWORD(v64[17]) = a10;
    LODWORD(v23) = *(_DWORD *)(v24 + 20);
    LODWORD(v64[20]) = 3;
    LODWORD(v64[21]) = (_DWORD)v23;
    LODWORD(v23) = *(_DWORD *)(v24 + 24);
    LODWORD(v64[22]) = 3;
    LODWORD(v64[23]) = (_DWORD)v23;
    if ( a3 == 1 )
    {
      LOWORD(v64[9]) = v19;
      LOWORD(v64[11]) = v20;
      LODWORD(v64[8]) = 2;
      LODWORD(v64[10]) = 2;
    }
    v25 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, &v51);
    if ( (v51 & 1) != 0 )
      v25 |= 2u;
    LODWORD(v64[19]) = v25;
    LODWORD(v64[18]) = 3;
    *((_QWORD *)&v51 + 1) = 0LL;
    LODWORD(v51) = 1;
    DWORD1(v51) = a12;
    memset(v63, 0, sizeof(v63));
    if ( a11 )
      v26 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v26 = v62[63];
    IndicateDropAudit(12, (__int64)v54, (__int64)v62, (unsigned int *)&v51, v26);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v43 = *((_QWORD *)&v51 + 1);
      v42 = 4097;
    }
    else
    {
      HIDWORD(v62[0]) &= ~1u;
      v27 = v63;
      v58 = 4097;
      v28 = v62;
      v59 = 0LL;
      v60 = 0LL;
      do
      {
        v29 = v28[1];
        *v27 = *v28;
        v30 = v28[2];
        v27[1] = v29;
        v31 = v28[3];
        v27[2] = v30;
        v32 = v28[4];
        v27[3] = v31;
        v33 = v28[5];
        v27[4] = v32;
        v34 = v28[6];
        v27[5] = v33;
        v35 = v28[7];
        v28 += 8;
        v27[6] = v34;
        v27 += 8;
        *(v27 - 1) = v35;
        --v21;
      }
      while ( v21 );
      v36 = v28[1];
      *v27 = *v28;
      v37 = v28[2];
      v27[1] = v36;
      v38 = v28[3];
      v27[2] = v37;
      v39 = v28[4];
      v27[3] = v38;
      v27[4] = v39;
      LODWORD(v63[0]) = LODWORD(v62[0]) | 1;
      v54[0] = 13;
      v63[1] = v51;
      v40 = KfdClassify(13LL, v54, v63, a11, 0LL, &v58);
      if ( v40 )
      {
        v47 = WfpReportSysErrorAsNtStatus(v41, "KfdClassify", v40);
        v42 = v58;
        if ( v47 )
          v42 = 4097;
      }
      else
      {
        v42 = v58;
      }
      v43 = v60;
      v17 = v61;
    }
    v44 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v44 || v44 == MmBadPointer )
      v45 = 0LL;
    else
      v45 = (_DWORD *)v44[3];
    if ( v45 && (*v45 & 0x800000) != 0 )
    {
      v42 = 4097;
      v43 = 0LL;
    }
    if ( v42 == 4097 )
    {
      v13 = 0;
      v46 = 0LL;
      if ( a11 )
        v46 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v51 = 2LL;
      *((_QWORD *)&v51 + 1) = v43;
      IndicateDropAudit(13, (__int64)v54, (__int64)v62, (unsigned int *)&v51, v46);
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
