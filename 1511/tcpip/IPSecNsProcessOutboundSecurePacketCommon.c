/*
 * XREFs of IPSecNsProcessOutboundSecurePacketCommon @ 0x1C01F4D38
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C01F4C7C (IPSecNsProcessOutboundSecureIcmpPacket.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C01F4F14 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     IPSecSetHeaderToNetBuffer @ 0x1C016B708 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C01F5070 (IPSecNsTranslateTransportHeaderHostToWire.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketCommon(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-10h] BYREF

  IPSecNsTranslateTransportHeaderHostToWire(a1, a4, a3, 0, a5, (__int64)&v9);
  return IPSecSetHeaderToNetBuffer(a1, a2, a3, (__int64)v10);
}
