/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C020D038
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C0175F40 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
