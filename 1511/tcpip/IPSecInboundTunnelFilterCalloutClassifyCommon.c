/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F2634
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C01F1D80 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C01F1EB0 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C01F2990 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C01F2A50 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     WfpTestNblflag @ 0x1C00526D0 (WfpTestNblflag.c)
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0168434 (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C01F1BE0 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C01F2B0C (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C01F3A24 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C01F447C (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01F44B0 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C01F8124 (IPsecIsResponderImpersonationSa.c)
 */

__int16 __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        unsigned __int16 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  __int64 v9; // rdi
  unsigned int v10; // r15d
  _BYTE *v11; // r12
  __int64 DoesReceivePacketNeedTunnelClassification; // rax
  _BYTE *SecurityContext; // rax
  _BYTE *v17; // rbx
  __int64 v18; // rcx
  int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rdx
  __int64 v23; // r9
  __int64 v24; // r11
  __int64 v25; // r10
  __int64 v26; // r11
  int v27; // r15d
  __int64 v28; // rax
  int v29; // eax
  unsigned __int16 *v30; // rdx
  _DWORD *v31; // r10
  _DWORD *v32; // rcx
  unsigned int v34; // [rsp+20h] [rbp-68h]
  _DWORD v35[17]; // [rsp+44h] [rbp-44h] BYREF

  v9 = 0LL;
  v35[0] = 0;
  v10 = 0;
  v11 = 0LL;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = a9[6];
  if ( (DoesReceivePacketNeedTunnelClassification & 1) == 0 )
    return DoesReceivePacketNeedTunnelClassification;
  *a9 = 4098;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpTestNblflag(a5);
  if ( !(_DWORD)DoesReceivePacketNeedTunnelClassification )
  {
    v34 = a1;
    DoesReceivePacketNeedTunnelClassification = IPSecDoesReceivePacketNeedTunnelClassification(
                                                  (__int64)a2,
                                                  (_DWORD *)a3,
                                                  a5,
                                                  (__int64)a6);
    v9 = DoesReceivePacketNeedTunnelClassification;
    if ( !DoesReceivePacketNeedTunnelClassification )
    {
      *a9 = 4097;
      SecurityContext = (_BYTE *)IpSecGetSecurityContext(a5);
      v17 = SecurityContext;
      if ( SecurityContext && (*SecurityContext & 8) != 0 )
        v11 = SecurityContext;
      v18 = *a2;
      LOWORD(v18) = v18 - 8;
      if ( (v18 & 0xFFFD) != 0 )
      {
        if ( !SecurityContext || (*(_DWORD *)SecurityContext & 8) == 0 )
        {
          v18 = *(_QWORD *)(a6[7] + 72);
          v27 = *(_DWORD *)v18;
          if ( (*(_DWORD *)v18 & 0x800) != 0 )
          {
            LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktIPsecRelated(
                                                                   SecurityContext,
                                                                   a2,
                                                                   0LL);
            if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
              goto LABEL_38;
          }
          if ( (v27 & 0x1000) != 0 )
          {
            LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktICMPv6(a2, 0LL);
            if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
              goto LABEL_38;
          }
          _InterlockedIncrement(&dword_1C01BAA14);
          v19 = -1070202873;
          goto LABEL_15;
        }
      }
      else
      {
        DoesReceivePacketNeedTunnelClassification = IPSecInboundTunnelFwdPathProcessing(
                                                      (_DWORD)a2,
                                                      a5,
                                                      (_DWORD)a6,
                                                      a7,
                                                      a8,
                                                      (__int64)v35);
        v9 = DoesReceivePacketNeedTunnelClassification;
        if ( DoesReceivePacketNeedTunnelClassification )
        {
LABEL_16:
          v10 = 0;
          goto LABEL_42;
        }
        if ( v35[0] )
        {
LABEL_38:
          *a9 = 4098;
LABEL_39:
          *(_DWORD *)(a5 + 136) |= 0x8000000u;
          goto LABEL_16;
        }
      }
      if ( (*(_DWORD *)v17 & 0x400) != 0 && a6[6] == *((_QWORD *)v11 + 59) )
      {
        v20 = *((_QWORD *)v17 + 1);
        if ( v20 && *(_QWORD *)(v20 + 336) )
        {
          v21 = *((_QWORD *)a2 + 1);
          if ( a1 == 4 )
          {
            v22 = v21 + 24;
            v23 = v21 + 40;
          }
          else
          {
            v22 = *(_QWORD *)(v21 + 24);
            v23 = *(_QWORD *)(v21 + 40);
          }
          DoesReceivePacketNeedTunnelClassification = IPSecInboundVerifyPacketOnDetunneling(
                                                        a1,
                                                        v22,
                                                        **(_QWORD **)(v21 + 104),
                                                        v23,
                                                        *(unsigned __int8 *)(v21 + 8),
                                                        1u,
                                                        *((_QWORD *)v17 + 1));
          v9 = DoesReceivePacketNeedTunnelClassification;
          if ( DoesReceivePacketNeedTunnelClassification )
            goto LABEL_16;
          if ( a3 )
            *(_OWORD *)(a3 + 368) = *(_OWORD *)(*((_QWORD *)v17 + 1) + 336LL);
        }
        LOWORD(DoesReceivePacketNeedTunnelClassification) = *a2 - 8;
        if ( (DoesReceivePacketNeedTunnelClassification & 0xFFFD) != 0 )
        {
          DoesReceivePacketNeedTunnelClassification = *(_QWORD *)(a3 + 8);
          v24 = *((_QWORD *)v17 + 1);
          if ( v24 )
          {
            if ( *(_QWORD *)DoesReceivePacketNeedTunnelClassification )
            {
              LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsResponderImpersonationSa(v24 + 224);
              if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
              {
                if ( (*(_DWORD *)(v25 + 32) & 0x100000) == 0 )
                {
                  LODWORD(DoesReceivePacketNeedTunnelClassification) = *(_DWORD *)(v26 + 216);
                  if ( *(_DWORD *)(v25 + 164) != (_DWORD)DoesReceivePacketNeedTunnelClassification )
                    LOWORD(DoesReceivePacketNeedTunnelClassification) = _InterlockedExchange(
                                                                          (volatile __int32 *)(v25 + 164),
                                                                          DoesReceivePacketNeedTunnelClassification);
                }
              }
            }
          }
        }
        *a9 = 4098;
        *(_DWORD *)v17 |= 0x20u;
        _InterlockedIncrement64(&qword_1C01BAA58);
        goto LABEL_39;
      }
      _InterlockedIncrement(&dword_1C01BAA1C);
      v19 = -1070202877;
LABEL_15:
      DoesReceivePacketNeedTunnelClassification = WfpReportAppErrorAsNtStatus(
                                                    v18,
                                                    (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                    v19);
      v9 = DoesReceivePacketNeedTunnelClassification;
      goto LABEL_16;
    }
    v10 = 0;
  }
LABEL_42:
  if ( *a9 == 4097 )
  {
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, a4, a5, v9, v34);
    if ( v11 )
    {
      v28 = *((_QWORD *)v11 + 61);
      if ( v28 )
        v10 = *(_DWORD *)(v28 + 216);
    }
    if ( a8 && *(_DWORD *)(a8 + 88) )
    {
      v29 = WfpErrorToNtStatus(v9);
      v30 = 0LL;
      v32 = v31;
    }
    else
    {
      v29 = WfpErrorToNtStatus(v9);
      v32 = 0LL;
      v30 = a2;
    }
    LOWORD(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(v32, v30, *a6, 1u, v10, v29, a5);
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return DoesReceivePacketNeedTunnelClassification;
}
