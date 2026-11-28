/*
 * XREFs of IPSecFireDiagEvent @ 0x1C018C5F0
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C0043960 (IpSecTlPacketsOutProcessing.c)
 *     IPsecVerifyFragment @ 0x1C0188454 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C018C714 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C018CC28 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C018CE40 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C018CF94 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C018D1F0 (IpSecAhInitInbound.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0226550 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C022C450 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C022C81C (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C022D810 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C022DC08 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C0231514 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C02315D0 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C02317D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C0231960 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C0231DE0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C0231F20 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C0231FE4 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0232280 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C0232420 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C02325B0 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C0234394 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C018C7F0 (IPsecCopy5TupleToEventHeader.c)
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C018C898 (IPsecCopyInFixedValuesTo5Tuple.c)
 */

__int64 __fastcall IPSecFireDiagEvent(
        _BYTE *a1,
        _WORD *a2,
        __int64 a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[20]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v14[4]; // [rsp+100h] [rbp+0h] BYREF

  memset(v13, 0, 0x98uLL);
  memset(v14, 0, sizeof(v14));
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C01F2CC4);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, v13);
    LODWORD(v13[17]) = 4;
    v13[18] = v14;
    v14[0] = __PAIR64__(a4, a6);
    LODWORD(v14[1]) = a5;
    v14[2] = a3;
    if ( a2 )
      LOWORD(v14[3]) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
