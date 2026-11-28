/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C0177E08
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C006209C (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0068960 (WfpAleInsertRemoteEndpoint.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0074E10 (InitializeEndpointContextFromParentContext.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C017795C (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C0202BA0 (IPSecAleConnectCalloutClassify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecSetRequireSecurityOnEndpoint(__int64 a1)
{
  __int64 result; // rax

  _m_prefetchw((const void *)(a1 + 168));
  result = (unsigned int)_InterlockedOr((volatile signed __int32 *)(a1 + 168), 4u);
  if ( (result & 4) == 0 )
    _InterlockedIncrement(&gIPSecRequireSecurityConnectionCount);
  return result;
}
