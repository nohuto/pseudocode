/*
 * XREFs of IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC
 * Callers:
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV4 @ 0x1C022BEC0 (IPSecForwardInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardInboundTunnelFilterCalloutClassifyV6 @ 0x1C022C020 (IPSecForwardInboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV4 @ 0x1C022D070 (IPSecInboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecInboundTunnelFilterCalloutClassifyV6 @ 0x1C022D140 (IPSecInboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpTestNblflag @ 0x1C011DA38 (WfpTestNblflag.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecInboundVerifyPacketOnDetunneling @ 0x1C0186C9C (IPSecInboundVerifyPacketOnDetunneling.c)
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C018B790 (IPSecS2STunnelInboundVerifyPacketOnDetunneling.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C018C898 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x1C022A310 (IPSecIsSaVirtualIfTunneled.c)
 *     IPsecIsResponderImpersonationSa @ 0x1C022BAC0 (IPsecIsResponderImpersonationSa.c)
 *     IPSecDoesReceivePacketNeedTunnelClassification @ 0x1C022BD10 (IPSecDoesReceivePacketNeedTunnelClassification.c)
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C022D208 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C022E908 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C022F38C (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C022F3C8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 */

__int16 __fastcall IPSecInboundTunnelFilterCalloutClassifyCommon(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        __int64 a7,
        __int64 a8,
        _DWORD *a9)
{
  __int64 v9; // rdi
  int *v10; // r15
  __int64 DoesReceivePacketNeedTunnelClassification; // rax
  int *SecurityContext; // rax
  int *v16; // rbx
  int v17; // eax
  __int64 v18; // rcx
  int v19; // r8d
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  void *v23; // rdx
  __int64 v24; // r9
  __int64 v25; // r11
  __int64 v26; // r10
  __int64 v27; // r11
  int v28; // r15d
  unsigned int v29; // eax
  int v30; // edx
  _BYTE *v31; // r10
  unsigned int v32; // eax
  int v33; // edx
  unsigned int v35; // [rsp+20h] [rbp-68h]
  _DWORD v36[2]; // [rsp+40h] [rbp-48h] BYREF
  int *v37; // [rsp+48h] [rbp-40h]

  v9 = 0LL;
  v36[0] = 0;
  v10 = 0LL;
  v36[1] = 0;
  v37 = 0LL;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = a9[6];
  if ( (DoesReceivePacketNeedTunnelClassification & 1) == 0 )
    return DoesReceivePacketNeedTunnelClassification;
  *a9 = 4098;
  LODWORD(DoesReceivePacketNeedTunnelClassification) = WfpTestNblflag(a5);
  if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
    goto LABEL_43;
  v35 = a1;
  DoesReceivePacketNeedTunnelClassification = IPSecDoesReceivePacketNeedTunnelClassification(
                                                a2,
                                                (_DWORD *)a3,
                                                a5,
                                                (__int64)a6);
  v9 = DoesReceivePacketNeedTunnelClassification;
  if ( DoesReceivePacketNeedTunnelClassification )
    goto LABEL_43;
  *a9 = 4097;
  SecurityContext = (int *)IpSecGetSecurityContext(a5);
  v16 = SecurityContext;
  if ( SecurityContext )
  {
    v17 = *SecurityContext;
    if ( (v17 & 8) != 0 )
    {
      v37 = v16;
      v10 = v16;
      if ( (v17 & 0x4000000) != 0 )
      {
        *v16 = v17 | 0x10000000;
        IPsecCopyInFixedValuesTo5Tuple((unsigned __int16 *)a2, (__int64)(v16 + 124));
      }
    }
  }
  v18 = 65533LL;
  if ( ((*(_WORD *)a2 - 8) & 0xFFFD) != 0 )
  {
    if ( !v16 || (*v16 & 8) == 0 )
    {
      v18 = *(_QWORD *)(a6[7] + 72);
      v28 = *(_DWORD *)v18;
      if ( (*(_DWORD *)v18 & 0x800) != 0
        && (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktIPsecRelated(v16, a2, 0LL),
            (_DWORD)DoesReceivePacketNeedTunnelClassification)
        || (v28 & 0x1000) != 0
        && (LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecTunnelIsInnerPktICMPv6(a2, 0LL),
            (_DWORD)DoesReceivePacketNeedTunnelClassification) )
      {
LABEL_39:
        *a9 = 4098;
LABEL_40:
        *(_DWORD *)(a5 + 136) |= 0x8000000u;
        goto LABEL_43;
      }
      _InterlockedIncrement(&dword_1C01F2CB4);
      v19 = -1070202873;
      goto LABEL_42;
    }
  }
  else
  {
    DoesReceivePacketNeedTunnelClassification = IPSecInboundTunnelFwdPathProcessing(
                                                  a2,
                                                  a5,
                                                  (_DWORD)a6,
                                                  a7,
                                                  a8,
                                                  (__int64)v36);
    v9 = DoesReceivePacketNeedTunnelClassification;
    if ( DoesReceivePacketNeedTunnelClassification )
      goto LABEL_43;
    if ( v36[0] )
      goto LABEL_39;
  }
  if ( (*v16 & 0x400) == 0 || a6[6] != *((_QWORD *)v10 + 59) )
  {
    _InterlockedIncrement(&dword_1C01F2CBC);
    v19 = -1070202877;
LABEL_42:
    DoesReceivePacketNeedTunnelClassification = WfpReportAppErrorAsNtStatus(
                                                  v18,
                                                  (int)"IPSecInboundTunnelFilterCalloutClassifyCommon",
                                                  v19);
    v9 = DoesReceivePacketNeedTunnelClassification;
    goto LABEL_43;
  }
  v20 = *((_QWORD *)v16 + 1);
  if ( !v20 || !(unsigned int)IPSecIsSaVirtualIfTunneled(v20) )
  {
LABEL_25:
    LOWORD(DoesReceivePacketNeedTunnelClassification) = *(_WORD *)a2 - 8;
    if ( (DoesReceivePacketNeedTunnelClassification & 0xFFFD) != 0 )
    {
      v25 = *((_QWORD *)v16 + 1);
      if ( v25 )
      {
        DoesReceivePacketNeedTunnelClassification = *(_QWORD *)(a3 + 8);
        if ( *(_QWORD *)DoesReceivePacketNeedTunnelClassification )
        {
          LODWORD(DoesReceivePacketNeedTunnelClassification) = IPsecIsResponderImpersonationSa(v25 + 224);
          if ( (_DWORD)DoesReceivePacketNeedTunnelClassification )
          {
            if ( (*(_DWORD *)(v26 + 32) & 0x100000) == 0 )
            {
              LODWORD(DoesReceivePacketNeedTunnelClassification) = *(_DWORD *)(v27 + 216);
              if ( *(_DWORD *)(v26 + 164) != (_DWORD)DoesReceivePacketNeedTunnelClassification )
                LOWORD(DoesReceivePacketNeedTunnelClassification) = _InterlockedExchange(
                                                                      (volatile __int32 *)(v26 + 164),
                                                                      DoesReceivePacketNeedTunnelClassification);
            }
          }
        }
      }
    }
    if ( (*v16 & 0x4000000) != 0 )
    {
      DoesReceivePacketNeedTunnelClassification = IPSecS2STunnelInboundVerifyPacketOnDetunneling(v10, a1, a2);
      v9 = DoesReceivePacketNeedTunnelClassification;
      if ( DoesReceivePacketNeedTunnelClassification )
        goto LABEL_43;
    }
    *a9 = 4098;
    *v16 |= 0x20u;
    _InterlockedIncrement64(&qword_1C01F2CF8);
    goto LABEL_40;
  }
  v22 = *(_QWORD *)(a2 + 8);
  if ( a1 == 4 )
  {
    v23 = (void *)(v22 + 24);
    v24 = v22 + 40;
  }
  else
  {
    v23 = *(void **)(v22 + 24);
    v24 = *(_QWORD *)(v22 + 40);
  }
  DoesReceivePacketNeedTunnelClassification = IPSecInboundVerifyPacketOnDetunneling(
                                                a1,
                                                v23,
                                                **(_QWORD **)(v22 + 104),
                                                v24,
                                                *(unsigned __int8 *)(v22 + 8),
                                                1u,
                                                v21);
  v9 = DoesReceivePacketNeedTunnelClassification;
  if ( !DoesReceivePacketNeedTunnelClassification )
  {
    if ( a3 )
      *(_OWORD *)(a3 + 368) = *(_OWORD *)(*((_QWORD *)v16 + 1) + 336LL);
    goto LABEL_25;
  }
LABEL_43:
  if ( *a9 == 4097 )
  {
    a9[6] &= ~1u;
    IPSecTraceAndAuditInboundTunnelFilterDrop(a2, a4, a5, v9, v35);
    if ( a8 && *(_DWORD *)(a8 + 88) )
    {
      v29 = WfpErrorToNtStatus(v9);
      LOWORD(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(v31, 0LL, *a6, 1u, v30, v29, a5);
    }
    else
    {
      v32 = WfpErrorToNtStatus(v9);
      LOWORD(DoesReceivePacketNeedTunnelClassification) = IPSecFireDiagEvent(0LL, (_WORD *)a2, *a6, 1u, v33, v32, a5);
    }
    if ( a3 )
      *(_BYTE *)(a3 + 392) = 1;
  }
  return DoesReceivePacketNeedTunnelClassification;
}
