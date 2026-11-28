/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C002B8A0
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C01399C4 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C017551C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0175CC4 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C0178668 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C0179F40 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C0179F60 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C0207CA4 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C020C348 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C020CD9C (IPSecCheckInboundContextVerified.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C020D0CC (IPSecReleaseInboundTunnelState.c)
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
  unsigned int v12; // esi
  _QWORD *v13; // rbx
  __int64 v14; // rbx
  int v15; // eax
  __int128 v17; // xmm0
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 SecurityContext; // rax
  __int64 v21; // rax
  _DWORD *v22; // rax
  int v23; // eax
  int v24; // ecx
  __int64 v25; // rdi
  int v26; // ecx
  int v27; // r8d
  __int64 v28; // rax
  bool v29; // zf
  __int64 v30; // rcx
  __int64 v31; // rax
  unsigned __int32 v32; // eax
  unsigned int **v33; // rcx
  __int128 v34; // xmm0
  __int64 v35; // rax
  int v36; // ecx
  int v37; // [rsp+4Ch] [rbp-55h]
  int v38; // [rsp+50h] [rbp-51h] BYREF
  __int128 v39; // [rsp+54h] [rbp-4Dh]
  _DWORD v40[28]; // [rsp+68h] [rbp-39h] BYREF

  v12 = 1;
  v13 = (_QWORD *)WfpNblInfoGet(a9);
  if ( !v13 || v13 == MmBadPointer )
    v14 = 0LL;
  else
    v14 = v13[3];
  if ( !v14 )
  {
    if ( !a7 )
      return v12;
    v15 = *(_DWORD *)(a7 + 168);
    if ( (v15 & 4) == 0 || a8 || (v15 & 0x800) != 0 && (v15 & 0x1000) != 0 )
      return v12;
    v39 = 0uLL;
    if ( a1 )
    {
      v17 = *(_OWORD *)a3;
      v38 = 6;
      v39 = v17;
    }
    else
    {
      LODWORD(v39) = _byteswap_ulong(*a3);
      v38 = 4;
    }
    IPSecAuditEvent(&v38, 0LL, 4963LL);
    v19 = 3224764423LL;
LABEL_37:
    v25 = WfpReportSysErrorAsNtStatus(v18, "IpSecTlPacketsInProcessing", v19);
LABEL_38:
    v29 = v25 == 0;
LABEL_42:
    if ( v29 )
      return v12;
    goto LABEL_43;
  }
  if ( a7 && !a1 )
    IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 136);
  SecurityContext = IpSecGetSecurityContext(a9);
  if ( !SecurityContext || (v21 = *(_QWORD *)(SecurityContext + 8)) == 0 || (*(_BYTE *)(v21 + 468) & 0x20) == 0 )
  {
    v22 = (_DWORD *)IpSecGetSecurityContext(a9);
    if ( !v22 || (*v22 & 0x400000) == 0 || (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8)) )
    {
      v28 = IpSecGetSecurityContext(a9);
      if ( v28 && (unsigned int)IPSecCheckInboundContextVerified(v28)
        || (_InterlockedAdd(&dword_1C01CBC40, 1u), !a7)
        || (*(_DWORD *)(a7 + 168) & 4) == 0 )
      {
        if ( (*(_DWORD *)v14 & 0x8000) != 0 || (unsigned int)IPSecCheckInboundContextTransportVerified(v14) )
          return v12;
        v31 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v30, a7);
        LODWORD(v25) = v31;
        v29 = v31 == 0;
        goto LABEL_42;
      }
      _InterlockedAdd(&dword_1C01CBC3C, 1u);
      v19 = 3224764419LL;
      goto LABEL_37;
    }
  }
  v23 = 0;
  if ( a4 == 41 )
    v23 = 41;
  v24 = 6;
  v37 = v23;
  if ( !a1 )
    v24 = 4;
  v25 = IPSecInboundVerifyPacketOnDetunneling(
          v24,
          **(_QWORD **)(a2 + 16),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
          (_DWORD)a3,
          a4,
          0,
          *(_QWORD *)(v14 + 8));
  if ( !v25 )
  {
    IPSecReleaseInboundTunnelState(v14);
    v25 = IPSecNlReceiveDeTunneledDatagram(v26, a9, v27, v37, a2);
    if ( !v25 )
      return 2;
    goto LABEL_38;
  }
LABEL_43:
  memset(&v40[1], 0, 0x3CuLL);
  if ( a1 )
  {
    v34 = *(_OWORD *)a3;
    v40[0] = 6;
    *(_OWORD *)&v40[1] = v34;
    *(_OWORD *)&v40[5] = *(_OWORD *)**(_QWORD **)(a2 + 16);
  }
  else
  {
    v32 = _byteswap_ulong(*a3);
    v40[0] = 4;
    v33 = *(unsigned int ***)(a2 + 16);
    v40[1] = v32;
    v40[2] = _byteswap_ulong(**v33);
  }
  LOWORD(v40[13]) = __ROR2__(a5, 8);
  HIWORD(v40[13]) = __ROR2__(a6, 8);
  LOBYTE(v40[14]) = a4;
  if ( v14 )
    v35 = *(_QWORD *)(v14 + 8);
  else
    v35 = 0LL;
  if ( v35 )
    v36 = *(_DWORD *)(v35 + 216);
  else
    v36 = 0;
  IPSecFireDiagEvent((unsigned int)v40, 0, 0, 1, v36, v25, a9);
  return 0;
}
