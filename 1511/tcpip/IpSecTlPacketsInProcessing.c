/*
 * XREFs of IpSecTlPacketsInProcessing @ 0x1C0076760
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0131950 (ProcessAleForTcpFastPath.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0168434 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPsecVerifyGuaranteeEncryptionForInboundPkt @ 0x1C0168E80 (IPsecVerifyGuaranteeEncryptionForInboundPkt.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C016B7B8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecCheckInboundContextTransportVerified @ 0x1C016D0B0 (IPSecCheckInboundContextTransportVerified.c)
 *     IPSecAuditEvent @ 0x1C016D0D0 (IPSecAuditEvent.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C01F6B84 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecNlReceiveDeTunneledDatagram @ 0x1C01FB208 (IPSecNlReceiveDeTunneledDatagram.c)
 *     IPSecCheckInboundContextVerified @ 0x1C01FBC68 (IPSecCheckInboundContextVerified.c)
 *     IPSecReleaseInboundTunnelState @ 0x1C01FBF98 (IPSecReleaseInboundTunnelState.c)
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
  __int128 v16; // xmm0
  __int64 v17; // rcx
  int v18; // r8d
  __int64 SecurityContext; // rax
  __int64 v20; // rax
  _DWORD *v21; // rax
  int v22; // eax
  int v23; // ecx
  __int64 v24; // rdi
  int v25; // ecx
  int v26; // r8d
  __int64 v27; // rax
  bool v28; // zf
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int32 v31; // eax
  unsigned int **v32; // rcx
  __int128 v33; // xmm0
  __int64 v34; // rax
  int v35; // ecx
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
      v16 = *(_OWORD *)a3;
      v38 = 6;
      v39 = v16;
    }
    else
    {
      LODWORD(v39) = _byteswap_ulong(*a3);
      v38 = 4;
    }
    IPSecAuditEvent(&v38, 0LL, 4963LL);
    v18 = -1070202873;
LABEL_36:
    v24 = WfpReportSysErrorAsNtStatus(v17, (int)"IpSecTlPacketsInProcessing", v18);
LABEL_37:
    v28 = v24 == 0;
LABEL_41:
    if ( v28 )
      return v12;
    goto LABEL_42;
  }
  if ( a7 && !a1 )
    IpSecAleCheckAndTakeOwnerShipExtensibleContext(a9, a7 + 136);
  SecurityContext = IpSecGetSecurityContext(a9);
  if ( !SecurityContext || (v20 = *(_QWORD *)(SecurityContext + 8)) == 0 || (*(_BYTE *)(v20 + 468) & 0x20) == 0 )
  {
    v21 = (_DWORD *)IpSecGetSecurityContext(a9);
    if ( !v21 || (*v21 & 0x400000) == 0 || (unsigned int)IPSecIsSaVirtualIfTunneled(*(_QWORD *)(v14 + 8)) )
    {
      v27 = IpSecGetSecurityContext(a9);
      if ( v27 && (unsigned int)IPSecCheckInboundContextVerified(v27)
        || (_InterlockedAdd(&dword_1C01BAA20, 1u), !a7)
        || (*(_DWORD *)(a7 + 168) & 4) == 0 )
      {
        if ( (*(_DWORD *)v14 & 0x8000) != 0 || (unsigned int)IPSecCheckInboundContextTransportVerified(v14) )
          return v12;
        v30 = IPsecVerifyGuaranteeEncryptionForInboundPkt(v29, a7);
        LODWORD(v24) = v30;
        v28 = v30 == 0;
        goto LABEL_41;
      }
      _InterlockedAdd(&dword_1C01BAA1C, 1u);
      v18 = -1070202877;
      goto LABEL_36;
    }
  }
  v22 = 0;
  if ( a4 == 41 )
    v22 = 41;
  v23 = 6;
  v37 = v22;
  if ( !a1 )
    v23 = 4;
  v24 = IPSecInboundVerifyPacketOnDetunneling(
          v23,
          **(_QWORD **)(a2 + 16),
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
          (_DWORD)a3,
          a4,
          0,
          *(_QWORD *)(v14 + 8));
  if ( !v24 )
  {
    IPSecReleaseInboundTunnelState(v14);
    v24 = IPSecNlReceiveDeTunneledDatagram(v25, a9, v26, v37, a2);
    if ( !v24 )
      return 2;
    goto LABEL_37;
  }
LABEL_42:
  memset(&v40[1], 0, 0x3CuLL);
  if ( a1 )
  {
    v33 = *(_OWORD *)a3;
    v40[0] = 6;
    *(_OWORD *)&v40[1] = v33;
    *(_OWORD *)&v40[5] = *(_OWORD *)**(_QWORD **)(a2 + 16);
  }
  else
  {
    v31 = _byteswap_ulong(*a3);
    v40[0] = 4;
    v32 = *(unsigned int ***)(a2 + 16);
    v40[1] = v31;
    v40[2] = _byteswap_ulong(**v32);
  }
  LOWORD(v40[13]) = __ROR2__(a5, 8);
  HIWORD(v40[13]) = __ROR2__(a6, 8);
  LOBYTE(v40[14]) = a4;
  if ( v14 )
    v34 = *(_QWORD *)(v14 + 8);
  else
    v34 = 0LL;
  if ( v34 )
    v35 = *(_DWORD *)(v34 + 216);
  else
    v35 = 0;
  IPSecFireDiagEvent((unsigned int)v40, 0, 0, 1, v35, v24, a9);
  return 0;
}
