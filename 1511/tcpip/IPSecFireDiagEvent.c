/*
 * XREFs of IPSecFireDiagEvent @ 0x1C016C0E8
 * Callers:
 *     IpSecTlPacketsOutProcessing @ 0x1C00107A0 (IpSecTlPacketsOutProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C0013790 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsInProcessing @ 0x1C0076760 (IpSecTlPacketsInProcessing.c)
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     IPsecVerifyFragment @ 0x1C0168D44 (IPsecVerifyFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C016C210 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C016C4FC (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C016C710 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C016C860 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C016CAC0 (IpSecAhInitInbound.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01E9000 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01E944C (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01EFCCC (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C01F11BC (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C01F2250 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C01F2634 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C01F31F8 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C01F8FDC (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C01F9090 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C01F9288 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C01F9410 (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C01F9880 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C01F99BC (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C01F9A7C (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C01F9D04 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C01F9EA0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C01FA024 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C01FB2C8 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00BC754 (IPsecCopyInFixedValuesTo5Tuple.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C016C2E4 (IPsecCopy5TupleToEventHeader.c)
 */

__int64 __fastcall IPSecFireDiagEvent(
        _DWORD *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 result; // rax
  _DWORD v12[16]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[16]; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+E4h] [rbp-1Ch]
  __int128 v16; // [rsp+ECh] [rbp-14h]
  int v17; // [rsp+FCh] [rbp-4h]

  memset(v13, 0, 120);
  v14 = 0;
  memset(v12, 0, sizeof(v12));
  v15 = 0LL;
  v16 = 0uLL;
  v17 = 0;
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C01BAA24);
  result = FwpmEventProviderIsNetEventTypeEnabled0(gIPsecEventDiagHandle, 4LL);
  if ( (_DWORD)result )
  {
    if ( a2 )
    {
      a1 = v12;
      IPsecCopyInFixedValuesTo5Tuple(a2, (__int64)v12);
    }
    IPsecCopy5TupleToEventHeader(a1, a4, v13);
    LODWORD(v13[13]) = 4;
    v13[14] = &v14;
    v14 = a6;
    v15 = __PAIR64__(a5, a4);
    *(_QWORD *)((char *)&v16 + 4) = a3;
    if ( a2 )
      WORD6(v16) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
