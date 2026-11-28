/*
 * XREFs of IPSecSetRequireSecurityOnEndpoint @ 0x1C018B95C
 * Callers:
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C00782CC (WfpAleProcessPostClassifySocketOptions.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0088304 (InitializeEndpointContextFromParentContext.c)
 *     IPSecCopySecurityRealmIdToAleIPsecContext @ 0x1C018B3A0 (IPSecCopySecurityRealmIdToAleIPsecContext.c)
 *     IPSecAleConnectCalloutClassify @ 0x1C022BBA0 (IPSecAleConnectCalloutClassify.c)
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
