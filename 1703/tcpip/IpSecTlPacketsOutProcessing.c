/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C001A9D0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0019960 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C01384EC (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0138BDC (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0215498 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C022091C (IPSecClearTunnelSendInjectionContext.c)
 */

__int64 __fastcall IpSecTlPacketsOutProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // esi
  _QWORD *v14; // r9
  __int64 v15; // rax
  _DWORD *v17; // rax
  __int128 *v18; // rcx
  unsigned int v19; // eax
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // edi
  __int64 SecurityContext; // rax
  int v28; // ecx
  _QWORD v29[8]; // [rsp+40h] [rbp-40h] BYREF

  v9 = a8;
  if ( a8 == 1 )
  {
    v14 = (_QWORD *)WfpNblInfoGet(a7);
    if ( !v14 || v14 == MmBadPointer )
      v15 = 0LL;
    else
      v15 = v14[3];
    if ( v15 || a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 )
    {
      memset(v29, 0, sizeof(v29));
      v18 = **(__int128 ***)(a2 + 16);
      if ( a1 )
      {
        v20 = *v18;
        LODWORD(v29[0]) = 6;
        v21 = *(_OWORD *)a3;
        *(_OWORD *)((char *)v29 + 4) = v20;
        *(_OWORD *)((char *)&v29[2] + 4) = v21;
      }
      else
      {
        v19 = *(_DWORD *)v18;
        LODWORD(v29[1]) = _byteswap_ulong(*a3);
        LODWORD(v29[0]) = 4;
        HIDWORD(v29[0]) = _byteswap_ulong(v19);
      }
      v22 = *(_QWORD *)(a2 + 8);
      LOBYTE(v29[7]) = a4;
      v23 = *(_QWORD *)(v22 + 16);
      WORD2(v29[6]) = __ROR2__(a5, 8);
      v29[5] = v23;
      HIWORD(v29[6]) = __ROR2__(a6, 8);
      if ( a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7) )
      {
        v25 = WfpReportSysErrorAsNtStatus(v24, "IpSecTlPacketsOutProcessing", 3224764423LL);
      }
      else
      {
        if ( !IpSecGetSecurityContext(a7) || a1 )
          goto LABEL_6;
        v25 = IPSecTranslateOutboundSecurePacketList(
                a4,
                _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
                _byteswap_ulong(*a3),
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
                a9,
                a7);
      }
      v26 = v25;
      if ( v25 )
      {
        SecurityContext = IpSecGetSecurityContext(a7);
        if ( SecurityContext )
          SecurityContext = *(_QWORD *)(SecurityContext + 88);
        if ( SecurityContext )
          v28 = *(_DWORD *)(SecurityContext + 216);
        else
          v28 = 0;
        IPSecFireDiagEvent((unsigned int)v29, 0, 0, 0, v28, v26, a7);
        v9 = 0;
      }
    }
  }
LABEL_6:
  if ( (v9 & 0xFFFFFFFD) == 0 )
  {
    v17 = (_DWORD *)IpSecGetSecurityContext(a7);
    if ( v17 )
    {
      if ( (*v17 & 0x200000) != 0 )
        IPSecClearTunnelSendInjectionContext(a7);
    }
  }
  return v9;
}
