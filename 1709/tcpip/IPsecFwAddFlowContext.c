/*
 * XREFs of IPsecFwAddFlowContext @ 0x1C01877E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpCreateFastRWLock @ 0x1C00B05D8 (WfpCreateFastRWLock.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C0187960 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C0187C28 (IPsecFwRetrieveFlowContext.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 *     IPsecUninitializeSACache @ 0x1C018DB08 (IPsecUninitializeSACache.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C0235228 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsPacketContextOutbound @ 0x1C02352FC (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPsecFwAddFlowContext(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // ebp
  __int64 SecurityContext; // rcx
  PNDIS_RW_LOCK_EX *v6; // rsi
  __int64 FastRWLock; // rax
  int v8; // eax
  __int64 v9; // rcx
  PNDIS_RW_LOCK_EX *v11; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(v3) = 0;
  v11 = 0LL;
  v4 = 0;
  SecurityContext = IpSecGetSecurityContext(a2);
  if ( !SecurityContext )
    return (unsigned int)v3;
  IPSecIsPacketContextOutbound(SecurityContext);
  if ( !(unsigned int)IPSecIsOutboundContextSACachingEnabled() )
    return (unsigned int)v3;
  if ( !(unsigned int)IPsecFwRetrieveFlowContext(a1, &v11) && v11 )
  {
    IPsecFwDereferenceFlowContext(&v11);
    return (unsigned int)v3;
  }
  v3 = WfpPoolAllocNonPaged(0x18uLL, 0x63667049u, &v11);
  if ( v3 )
    goto LABEL_17;
  v6 = v11;
  FastRWLock = WfpCreateFastRWLock(v11);
  v3 = FastRWLock;
  if ( FastRWLock )
  {
    WfpReportErrorIPSec(FastRWLock, "IPsecInitializeSACache");
LABEL_17:
    if ( v11 )
    {
      if ( v4 == 1 )
        IPsecUninitializeSACache();
      WfpPoolFree((void **)&v11);
    }
    return (unsigned int)v3;
  }
  v6[1] = 0LL;
  v4 = 1;
  *((_DWORD *)v11 + 4) = 2;
  v8 = NetioFlowAssociateContext(a1, 2LL, IPsecFwFlowEventCallback, v11);
  if ( v8 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v9, (int)"NetioFlowAssociateContext", v8);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      12LL,
      &WPP_69a1dd75cf7539a20d929cb5b8c2222b_Traceguids,
      *(_QWORD *)(a1 + 128));
  }
  if ( v3 )
    goto LABEL_17;
  return (unsigned int)v3;
}
