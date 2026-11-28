/*
 * XREFs of IPSecGetSaFromOutboundContext @ 0x1C0221658
 * Callers:
 *     IpSecNLFramedPacketIndication @ 0x1C017BCF4 (IpSecNLFramedPacketIndication.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSaFromOutboundContext(__int64 a1)
{
  return *(_QWORD *)(a1 + 88);
}
