/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C007C9C8
 * Callers:
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 *     InetInspectRespondDatagram @ 0x1C011D1BC (InetInspectRespondDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x1C007BA60 (IndicateDropAudit.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     RetrieveICMPInformation @ 0x1C0141578 (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C0148820 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C0187FB8 (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C0188D50 (WfpCacheIpsecStateOnDiscard.c)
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
  __int16 v12; // bx
  __int64 v13; // r15
  unsigned int v14; // r14d
  unsigned int *v16; // rsi
  int v17; // r12d
  unsigned __int8 v19; // bl
  unsigned __int8 v20; // si
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // r15
  _DWORD **v24; // rax
  __int64 v25; // rcx
  int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  int v42; // eax
  __int64 v43; // rcx
  int v44; // ebx
  __int64 v45; // r15
  _QWORD *v46; // rcx
  _DWORD *v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  int v50; // [rsp+28h] [rbp-E0h]
  int v51; // [rsp+30h] [rbp-D8h]
  _BYTE v53[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v54; // [rsp+64h] [rbp-A4h]
  __int128 v55; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v56; // [rsp+78h] [rbp-90h]
  unsigned int *v57; // [rsp+80h] [rbp-88h]
  _WORD v58[2]; // [rsp+88h] [rbp-80h] BYREF
  int v59; // [rsp+8Ch] [rbp-7Ch]
  _QWORD *v60; // [rsp+90h] [rbp-78h]
  _DWORD v61[38]; // [rsp+98h] [rbp-70h] BYREF
  int v62; // [rsp+130h] [rbp+28h] BYREF
  __int64 v63; // [rsp+138h] [rbp+30h]
  __int64 v64; // [rsp+140h] [rbp+38h]
  int v65; // [rsp+150h] [rbp+48h]
  _QWORD v66[74]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v67[37]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _QWORD v68[30]; // [rsp+5F8h] [rbp+4F0h] BYREF

  v12 = a4;
  v13 = a1;
  v56 = a1;
  v14 = 1;
  v16 = a2;
  v57 = a2;
  *(_QWORD *)&v55 = a9;
  v17 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    memset(v68, 0, sizeof(v68));
    v19 = 0;
    v54 = 0;
    v20 = 0;
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, a11, a11, (unsigned int)v53, 0LL);
      v20 = HIBYTE(v54);
      v19 = v54;
    }
    memset(v66, 0, sizeof(v66));
    LODWORD(v66[0]) |= 0xC04u;
    v66[5] = __PAIR64__(a8, a7);
    v21 = **(_DWORD **)v55;
    v58[0] = 12;
    LODWORD(v66[10]) = v21;
    v60 = v68;
    v59 = 15;
    memset(v68, 0, sizeof(v68));
    LOWORD(v68[9]) = __ROR2__(a4, 8);
    LOWORD(v68[11]) = __ROR2__(a5, 8);
    LOBYTE(v68[7]) = *(_BYTE *)(v13 + 24);
    v22 = *(_QWORD *)(v13 + 8);
    v23 = 4LL;
    LODWORD(v68[0]) = 1;
    v68[13] = v22 + 16;
    LOBYTE(v68[1]) = a3;
    LODWORD(v68[8]) = 2;
    LODWORD(v68[10]) = 2;
    v24 = *(_DWORD ***)(v56 + 16);
    LODWORD(v68[6]) = 1;
    LODWORD(v68[12]) = 4;
    LODWORD(v24) = **v24;
    LODWORD(v68[2]) = 3;
    LODWORD(v68[4]) = 3;
    LODWORD(v68[14]) = 3;
    LODWORD(v68[16]) = 3;
    LODWORD(v68[3]) = _byteswap_ulong((unsigned int)v24);
    LODWORD(v68[5]) = _byteswap_ulong(*v57);
    v25 = *(_QWORD *)(v55 + 40);
    LODWORD(v68[15]) = *(_DWORD *)(v55 + 8);
    LODWORD(v68[17]) = a10;
    LODWORD(v24) = *(_DWORD *)(v25 + 20);
    LODWORD(v68[20]) = 3;
    LODWORD(v68[21]) = (_DWORD)v24;
    LODWORD(v24) = *(_DWORD *)(v25 + 24);
    LODWORD(v68[22]) = 3;
    LODWORD(v68[23]) = (_DWORD)v24;
    if ( a3 == 1 )
    {
      LOWORD(v68[9]) = v19;
      LOWORD(v68[11]) = v20;
      LODWORD(v68[8]) = 2;
      LODWORD(v68[10]) = 2;
    }
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, v53);
    LODWORD(v68[18]) = 3;
    v26 = (a6 != 0) | 2;
    LODWORD(v55) = 1;
    if ( (v53[0] & 1) == 0 )
      v26 = a6 != 0;
    LODWORD(v68[19]) = v26;
    *((_QWORD *)&v55 + 1) = 0LL;
    v27 = ***(_DWORD ***)(v56 + 8);
    LODWORD(v68[28]) = 3;
    LODWORD(v68[29]) = v27;
    DWORD1(v55) = a12;
    memset(v67, 0, sizeof(v67));
    if ( a11 )
      v28 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v28 = v66[63];
    IndicateDropAudit(0xCu, (__int64)v58, (__int64)v66, (__int64)&v55, v28);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v45 = *((_QWORD *)&v55 + 1);
      v44 = 4097;
    }
    else
    {
      HIDWORD(v66[0]) &= ~1u;
      v29 = v67;
      v62 = 4097;
      v30 = v66;
      v63 = 0LL;
      v64 = 0LL;
      do
      {
        v31 = v30[1];
        *v29 = *v30;
        v32 = v30[2];
        v29[1] = v31;
        v33 = v30[3];
        v29[2] = v32;
        v34 = v30[4];
        v29[3] = v33;
        v35 = v30[5];
        v29[4] = v34;
        v36 = v30[6];
        v29[5] = v35;
        v37 = v30[7];
        v30 += 8;
        v29[6] = v36;
        v29 += 8;
        *(v29 - 1) = v37;
        --v23;
      }
      while ( v23 );
      v38 = v30[1];
      *v29 = *v30;
      v39 = v30[2];
      v29[1] = v38;
      v40 = v30[3];
      v29[2] = v39;
      v41 = v30[4];
      v29[3] = v40;
      v29[4] = v41;
      LODWORD(v67[0]) = LODWORD(v66[0]) | 1;
      v58[0] = 13;
      v67[1] = v55;
      v42 = KfdClassify(13LL, v58, v67, a11, 0LL, &v62);
      if ( v42 )
      {
        v49 = WfpReportSysErrorAsNtStatus(v43, (int)"KfdClassify", v42);
        v44 = v62;
        if ( v49 )
          v44 = 4097;
      }
      else
      {
        v44 = v62;
      }
      v45 = v64;
      v17 = v65;
    }
    v46 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v46 || v46 == MmBadPointer )
      v47 = 0LL;
    else
      v47 = (_DWORD *)v46[3];
    if ( v47 && (*v47 & 0x800000) != 0 )
    {
      v44 = 4097;
      v45 = 0LL;
    }
    if ( v44 == 4097 )
    {
      v14 = 0;
      v48 = 0LL;
      if ( a11 )
        v48 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v55 = 2LL;
      *((_QWORD *)&v55 + 1) = v45;
      IndicateDropAudit(0xDu, (__int64)v58, (__int64)v66, (__int64)&v55, v48);
      if ( (v17 & 0x10000000) != 0 )
        IndicateVetoAudit(13LL, v58, v66, &v55);
    }
    v13 = v56;
    v12 = a4;
    v16 = v57;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    v61[0] = 0;
    memset(&v61[2], 0, 0x90uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v61) )
    {
      LOWORD(v51) = a5;
      LOWORD(v50) = v12;
      WfpCacheIpsecStateOnDiscard(2LL, v13, v16, a3, v50, v51, 0LL, 0, v61);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v14;
}
