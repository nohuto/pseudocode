/*
 * XREFs of IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA904
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C01FC390 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C02041C0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 * Callees:
 *     IpSecSetSecurityContext @ 0x1C0078D0C (IpSecSetSecurityContext.c)
 *     IPSecIsPacketTunnelSendInjected @ 0x1C0078E6C (IPSecIsPacketTunnelSendInjected.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecPopulateOutboundSessionSecurityContextCommon @ 0x1C01FAA9C (IPSecPopulateOutboundSessionSecurityContextCommon.c)
 *     IPSecCleanupInboundPacketState @ 0x1C01FFAF4 (IPSecCleanupInboundPacketState.c)
 *     IPSecCreateOutboundSessionContext @ 0x1C020CE38 (IPSecCreateOutboundSessionContext.c)
 */

int *__fastcall IPSecOutboundTransportFilterCalloutClassifyCommon(
        _BYTE *a1,
        int a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        PSLIST_ENTRY ListEntry,
        int *a8)
{
  int v12; // ebp
  int v13; // r14d
  _DWORD *SecurityContext; // rax
  __int64 v15; // rcx
  int v16; // eax
  int *result; // rax
  _SLIST_ENTRY *v18; // rax
  _SLIST_ENTRY *v19; // rbx
  __int64 v20; // rax
  unsigned int v21; // esi
  __int64 v22; // rax

  v12 = 4098;
  v13 = 0;
  if ( IpSecGetSecurityContext(a3) && (*(_DWORD *)IpSecGetSecurityContext(a3) & 1) != 0 )
    IPSecCleanupInboundPacketState(a3);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a3);
  if ( (SecurityContext && (*SecurityContext & 8) == 0 || IPSecIsPacketTunnelSendInjected(a3))
    && WfpReportAppErrorAsNtStatus(v15, (int)"IPSecDoesSendPacketNeedTransportClassification", -1073741823) )
  {
    goto LABEL_11;
  }
  v12 = 4097;
  v18 = (_SLIST_ENTRY *)IpSecGetSecurityContext(a3);
  ListEntry = v18;
  v19 = v18;
  if ( !v18 )
  {
    v20 = IPSecCreateOutboundSessionContext(&ListEntry, 0LL);
    v19 = ListEntry;
    v21 = v20;
    if ( !v20 )
    {
      v13 = 1;
      v22 = IpSecSetSecurityContext(a3, (__int64)ListEntry);
      v21 = v22;
      if ( !v22 )
        goto LABEL_16;
    }
    if ( v19 && v13 )
      IPSecDestroyOutboundSessionContextEx(v19, 1);
    v16 = WfpErrorToNtStatus(v21);
    IPSecFireDiagEvent(a1, 0LL, a4, 0, 0, v16, a3);
    if ( a6 )
      *(_BYTE *)(a6 + 392) = 1;
LABEL_11:
    result = a8;
    *a8 = v12;
    return result;
  }
  LODWORD(v18->Next) |= 4u;
LABEL_16:
  IPSecPopulateOutboundSessionSecurityContextCommon((_DWORD)a1, a2, a4, a5, a6, (__int64)v19);
  result = a8;
  *a8 = 4098;
  return result;
}
