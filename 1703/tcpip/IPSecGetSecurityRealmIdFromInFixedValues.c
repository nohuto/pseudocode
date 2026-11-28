/*
 * XREFs of IPSecGetSecurityRealmIdFromInFixedValues @ 0x1C017D998
 * Callers:
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C0212640 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C02180E0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x1C0218B10 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSecurityRealmIdFromInFixedValues(unsigned __int16 *a1)
{
  int v1; // eax
  __int64 v2; // rdx

  v1 = *a1;
  if ( v1 == 12 || v1 == 14 )
  {
    v2 = 13LL;
  }
  else if ( v1 == 16 || (v2 = 0LL, v1 == 18) )
  {
    v2 = 14LL;
  }
  return *(_QWORD *)(*((_QWORD *)a1 + 1) + 16 * v2 + 8);
}
