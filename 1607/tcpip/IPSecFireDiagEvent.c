/*
 * XREFs of IPSecFireDiagEvent @ 0x1C0178FC4
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C002B8A0 (IpSecTlPacketsInProcessing.c)
 *     WfpProcessInTransportStackIndication @ 0x1C002B950 (WfpProcessInTransportStackIndication.c)
 *     IpSecTlPacketsOutProcessing @ 0x1C002EE50 (IpSecTlPacketsOutProcessing.c)
 *     IPsecVerifyFragment @ 0x1C007A4F0 (IPsecVerifyFragment.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     IPSecFireExternalDiagEvent @ 0x1C01790E8 (IPSecFireExternalDiagEvent.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01793D4 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C01795F0 (IpSecEspDecryptInbound.c)
 *     IpSecEspInitInbound @ 0x1C0179740 (IpSecEspInitInbound.c)
 *     IpSecAhInitInbound @ 0x1C017999C (IpSecAhInitInbound.c)
 *     IPSecInboundTransportFilterCalloutClassifyCommon @ 0x1C01FA4A8 (IPSecInboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyCommon @ 0x1C01FA904 (IPSecOutboundTransportFilterCalloutClassifyCommon.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0203350 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C0203724 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C02042E4 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IpSecEspAuthInbound @ 0x1C020A128 (IpSecEspAuthInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C020A1DC (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C020A3D4 (IpSecEspDecryptCompleteInbound.c)
 *     IpSecEspInitOutbound @ 0x1C020A55C (IpSecEspInitOutbound.c)
 *     IpSecEspProcessOutbound @ 0x1C020A9D0 (IpSecEspProcessOutbound.c)
 *     IPSecAhProcessDataInbound @ 0x1C020AB0C (IPSecAhProcessDataInbound.c)
 *     IPSecAhProcessDataOutbound @ 0x1C020ABCC (IPSecAhProcessDataOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C020AE54 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C020AFF0 (IpSecAhCompleteOutbound.c)
 *     IpSecAhInitOutbound @ 0x1C020B174 (IpSecAhInitOutbound.c)
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     IPsecCopyInFixedValuesTo5Tuple @ 0x1C00C461C (IPsecCopyInFixedValuesTo5Tuple.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IPsecCopy5TupleToEventHeader @ 0x1C01791BC (IPsecCopy5TupleToEventHeader.c)
 */

__int64 __fastcall IPSecFireDiagEvent(
        _BYTE *a1,
        unsigned __int16 *a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        __int64 a7)
{
  __int64 result; // rax
  _BYTE v12[64]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v13[20]; // [rsp+60h] [rbp-A0h] BYREF
  int v14; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int64 v15; // [rsp+104h] [rbp+4h]
  __int128 v16; // [rsp+10Ch] [rbp+Ch]
  int v17; // [rsp+11Ch] [rbp+1Ch]

  memset(v13, 0, 0x98uLL);
  v14 = 0;
  v15 = 0LL;
  v16 = 0uLL;
  v17 = 0;
  memset(v12, 0, sizeof(v12));
  if ( a4 == 1 )
    _InterlockedIncrement(&dword_1C01CBC44);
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
    v13[18] = &v14;
    v14 = a6;
    v15 = __PAIR64__(a5, a4);
    *(_QWORD *)((char *)&v16 + 4) = a3;
    if ( a2 )
      WORD6(v16) = *a2;
    return FwpmEventProviderFireNetEvent0(gIPsecEventDiagHandle, v13, a7, 0LL);
  }
  return result;
}
