/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C02030F0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0203210 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0204660 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0204720 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00C461C (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_sq @ 0x1C0178420 (WPP_SF_sq.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0179E5C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0202DE8 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C0203330 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecLogWfpIncomingValues @ 0x1C0203DD4 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C02047DC (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C02053B8 (IPsecGetTunnelEndpointsFromProviderContext.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C0205580 (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02055B4 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C020CE38 (IPSecCreateOutboundSessionContext.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _QWORD *a8,
        int *a9)
{
  int v9; // ebx
  PSLIST_ENTRY v14; // rdi
  __int64 v15; // r14
  __int128 v16; // xmm6
  __int64 v17; // rax
  int v18; // r8d
  __int64 TunnelEndpointsFromProviderContext; // r14
  __int64 OutboundSessionContext; // rax
  _SLIST_ENTRY **v21; // rdx
  _SLIST_ENTRY v22; // xmm1
  PSLIST_ENTRY v23; // r9
  _SLIST_ENTRY v24; // xmm0
  _SLIST_ENTRY v25; // xmm1
  __int64 v26; // rax
  TraceLoggingHProvider v27; // rcx
  int v28; // eax
  unsigned __int16 *v29; // rdx
  _BYTE *v30; // r10
  _BYTE *v31; // rcx
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  _SLIST_ENTRY *v33; // r14
  int v34; // r8d
  char v35; // al
  __int64 v36; // rax
  int *result; // rax
  int v38; // [rsp+48h] [rbp-71h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v40; // [rsp+60h] [rbp-59h]
  _OWORD v41[5]; // [rsp+78h] [rbp-41h] BYREF
  __int16 v42; // [rsp+100h] [rbp+47h]

  v9 = 0;
  ListEntry[0] = 0LL;
  v38 = 4098;
  v40 = 0uLL;
  a5 = 0;
  v14 = 0LL;
  v15 = 0LL;
  memset(v41, 0, 0x40uLL);
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( a2 )
  {
    v16 = *(_OWORD *)(a2 + 368);
    v40 = v16;
    v15 = v16;
  }
  else
  {
    v16 = v40;
  }
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, a3, (__int64)a4, v15) )
    goto LABEL_40;
  v38 = 4097;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v41);
  if ( v15 )
  {
    v17 = IPSecSetupTunnelSendInjectionContext(0LL, a4[6], v41, a3);
    LODWORD(TunnelEndpointsFromProviderContext) = v17;
    if ( !v17 )
    {
      *(_OWORD *)(IpSecGetSecurityContext(a3) + 424) = v16;
      goto LABEL_35;
    }
    goto LABEL_15;
  }
  OutboundSessionContext = IPSecCreateOutboundSessionContext(ListEntry, 1LL);
  v14 = ListEntry[0];
  LODWORD(TunnelEndpointsFromProviderContext) = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_15;
  v21 = &ListEntry[0]->Next + 1;
  v22 = (_SLIST_ENTRY)v41[1];
  v23 = ListEntry[0] + 33;
  *(PSLIST_ENTRY)((char *)ListEntry[0] + 8) = (_SLIST_ENTRY)v41[0];
  v24 = (_SLIST_ENTRY)v41[2];
  *(PSLIST_ENTRY)((char *)v14 + 24) = v22;
  v25 = (_SLIST_ENTRY)v41[3];
  *(PSLIST_ENTRY)((char *)v14 + 40) = v24;
  *(PSLIST_ENTRY)((char *)v14 + 56) = v25;
  *((_QWORD *)&v14[32].Next + 1) = a4[6];
  TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                         a4[7],
                                         v21,
                                         ((*a1 - 8) & 0xFFFD) == 0,
                                         v23);
  if ( TunnelEndpointsFromProviderContext )
  {
LABEL_15:
    v27 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 3), 33, v18, *a8, a3);
    }
    IPSecLogWfpIncomingValues((__int64)v27, (__int64)a1);
    if ( v14 )
      IPSecDestroyOutboundSessionContextEx(v14, 1);
    if ( a7 && *(_DWORD *)(a7 + 88) )
    {
      v28 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v29 = 0LL;
      v31 = v30;
    }
    else
    {
      v28 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v31 = 0LL;
      v29 = a1;
    }
    IPSecFireDiagEvent(v31, v29, *a4, 0, 0, v28, a3);
    if ( a2 )
      *(_BYTE *)(a2 + 392) = 1;
LABEL_40:
    result = a9;
    *a9 = v38;
    return result;
  }
  if ( ((*a1 - 8) & 0xFFFD) != 0 )
  {
    AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
    v33 = (_SLIST_ENTRY *)AlePerConnectionInfoHeaderFromOutboundPrivateMetaData;
    v34 = **(_DWORD **)(a4[7] + 72);
    v42 = v34;
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
    {
      ListEntry[1] = (PSLIST_ENTRY)(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104);
      v35 = WfpAleIncrementWaitRefEx(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104, 1);
      v14 = ListEntry[0];
      LOWORD(v34) = v42;
      if ( v35 )
        ListEntry[0][6].Next = v33;
    }
    if ( (v34 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(a1, 0LL) )
      goto LABEL_33;
    if ( (v34 & 0x800) == 0 )
      goto LABEL_34;
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v14, 0LL, 0LL) )
    {
LABEL_33:
      v9 = 1;
      IPSecDestroyOutboundSessionContextEx(v14, 1);
      goto LABEL_35;
    }
    LODWORD(v14->Next) |= 0x20000u;
  }
  else
  {
    v26 = IPSecOutboundTunnelFwdPathProcessing(a1, a3, a4, v14, a6, a7, &a5);
    LODWORD(TunnelEndpointsFromProviderContext) = v26;
    if ( v26 )
      goto LABEL_15;
  }
  if ( a5 )
    goto LABEL_33;
LABEL_34:
  v36 = IpSecSetSecurityContext(a3, (__int64)v14);
  LODWORD(TunnelEndpointsFromProviderContext) = v36;
  if ( v36 )
    goto LABEL_15;
LABEL_35:
  result = a9;
  *a9 = 4098;
  if ( v9 == 1 )
    *(_DWORD *)(a3 + 136) |= 0x8000000u;
  return result;
}
