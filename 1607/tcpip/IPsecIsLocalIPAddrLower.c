/*
 * XREFs of IPsecIsLocalIPAddrLower @ 0x1C0205520
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C0205044 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     memcmp @ 0x1C00C5AD0 (memcmp.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C02079FC (IPSecGetFilterFromSadbSa.c)
 */

__int64 __fastcall IPsecIsLocalIPAddrLower(__int64 a1)
{
  _DWORD v3[18]; // [rsp+20h] [rbp-48h] BYREF

  memset(v3, 0, 0x40uLL);
  IPSecGetFilterFromSadbSa(a1, v3);
  if ( v3[0] == 4 )
  {
    if ( v3[2] < v3[1] )
      return 1LL;
  }
  else if ( memcmp(&v3[5], &v3[1], 0x10uLL) < 0 )
  {
    return 1LL;
  }
  return 0LL;
}
