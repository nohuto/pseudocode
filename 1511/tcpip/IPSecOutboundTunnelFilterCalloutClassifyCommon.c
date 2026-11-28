/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C01F1FE0 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C01F2110 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C01F3580 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C01F3640 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     IpSecSetSecurityContext @ 0x1C00529A8 (IpSecSetSecurityContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BC754 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_sq @ 0x1C016B64C (WPP_SF_sq.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C016CFCC (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01E9864 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01EEA10 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C01F1CD0 (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C01F2234 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecLogWfpIncomingValues @ 0x1C01F2CE4 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C01F36FC (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C01F42B0 (IPsecGetTunnelEndpointsFromProviderContext.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C01F447C (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C01F44B0 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C01FBD04 (IPSecCreateOutboundSessionContext.c)
 */

int *__fastcall IPSecOutboundTunnelFilterCalloutClassifyCommon(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        int a5,
        __int64 a6,
        __int64 a7,
        const char **a8,
        int *a9)
{
  int v9; // ebx
  PSLIST_ENTRY v14; // rdi
  __int64 v15; // r14
  __int128 v16; // xmm6
  __int64 v17; // r8
  __int64 TunnelEndpointsFromProviderContext; // r14
  __int64 OutboundSessionContext; // rax
  _SLIST_ENTRY **v20; // rdx
  _SLIST_ENTRY v21; // xmm1
  PSLIST_ENTRY v22; // r9
  _SLIST_ENTRY v23; // xmm0
  _SLIST_ENTRY v24; // xmm1
  TraceLoggingHProvider v25; // rcx
  int v26; // eax
  unsigned __int16 *v27; // rdx
  _DWORD *v28; // r10
  _DWORD *v29; // rcx
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  _SLIST_ENTRY *v31; // r14
  int v32; // r8d
  char v33; // al
  int *result; // rax
  int v35; // [rsp+48h] [rbp-71h]
  PSLIST_ENTRY ListEntry[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v37; // [rsp+60h] [rbp-59h]
  _OWORD v38[5]; // [rsp+78h] [rbp-41h] BYREF
  __int16 v39; // [rsp+100h] [rbp+47h]

  v9 = 0;
  ListEntry[0] = 0LL;
  v35 = 4098;
  v37 = 0uLL;
  a5 = 0;
  memset(v38, 0, 64);
  v14 = 0LL;
  v15 = 0LL;
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( a2 )
  {
    v16 = *(_OWORD *)(a2 + 368);
    v37 = v16;
    v15 = v16;
  }
  else
  {
    v16 = v37;
  }
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, a3, (__int64)a4, v15) )
    goto LABEL_40;
  v35 = 4097;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v38);
  if ( v15 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(0LL, a4[6], v38, a3);
    if ( !TunnelEndpointsFromProviderContext )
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
  v20 = &ListEntry[0]->Next + 1;
  v21 = (_SLIST_ENTRY)v38[1];
  v22 = ListEntry[0] + 33;
  *(PSLIST_ENTRY)((char *)ListEntry[0] + 8) = (_SLIST_ENTRY)v38[0];
  v23 = (_SLIST_ENTRY)v38[2];
  *(PSLIST_ENTRY)((char *)v14 + 24) = v21;
  v24 = (_SLIST_ENTRY)v38[3];
  *(PSLIST_ENTRY)((char *)v14 + 40) = v23;
  *(PSLIST_ENTRY)((char *)v14 + 56) = v24;
  *((_QWORD *)&v14[32].Next + 1) = a4[6];
  TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                         a4[7],
                                         v20,
                                         ((*a1 - 8) & 0xFFFD) == 0,
                                         v22);
  if ( TunnelEndpointsFromProviderContext )
  {
LABEL_15:
    v25 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_sq(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x21u, v17, *a8, a3);
    }
    IPSecLogWfpIncomingValues((__int64)v25, (__int64)a1);
    if ( v14 )
      IPSecDestroyOutboundSessionContextEx(v14, 1);
    if ( a7 && *(_DWORD *)(a7 + 88) )
    {
      v26 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v27 = 0LL;
      v29 = v28;
    }
    else
    {
      v26 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v29 = 0LL;
      v27 = a1;
    }
    IPSecFireDiagEvent(v29, v27, *a4, 0, 0, v26, a3);
    if ( a2 )
      *(_BYTE *)(a2 + 392) = 1;
LABEL_40:
    result = a9;
    *a9 = v35;
    return result;
  }
  if ( ((*a1 - 8) & 0xFFFD) != 0 )
  {
    AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
    v31 = (_SLIST_ENTRY *)AlePerConnectionInfoHeaderFromOutboundPrivateMetaData;
    v32 = **(_DWORD **)(a4[7] + 72);
    v39 = v32;
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
    {
      ListEntry[1] = (PSLIST_ENTRY)(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104);
      v33 = WfpAleIncrementWaitRefEx(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104, 1);
      v14 = ListEntry[0];
      LOWORD(v32) = v39;
      if ( v33 )
        ListEntry[0][6].Next = v31;
    }
    if ( (v32 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(a1, 0LL) )
      goto LABEL_33;
    if ( (v32 & 0x800) == 0 )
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
    TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(a1, a3, a4, v14, a6, a7, &a5);
    if ( TunnelEndpointsFromProviderContext )
      goto LABEL_15;
  }
  if ( a5 )
    goto LABEL_33;
LABEL_34:
  TunnelEndpointsFromProviderContext = IpSecSetSecurityContext(a3, (__int64)v14);
  if ( TunnelEndpointsFromProviderContext )
    goto LABEL_15;
LABEL_35:
  result = a9;
  *a9 = 4098;
  if ( v9 == 1 )
    *(_DWORD *)(a3 + 136) |= 0x8000000u;
  return result;
}
