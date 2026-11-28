/*
 * XREFs of IPSecNsProcessOutboundSecurePacketCommon @ 0x1C0205E60
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C0205DA4 (IPSecNsProcessOutboundSecureIcmpPacket.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C0206038 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     IPSecSetHeaderToNetBuffer @ 0x1C01785B8 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C0206194 (IPSecNsTranslateTransportHeaderHostToWire.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketCommon(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-10h] BYREF

  IPSecNsTranslateTransportHeaderHostToWire(a1, a4, a3, 0, a5, (__int64)&v9);
  return IPSecSetHeaderToNetBuffer(a1, a2, a3, (__int64)v10);
}
