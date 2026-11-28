/*
 * XREFs of IPSecAuditEvent @ 0x1C018E544
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 *     IPsecInboundPktBailOutIfNotEnabled @ 0x1C0187EC8 (IPsecInboundPktBailOutIfNotEnabled.c)
 *     IPSecLookupSaInbound @ 0x1C0225EB4 (IPSecLookupSaInbound.c)
 *     IPSecSignalReplayCheckFailure @ 0x1C0226DBC (IPSecSignalReplayCheckFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C022749C (IPsecHandleAuthFailureInbound.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C022C450 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTransportFilterCalloutClassifyV4 @ 0x1C022C9D0 (IPSecInboundTransportFilterCalloutClassifyV4.c)
 *     IPSecInboundTransportFilterCalloutClassifyV6 @ 0x1C022CB20 (IPSecInboundTransportFilterCalloutClassifyV6.c)
 *     IPSecTraceAndAuditInboundTunnelFilterDrop @ 0x1C022E908 (IPSecTraceAndAuditInboundTunnelFilterDrop.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall IPSecAuditEvent(_DWORD *a1, int a2, ULONG a3)
{
  KIRQL v5; // si
  char v6; // bp
  _SE_ADT_PARAMETER_ARRAY *v7; // rbx
  __int128 v8; // xmm0
  int v9; // [rsp+30h] [rbp-C8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD Data[16]; // [rsp+50h] [rbp-A8h] BYREF

  v9 = a2;
  memset(Data, 0, sizeof(Data));
  v5 = 0;
  v6 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    v5 = KfRaiseIrql(2u);
    v6 = 1;
  }
  v7 = *(_SE_ADT_PARAMETER_ARRAY **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext + 8);
  memset(v7, 0, sizeof(_SE_ADT_PARAMETER_ARRAY));
  RtlInitUnicodeString(&DestinationString, L"IPsec");
  v7->AuditId = a3;
  v7->Type = 16;
  v7->CategoryId = 1;
  if ( *a1 == 4 )
  {
    HIDWORD(Data[0]) = _byteswap_ulong(a1[1]);
    LOWORD(Data[0]) = 2;
  }
  else
  {
    v8 = *(_OWORD *)(a1 + 1);
    LOWORD(Data[0]) = 23;
    *(_OWORD *)&Data[1] = v8;
  }
  SeSetAuditParameter(v7, SeAdtParmTypeSockAddrNoPort, 0, Data);
  SeSetAuditParameter(v7, SeAdtParmTypeHexUlong, 1u, &v9);
  v7->ParameterCount = 2;
  SeReportSecurityEventWithSubCategory(0, &DestinationString, 0LL, v7, 0x67u);
  if ( v6 )
    KeLowerIrql(v5);
}
