/*
 * XREFs of IPSecNsProcessOutboundSecurePacketCommon @ 0x1C022FD0C
 * Callers:
 *     IPSecNsProcessOutboundSecureIcmpPacket @ 0x1C022FC4C (IPSecNsProcessOutboundSecureIcmpPacket.c)
 *     IPSecNsProcessOutboundSecurePacketList @ 0x1C022FF00 (IPSecNsProcessOutboundSecurePacketList.c)
 * Callees:
 *     IPSecSetHeaderToNetBuffer @ 0x1C018C214 (IPSecSetHeaderToNetBuffer.c)
 *     IPSecNsTranslateTransportHeaderHostToWire @ 0x1C0230060 (IPSecNsTranslateTransportHeaderHostToWire.c)
 */

__int64 __fastcall IPSecNsProcessOutboundSecurePacketCommon(int a1, __int64 a2, __int64 a3, int a4, int a5)
{
  __int64 v9; // [rsp+30h] [rbp-18h] BYREF
  _BYTE v10[16]; // [rsp+38h] [rbp-10h] BYREF

  IPSecNsTranslateTransportHeaderHostToWire(a1, a4, a3, 0, a5, (__int64)&v9);
  return IPSecSetHeaderToNetBuffer(a1, a2, a3, (__int64)v10);
}
