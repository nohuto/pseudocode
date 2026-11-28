/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C003D080
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_d @ 0x1C011C7D4 (WPP_SF_d.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0186C9C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecPacketIsContextRcvPass1 @ 0x1C0187154 (IPSecPacketIsContextRcvPass1.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0188598 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C018C2C4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C018E4B8 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C018E544 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C022A310 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecComparePkt5TupleWithTrafficSelectors @ 0x1C0233CC0 (IPsecComparePkt5TupleWithTrafficSelectors.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C023422C (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C0234D84 (IPSecCheckInboundContextVerified.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x1C0235238 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C0235308 (IPSecReleaseInboundTunnelState.c)
 */

__int64 __fastcall IpSecTlPacketsInProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        unsigned int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  unsigned int v11; // edi
  __int64 v12; // rsi
  _QWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // r8
  int v17; // ecx
  BOOL v19; // ecx
  int v20; // eax
  int v21; // eax
  PDEVICE_OBJECT v22; // rcx
  __int64 v23; // r8
  __int64 SecurityContext; // rax
  __int64 v25; // rdx
  __int64 v26; // r8
  int v27; // r9d
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned int v34; // edx
  __int64 v35; // rcx
  __int64 v36; // r9
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // r8
  int v41; // eax
  __int64 v42; // rcx
  __int64 v43; // r14
  unsigned __int32 v44; // eax
  unsigned int **v45; // rcx
  __int128 v46; // xmm0
  __int64 v47; // rax
  int v48; // ecx
  int v49; // [rsp+50h] [rbp-51h] BYREF
  __int128 v50; // [rsp+54h] [rbp-4Dh]
  _DWORD v51[28]; // [rsp+68h] [rbp-39h] BYREF

  v11 = 1;
  v12 = 0LL;
  v13 = (_QWORD *)WfpNblInfoGet(a9);
  v14 = 0LL;
  if ( !v13 || v13 == MmBadPointer )
    v15 = 0LL;
  else
    v15 = v13[3];
  v16 = 6LL;
  if ( v15 )
  {
    if ( a7 && !a1 )
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 136, 6LL);
    SecurityContext = IpSecGetSecurityContext(a9, v14, v16);
    v27 = 0;
    if ( SecurityContext && (v28 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v28 + 508) & 0x20) != 0
      || (unsigned __int8)IPSecPacketIsContextRcvPass1(a9, v25, v26, 0LL)
      && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v15 + 8), v29, v30, 0LL) )
    {
      v31 = *(_QWORD *)(v15 + 8);
      v32 = 4LL;
      if ( a1 )
        v32 = 6LL;
      v33 = IPSecInboundVerifyPacketOnDetunneling(
              v32,
              **(_QWORD **)(a2 + 16),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              a3,
              a4,
              v27,
              *(_QWORD *)(v15 + 8));
      LODWORD(v12) = v33;
      if ( !v33 )
      {
        IPSecReleaseInboundTunnelState(v15, 0LL);
        v36 = a4;
        if ( a4 != 41 )
          v36 = v34;
        v12 = IPSecNlReceiveDeTunneledDatagram(v35, a9, v31, v36, a2);
        if ( !v12 )
          return 2;
        goto LABEL_60;
      }
LABEL_61:
      memset(&v51[1], 0, 0x3CuLL);
      if ( a1 )
      {
        v46 = *(_OWORD *)a3;
        v51[0] = 6;
        *(_OWORD *)&v51[1] = v46;
        *(_OWORD *)&v51[5] = *(_OWORD *)**(_QWORD **)(a2 + 16);
      }
      else
      {
        v44 = _byteswap_ulong(*a3);
        v51[0] = 4;
        v45 = *(unsigned int ***)(a2 + 16);
        v51[1] = v44;
        v51[2] = _byteswap_ulong(**v45);
      }
      LOWORD(v51[13]) = __ROR2__(a5, 8);
      HIWORD(v51[13]) = __ROR2__(a6, 8);
      LOBYTE(v51[14]) = a4;
      if ( v15 )
        v47 = *(_QWORD *)(v15 + 8);
      else
        v47 = 0LL;
      if ( v47 )
        v48 = *(_DWORD *)(v47 + 216);
      else
        v48 = 0;
      IPSecFireDiagEvent((unsigned int)v51, 0, 0, 1, v48, v12, a9);
      return 0;
    }
    v37 = IpSecGetSecurityContext(a9, v29, v30);
    v40 = 0LL;
    if ( v37 && (unsigned int)IPSecCheckInboundContextVerified(v37, v38, 0LL)
      || ((_InterlockedAdd(&dword_1C01F2CC0, 1u), !a7) ? (v41 = v40) : (v41 = (*(_DWORD *)(a7 + 168) >> 2) & 1), !v41) )
    {
      if ( (*(_DWORD *)v15 & 0x8000) == 0 && !(unsigned int)IPSecCheckInboundContextTransportVerified(v15) )
      {
        v12 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v42, a7);
        if ( v12 )
          goto LABEL_61;
      }
      if ( (unsigned __int8)IPSecPacketIsContextRcvPass1(a9, v38, v40, v39)
        || !(unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v15)
        || (v43 = *(_QWORD *)(v15 + 560),
            (unsigned int)IPsecComparePkt5TupleWithTrafficSelectors(
                            v15 + 496,
                            1LL,
                            v43 + 376,
                            *(_DWORD *)(v43 + 508) & 0x200)) )
      {
LABEL_60:
        if ( !v12 )
          return v11;
        goto LABEL_61;
      }
      v22 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
          *(unsigned int *)(v43 + 216));
      }
    }
    else
    {
      _InterlockedAdd(&dword_1C01F2CBC, 1u);
    }
    v23 = 3224764419LL;
LABEL_59:
    v12 = WfpReportSysErrorAsNtStatus(v22, "IpSecTlPacketsInProcessing", v23);
    goto LABEL_60;
  }
  if ( a7 )
    v17 = (*(_DWORD *)(a7 + 168) >> 2) & 1;
  else
    v17 = 0;
  if ( v17 && !a8 )
  {
    v19 = a7 && (*(_DWORD *)(a7 + 168) >> 11) & 1;
    if ( !v19 || (!a7 ? (v20 = 0) : (v20 = (*(_DWORD *)(a7 + 168) >> 12) & 1), !v20) )
    {
      v50 = 0uLL;
      v21 = 4;
      if ( a1 )
        v21 = 6;
      v49 = v21;
      if ( a1 )
        v50 = *(_OWORD *)a3;
      else
        LODWORD(v50) = _byteswap_ulong(*a3);
      IPSecAuditEvent(&v49, 0LL, 4963LL);
      v23 = 3224764423LL;
      goto LABEL_59;
    }
  }
  return v11;
}
