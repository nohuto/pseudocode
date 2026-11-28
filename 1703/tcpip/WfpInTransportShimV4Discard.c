/*
 * XREFs of WfpInTransportShimV4Discard @ 0x1C005A3D0
 * Callers:
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     InetInspectRespondDatagram @ 0x1C005A1A0 (InetInspectRespondDatagram.c)
 *     InetInspectReceiveDiscard @ 0x1C005A284 (InetInspectReceiveDiscard.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateDropAudit @ 0x1C005D430 (IndicateDropAudit.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     RetrieveICMPInformation @ 0x1C0139A20 (RetrieveICMPInformation.c)
 *     IndicateVetoAudit @ 0x1C013EC54 (IndicateVetoAudit.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017B76C (IPsecPopulateAleDiscardState.c)
 *     WfpCacheIpsecStateOnDiscard @ 0x1C017C030 (WfpCacheIpsecStateOnDiscard.c)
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
  __int64 v12; // r15
  unsigned int v13; // edi
  __int16 v14; // si
  unsigned int *v16; // r14
  int v17; // r12d
  unsigned __int8 v19; // si
  unsigned __int8 v20; // r14
  int v21; // ecx
  __int64 v22; // rax
  _DWORD **v23; // rax
  __int64 v24; // rcx
  int v25; // esi
  _DWORD **v26; // rax
  _DWORD *v27; // rcx
  __int64 v28; // rax
  _OWORD *v29; // rax
  _OWORD *v30; // rcx
  __int64 v31; // rdx
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm0
  __int128 v38; // xmm1
  __int128 v39; // xmm0
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  int v44; // eax
  __int64 v45; // rcx
  int v46; // esi
  __int64 v47; // r15
  _QWORD *v48; // rcx
  _DWORD *v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  int v52; // [rsp+28h] [rbp-E0h]
  int v53; // [rsp+30h] [rbp-D8h]
  _BYTE v55[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int16 v56; // [rsp+64h] [rbp-A4h]
  __int128 v57; // [rsp+68h] [rbp-A0h] BYREF
  unsigned int *v58; // [rsp+78h] [rbp-90h]
  __int64 v59; // [rsp+80h] [rbp-88h]
  _WORD v60[2]; // [rsp+88h] [rbp-80h] BYREF
  int v61; // [rsp+8Ch] [rbp-7Ch]
  _QWORD *v62; // [rsp+90h] [rbp-78h]
  _DWORD v63[38]; // [rsp+98h] [rbp-70h] BYREF
  int v64; // [rsp+130h] [rbp+28h] BYREF
  __int64 v65; // [rsp+138h] [rbp+30h]
  __int64 v66; // [rsp+140h] [rbp+38h]
  int v67; // [rsp+150h] [rbp+48h]
  _QWORD v68[74]; // [rsp+158h] [rbp+50h] BYREF
  _OWORD v69[37]; // [rsp+3A8h] [rbp+2A0h] BYREF
  _QWORD v70[30]; // [rsp+5F8h] [rbp+4F0h] BYREF

  v12 = a1;
  v13 = 1;
  v59 = a1;
  v14 = a4;
  v16 = a2;
  v58 = a2;
  *(_QWORD *)&v57 = a9;
  v17 = 0;
  if ( !(unsigned int)KfdIsLayerEmpty(13LL) )
  {
    memset(v70, 0, sizeof(v70));
    v19 = 0;
    v56 = 0;
    v20 = 0;
    if ( a3 == 1 )
    {
      RetrieveICMPInformation(2, a11, a11, (unsigned int)v55, 0LL);
      v20 = HIBYTE(v56);
      v19 = v56;
    }
    memset(v68, 0, sizeof(v68));
    v68[5] = __PAIR64__(a8, a7);
    LODWORD(v68[0]) |= 0xC04u;
    v21 = **(_DWORD **)v57;
    v60[0] = 12;
    LODWORD(v68[10]) = v21;
    v62 = v70;
    v61 = 15;
    memset(v70, 0, sizeof(v70));
    LOWORD(v70[9]) = __ROR2__(a4, 8);
    LOWORD(v70[11]) = __ROR2__(a5, 8);
    LOBYTE(v70[7]) = *(_BYTE *)(v12 + 24);
    v22 = *(_QWORD *)(v12 + 8) + 16LL;
    LODWORD(v70[0]) = 1;
    v70[13] = v22;
    v23 = *(_DWORD ***)(v12 + 16);
    LOBYTE(v70[1]) = a3;
    LODWORD(v70[8]) = 2;
    LODWORD(v70[10]) = 2;
    LODWORD(v70[6]) = 1;
    LODWORD(v70[12]) = 4;
    LODWORD(v23) = **v23;
    LODWORD(v70[2]) = 3;
    LODWORD(v70[4]) = 3;
    LODWORD(v70[14]) = 3;
    LODWORD(v70[16]) = 3;
    LODWORD(v70[3]) = _byteswap_ulong((unsigned int)v23);
    LODWORD(v70[5]) = _byteswap_ulong(*v58);
    v24 = *(_QWORD *)(v57 + 40);
    LODWORD(v70[15]) = *(_DWORD *)(v57 + 8);
    LODWORD(v70[17]) = a10;
    LODWORD(v23) = *(_DWORD *)(v24 + 20);
    LODWORD(v70[20]) = 3;
    LODWORD(v70[21]) = (_DWORD)v23;
    LODWORD(v23) = *(_DWORD *)(v24 + 24);
    LODWORD(v70[22]) = 3;
    LODWORD(v70[23]) = (_DWORD)v23;
    if ( a3 == 1 )
    {
      LOWORD(v70[9]) = v19;
      LOWORD(v70[11]) = v20;
      LODWORD(v70[8]) = 2;
      LODWORD(v70[10]) = 2;
    }
    v25 = a6 != 0;
    FwpsIPSecGetPacketListSecurityInformation(a11, 1LL, v55);
    if ( (v55[0] & 1) != 0 )
      v25 |= 2u;
    v26 = *(_DWORD ***)(v12 + 8);
    LODWORD(v70[18]) = 3;
    LODWORD(v70[19]) = v25;
    LODWORD(v57) = 1;
    v27 = *v26;
    *((_QWORD *)&v57 + 1) = 0LL;
    LODWORD(v26) = *v27;
    LODWORD(v70[28]) = 3;
    LODWORD(v70[29]) = (_DWORD)v26;
    DWORD1(v57) = a12;
    memset(v69, 0, sizeof(v69));
    if ( a11 )
      v28 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
    else
      v28 = v68[63];
    IndicateDropAudit(12, (unsigned int)v60, (unsigned int)v68, (unsigned int)&v57, v28);
    if ( (unsigned int)KfdIsLayerEmpty(13LL) )
    {
      v47 = *((_QWORD *)&v57 + 1);
      v46 = 4097;
    }
    else
    {
      HIDWORD(v68[0]) &= ~1u;
      v29 = v69;
      v64 = 4097;
      v30 = v68;
      v65 = 0LL;
      v31 = 4LL;
      v66 = 0LL;
      do
      {
        v32 = v30[1];
        *v29 = *v30;
        v33 = v30[2];
        v29[1] = v32;
        v34 = v30[3];
        v29[2] = v33;
        v35 = v30[4];
        v29[3] = v34;
        v36 = v30[5];
        v29[4] = v35;
        v37 = v30[6];
        v29[5] = v36;
        v38 = v30[7];
        v30 += 8;
        v29[6] = v37;
        v29 += 8;
        *(v29 - 1) = v38;
        --v31;
      }
      while ( v31 );
      v39 = *v30;
      v40 = v30[1];
      v60[0] = 13;
      *v29 = v39;
      v41 = v30[2];
      v29[1] = v40;
      v42 = v30[3];
      v29[2] = v41;
      v43 = v30[4];
      v29[3] = v42;
      v29[4] = v43;
      LODWORD(v69[0]) = LODWORD(v68[0]) | 1;
      v69[1] = v57;
      v44 = KfdClassify(13LL, v60, v69, a11, 0LL, &v64);
      if ( v44 )
      {
        v51 = WfpReportSysErrorAsNtStatus(v45, (int)"KfdClassify", v44);
        v46 = v64;
        if ( v51 )
          v46 = 4097;
      }
      else
      {
        v46 = v64;
      }
      v47 = v66;
      v17 = v67;
    }
    v48 = (_QWORD *)WfpNblInfoGet(a11);
    if ( !v48 || v48 == MmBadPointer )
      v49 = 0LL;
    else
      v49 = (_DWORD *)v48[3];
    if ( v49 && (*v49 & 0x800000) != 0 )
    {
      v46 = 4097;
      v47 = 0LL;
    }
    if ( v46 == 4097 )
    {
      v13 = 0;
      v50 = 0LL;
      if ( a11 )
        v50 = *(_QWORD *)(a11 + 248) & 0x7FFFFFFFFFFFFFFFLL;
      *(_QWORD *)&v57 = 2LL;
      *((_QWORD *)&v57 + 1) = v47;
      IndicateDropAudit(13, (unsigned int)v60, (unsigned int)v68, (unsigned int)&v57, v50);
      if ( (v17 & 0x10000000) != 0 )
        IndicateVetoAudit(13LL, v60, v68, &v57);
    }
    v12 = v59;
    v14 = a4;
    v16 = v58;
  }
  if ( (*(_DWORD *)(a11 + 136) & 0x400000) != 0 )
  {
    v63[0] = 0;
    memset(&v63[2], 0, 0x90uLL);
    if ( !IPsecPopulateAleDiscardState(a11, v63) )
    {
      LOWORD(v53) = a5;
      LOWORD(v52) = v14;
      WfpCacheIpsecStateOnDiscard(2LL, v12, v16, a3, v52, v53, 0LL, 0, v63);
    }
  }
  *(_DWORD *)(a11 + 136) &= ~0x800000u;
  return v13;
}
