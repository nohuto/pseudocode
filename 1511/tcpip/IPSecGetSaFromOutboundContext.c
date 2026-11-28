/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C01FBF04
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C01690F0 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
