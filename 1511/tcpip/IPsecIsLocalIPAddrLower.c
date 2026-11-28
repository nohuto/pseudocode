/*
 * XREFs of IPsecIsLocalIPAddrLower @ 0x1C01F4418
 * Callers:
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x1C01F3F3C (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecGetFilterFromSadbSa @ 0x1C01F68E0 (IPSecGetFilterFromSadbSa.c)
 */

__int64 __fastcall IPsecIsLocalIPAddrLower(__int64 a1)
{
  int v3; // [rsp+20h] [rbp-48h] BYREF
  _DWORD Buf2[17]; // [rsp+24h] [rbp-44h] BYREF

  v3 = 0;
  memset(Buf2, 0, 0x3CuLL);
  IPSecGetFilterFromSadbSa(a1, &v3);
  if ( v3 == 4 )
  {
    if ( Buf2[1] < Buf2[0] )
      return 1LL;
  }
  else if ( memcmp(&Buf2[4], Buf2, 0x10uLL) < 0 )
  {
    return 1LL;
  }
  return 0LL;
}
