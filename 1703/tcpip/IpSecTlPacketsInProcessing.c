/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C0017FF0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C01384EC (ProcessAleForTcpFastPath.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017AFAC (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C017BA6C (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C017E3D4 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C017FDA8 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C017FE00 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C021BDEC (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C0220928 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C022138C (IPSecCheckInboundContextVerified.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C0221744 (IPSecReleaseInboundTunnelState.c)
 */

__int64 __fastcall IpSecTlPacketsInProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        char a8,
        __int64 a9)
{
  unsigned int v11; // ebx
  _QWORD *v12; // rdi
  __int64 v13; // rdi
  int v14; // eax
  int v15; // ecx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 SecurityContext; // rax
  __int64 v22; // rax
  _DWORD *v23; // rax
  int v24; // r15d
  int v25; // ecx
  __int64 v26; // rsi
  int v27; // ecx
  int v28; // r8d
  __int64 v29; // rax
  int v30; // eax
  bool v31; // zf
  __int64 v32; // rcx
  __int64 v33; // rax
  unsigned __int32 v34; // eax
  unsigned int **v35; // rcx
  __int128 v36; // xmm0
  __int64 v37; // rax
  int v38; // ecx
  int v39; // [rsp+50h] [rbp-51h] BYREF
  __int128 v40; // [rsp+54h] [rbp-4Dh]
  _DWORD v41[28]; // [rsp+68h] [rbp-39h] BYREF

  v11 = 1;
  v12 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v12 || v12 == MmBadPointer )
    v13 = 0LL;
  else
    v13 = v12[3];
  if ( v13 )
  {
    if ( a7 && !a1 )
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 136);
    SecurityContext = IpSecGetSecurityContext(a9);
    if ( SecurityContext && (v22 = *(_QWORD *)(SecurityContext + 8)) != 0 && (*(_BYTE *)(v22 + 468) & 0x20) != 0
      || (v23 = (_DWORD *)IpSecGetSecurityContext(a9)) != 0LL
      && (*v23 & 0x400000) != 0
      && !(unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v13 + 8)) )
    {
      v24 = 0;
      if ( a4 == 41 )
        v24 = 41;
      v25 = 4;
      if ( a1 )
        v25 = 6;
      v26 = IPSecInboundVerifyPacketOnDetunneling(
              v25,
              **(_QWORD **)(a2 + 16),
              *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
              (_DWORD)a3,
              a4,
              0,
              *(_QWORD *)(v13 + 8));
      if ( v26 )
      {
LABEL_54:
        memset(&v41[1], 0, 0x3CuLL);
        if ( a1 )
        {
          v36 = *(_OWORD *)a3;
          v41[0] = 6;
          *(_OWORD *)&v41[1] = v36;
          *(_OWORD *)&v41[5] = *(_OWORD *)**(_QWORD **)(a2 + 16);
        }
        else
        {
          v34 = _byteswap_ulong(*a3);
          v41[0] = 4;
          v35 = *(unsigned int ***)(a2 + 16);
          v41[1] = v34;
          v41[2] = _byteswap_ulong(**v35);
        }
        LOWORD(v41[13]) = __ROR2__(a5, 8);
        HIWORD(v41[13]) = __ROR2__(a6, 8);
        LOBYTE(v41[14]) = a4;
        if ( v13 )
          v37 = *(_QWORD *)(v13 + 8);
        else
          v37 = 0LL;
        if ( v37 )
          v38 = *(_DWORD *)(v37 + 216);
        else
          v38 = 0;
        IPSecFireDiagEvent((unsigned int)v41, 0, 0, 1, v38, v26, a9);
        return 0;
      }
      IPSecReleaseInboundTunnelState(v13);
      v26 = IPSecNlReceiveDeTunneledDatagram(v27, a9, v28, v24, a2);
      if ( !v26 )
        return 2;
      goto LABEL_49;
    }
    v29 = IpSecGetSecurityContext(a9);
    if ( v29 && (unsigned int)IPSecCheckInboundContextVerified(v29)
      || ((_InterlockedAdd(&dword_1C01E0DA0, 1u), !a7) ? (v30 = 0) : (v30 = (*(_DWORD *)(a7 + 168) >> 2) & 1), !v30) )
    {
      if ( (*(_DWORD *)v13 & 0x8000) != 0 || (unsigned int)IPSecCheckInboundContextTransportVerified(v13) )
        return v11;
      v33 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v32, a7);
      LODWORD(v26) = v33;
      v31 = v33 == 0;
      goto LABEL_53;
    }
    _InterlockedAdd(&dword_1C01E0D9C, 1u);
    v20 = 3224764419LL;
LABEL_48:
    v26 = WfpReportSysErrorAsNtStatus(v19, "IpSecTlPacketsInProcessing", v20);
LABEL_49:
    v31 = v26 == 0;
LABEL_53:
    if ( v31 )
      return v11;
    goto LABEL_54;
  }
  v14 = a7;
  if ( a7 )
    v15 = (*(_DWORD *)(a7 + 168) >> 2) & 1;
  else
    v15 = 0;
  if ( v15 && !a8 )
  {
    if ( !a7 || !((*(_DWORD *)(a7 + 168) >> 11) & 1) )
      goto LABEL_19;
    if ( a7 )
      v14 = (*(_DWORD *)(a7 + 168) >> 12) & 1;
    if ( !v14 )
    {
LABEL_19:
      v40 = 0uLL;
      v18 = 4;
      if ( a1 )
        v18 = 6;
      v39 = v18;
      if ( a1 )
        v40 = *(_OWORD *)a3;
      else
        LODWORD(v40) = _byteswap_ulong(*a3);
      IPSecAuditEvent(&v39, 0LL, 4963LL);
      v20 = 3224764423LL;
      goto LABEL_48;
    }
  }
  return v11;
}
