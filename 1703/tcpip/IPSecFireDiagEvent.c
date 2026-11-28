/*
 * XREFs of IPSecFireDiagEvent @ 0x1C017ED8C
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x1C0014310 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0017FF0 (IpSecTlPacketsInProcessing.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C001A9D0 (IpSecTlPacketsOutProcessing.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     IPsecVerifyFragment @ 0x1C017B928 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C017EEB0 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C017F1C0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C017F3E0 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C017F534 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C017F790 (IpSecAhInitInbound.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C0210110 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C0210634 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C02171D0 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C02175FC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C0218208 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C021E3B0 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C021E468 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C021E664 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C021E7F0 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C021EC70 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C021EDB0 (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C021EE78 (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C021F118 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C021F2C0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C021F448 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C02209E0 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BFBB8 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C017EF8C (IPsecCopy5TupleToEventHeader.c)
 */

__int64 __fastcall IPSecFireDiagEvent(
        _BYTE *a1,
        unsigned __int16 *a2,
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
    _InterlockedIncrement(&dword_1C01E0DA4);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v12);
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
