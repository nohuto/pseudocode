/*
 * XREFs of IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208
 * Callers:
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0216F00 (IPSecForwardOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecForwardOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0217060 (IPSecForwardOutboundTunnelFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV4 @ 0x1C0218580 (IPSecOutboundTunnelFilterCalloutClassifyV4.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyV6 @ 0x1C0218640 (IPSecOutboundTunnelFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C00592AC (IpSecSetSecurityContext.c)
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C0078394 (WfpAleIncrementWaitRefEx.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BFBB8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_sq @ 0x1C0144C34 (WPP_SF_sq.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C017FCC0 (IPSecSetupTunnelSendInjectionContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0210830 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecCleanupInboundPacketState @ 0x1C02136C4 (IPSecCleanupInboundPacketState.c)
 *     IPSecDoesSendPacketNeedTunnelClassification @ 0x1C0216B8C (IPSecDoesSendPacketNeedTunnelClassification.c)
 *     IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData @ 0x1C02171B4 (IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData.c)
 *     IPSecLogWfpIncomingValues @ 0x1C0217CD8 (IPSecLogWfpIncomingValues.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C0218700 (IPSecOutboundTunnelFwdPathProcessing.c)
 *     IPsecGetTunnelEndpointsFromProviderContext @ 0x1C0219308 (IPsecGetTunnelEndpointsFromProviderContext.c)
 *     IPsecTunnelIsInnerPktICMPv6 @ 0x1C021949C (IPsecTunnelIsInnerPktICMPv6.c)
 *     IPsecTunnelIsInnerPktIPsecRelated @ 0x1C02194D8 (IPsecTunnelIsInnerPktIPsecRelated.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C0221438 (IPSecCreateOutboundSessionContext.c)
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
  __int64 v13; // r14
  PSLIST_ENTRY v15; // rdi
  __int128 v16; // xmm6
  __int64 TunnelEndpointsFromProviderContext; // r14
  __int64 OutboundSessionContext; // rax
  _SLIST_ENTRY **v19; // rdx
  _SLIST_ENTRY v20; // xmm1
  PSLIST_ENTRY v21; // r9
  _SLIST_ENTRY v22; // xmm0
  _SLIST_ENTRY v23; // xmm1
  PDEVICE_OBJECT v24; // rcx
  unsigned int v25; // eax
  unsigned __int16 *v26; // rdx
  _BYTE *v27; // r10
  _BYTE *v28; // rcx
  __int64 AlePerConnectionInfoHeaderFromOutboundPrivateMetaData; // rax
  int v30; // r14d
  char v31; // al
  _SLIST_ENTRY *v32; // r11
  int *result; // rax
  PSLIST_ENTRY ListEntry[2]; // [rsp+48h] [rbp-61h] BYREF
  __int128 v35; // [rsp+58h] [rbp-51h]
  _OWORD v36[5]; // [rsp+68h] [rbp-41h] BYREF
  int v37; // [rsp+F0h] [rbp+47h] BYREF

  v9 = 0;
  ListEntry[0] = 0LL;
  a5 = 4098;
  v37 = 0;
  v13 = 0LL;
  v35 = 0uLL;
  v15 = 0LL;
  memset(v36, 0, 0x40uLL);
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  if ( a2 )
  {
    v16 = *(_OWORD *)(a2 + 368);
    v35 = v16;
    v13 = v16;
  }
  else
  {
    v16 = v35;
  }
  if ( IPSecDoesSendPacketNeedTunnelClassification(a1, (_DWORD *)a2, a3, (__int64)a4, v13) )
    goto LABEL_40;
  a5 = 4097;
  IPsecCopyInFixedValuesTo5Tuple(a1, (__int64)v36);
  if ( v13 )
  {
    TunnelEndpointsFromProviderContext = IPSecSetupTunnelSendInjectionContext(0LL, a4[6], v36, a3);
    if ( !TunnelEndpointsFromProviderContext )
    {
      *(_OWORD *)(IpSecGetSecurityContext(a3) + 424) = v16;
      goto LABEL_35;
    }
    goto LABEL_15;
  }
  OutboundSessionContext = IPSecCreateOutboundSessionContext(ListEntry, 1LL);
  v15 = ListEntry[0];
  LODWORD(TunnelEndpointsFromProviderContext) = OutboundSessionContext;
  if ( OutboundSessionContext )
    goto LABEL_15;
  v19 = &ListEntry[0]->Next + 1;
  v20 = (_SLIST_ENTRY)v36[1];
  v21 = ListEntry[0] + 33;
  *(PSLIST_ENTRY)((char *)ListEntry[0] + 8) = (_SLIST_ENTRY)v36[0];
  v22 = (_SLIST_ENTRY)v36[2];
  *(PSLIST_ENTRY)((char *)v15 + 24) = v20;
  v23 = (_SLIST_ENTRY)v36[3];
  *(PSLIST_ENTRY)((char *)v15 + 40) = v22;
  *(PSLIST_ENTRY)((char *)v15 + 56) = v23;
  *((_QWORD *)&v15[32].Next + 1) = a4[6];
  TunnelEndpointsFromProviderContext = IPsecGetTunnelEndpointsFromProviderContext(
                                         a4[7],
                                         v19,
                                         ((*a1 - 8) & 0xFFFD) == 0,
                                         v21);
  if ( TunnelEndpointsFromProviderContext )
  {
LABEL_15:
    v24 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x21u,
        (__int64)&WPP_4b112f74e409318532c35a4f09903630_Traceguids,
        *a8,
        a3);
    }
    IPSecLogWfpIncomingValues((__int64)v24, (__int64)a1);
    if ( v15 )
      IPSecDestroyOutboundSessionContextEx(v15, 1);
    if ( a7 && *(_DWORD *)(a7 + 88) )
    {
      v25 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v26 = 0LL;
      v28 = v27;
    }
    else
    {
      v25 = WfpErrorToNtStatus(TunnelEndpointsFromProviderContext);
      v28 = 0LL;
      v26 = a1;
    }
    IPSecFireDiagEvent(v28, v26, *a4, 0, 0, v25, a3);
    if ( a2 )
      *(_BYTE *)(a2 + 392) = 1;
LABEL_40:
    result = a9;
    *a9 = a5;
    return result;
  }
  if ( ((*a1 - 8) & 0xFFFD) != 0 )
  {
    AlePerConnectionInfoHeaderFromOutboundPrivateMetaData = IPSecGetAlePerConnectionInfoHeaderFromOutboundPrivateMetaData(a2);
    v30 = **(_DWORD **)(a4[7] + 72);
    if ( AlePerConnectionInfoHeaderFromOutboundPrivateMetaData )
    {
      ListEntry[1] = (PSLIST_ENTRY)(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104);
      v31 = WfpAleIncrementWaitRefEx(AlePerConnectionInfoHeaderFromOutboundPrivateMetaData + 104, 1);
      v15 = ListEntry[0];
      if ( v31 )
        ListEntry[0][6].Next = v32;
    }
    if ( (v30 & 0x1000) != 0 && (unsigned int)IPsecTunnelIsInnerPktICMPv6(a1, 0LL) )
      goto LABEL_33;
    if ( (v30 & 0x800) == 0 )
      goto LABEL_34;
    if ( (unsigned int)IPsecTunnelIsInnerPktIPsecRelated(v15, 0LL, 0LL) )
    {
LABEL_33:
      v9 = 1;
      IPSecDestroyOutboundSessionContextEx(v15, 1);
      goto LABEL_35;
    }
    LODWORD(v15->Next) |= 0x20000u;
  }
  else
  {
    TunnelEndpointsFromProviderContext = IPSecOutboundTunnelFwdPathProcessing(a1, a3, a4, v15, a6, a7, &v37);
    if ( TunnelEndpointsFromProviderContext )
      goto LABEL_15;
  }
  if ( v37 )
    goto LABEL_33;
LABEL_34:
  TunnelEndpointsFromProviderContext = IpSecSetSecurityContext(a3, (__int64)v15);
  if ( TunnelEndpointsFromProviderContext )
    goto LABEL_15;
LABEL_35:
  result = a9;
  *a9 = 4098;
  if ( v9 == 1 )
    *(_DWORD *)(a3 + 136) |= 0x8000000u;
  return result;
}
