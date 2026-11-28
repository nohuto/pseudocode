/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C00107A0
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C00109C0 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C0131950 (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0132010 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C01F06A4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C01FB200 (IPSecClearTunnelSendInjectionContext.c)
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
  __int128 *v16; // rcx
  unsigned int v17; // eax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // edi
  __int64 SecurityContext; // rax
  int v26; // ecx
  _QWORD *v27; // rcx
  _DWORD *v28; // rax
  _QWORD v30[8]; // [rsp+40h] [rbp-40h] BYREF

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
      memset(v30, 0, sizeof(v30));
      v16 = **(__int128 ***)(a2 + 16);
      if ( a1 )
      {
        v18 = *v16;
        LODWORD(v30[0]) = 6;
        v19 = *(_OWORD *)a3;
        *(_OWORD *)((char *)v30 + 4) = v18;
        *(_OWORD *)((char *)&v30[2] + 4) = v19;
      }
      else
      {
        v17 = *(_DWORD *)v16;
        LODWORD(v30[1]) = _byteswap_ulong(*a3);
        LODWORD(v30[0]) = 4;
        HIDWORD(v30[0]) = _byteswap_ulong(v17);
      }
      v20 = *(_QWORD *)(a2 + 8);
      LOBYTE(v30[7]) = a4;
      v21 = *(_QWORD *)(v20 + 16);
      WORD2(v30[6]) = __ROR2__(a5, 8);
      v30[5] = v21;
      HIWORD(v30[6]) = __ROR2__(a6, 8);
      if ( a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7) )
      {
        v23 = WfpReportSysErrorAsNtStatus(v22, "IpSecTlPacketsOutProcessing", 3224764423LL);
      }
      else
      {
        if ( !IpSecGetSecurityContext(a7) || a1 )
          goto LABEL_26;
        v23 = IPSecTranslateOutboundSecurePacketList(
                a4,
                _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
                _byteswap_ulong(*a3),
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
                a9,
                a7);
      }
      v24 = v23;
      if ( v23 )
      {
        SecurityContext = IpSecGetSecurityContext(a7);
        if ( SecurityContext )
          SecurityContext = *(_QWORD *)(SecurityContext + 88);
        if ( SecurityContext )
          v26 = *(_DWORD *)(SecurityContext + 216);
        else
          v26 = 0;
        IPSecFireDiagEvent((unsigned int)v30, 0, 0, 0, v26, v24, a7);
        v9 = 0;
      }
    }
  }
LABEL_26:
  if ( (v9 & 0xFFFFFFFD) == 0 )
  {
    v27 = (_QWORD *)WfpNblInfoGet(a7);
    if ( !v27 || v27 == MmBadPointer )
      v28 = 0LL;
    else
      v28 = (_DWORD *)v27[3];
    if ( v28 && (*v28 & 0x200000) != 0 )
      IPSecClearTunnelSendInjectionContext(a7);
  }
  return v9;
}
