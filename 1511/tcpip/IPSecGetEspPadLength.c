/*
 * XREFs of IPSecGetEspPadLength @ 0x1C01F8CC8
 * Callers:
 *     IPsecOffloadFixupOutboundPadLengthForL4Xsum @ 0x1C016C4A4 (IPsecOffloadFixupOutboundPadLengthForL4Xsum.c)
 *     IpSecGetPacketInformation @ 0x1C01F1140 (IpSecGetPacketInformation.c)
 *     IpSecEspLsoPacketProcessing @ 0x1C01F977C (IpSecEspLsoPacketProcessing.c)
 *     IPSecProcessNdisSendOffloadInfoV2 @ 0x1C020372C (IPSecProcessNdisSendOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

char __fastcall IPSecGetEspPadLength(unsigned int a1, unsigned int a2)
{
  unsigned int v2; // r8d
  int v3; // edx

  v2 = a2;
  v3 = a1 % a2;
  if ( a1 % v2 > v2 - 2 )
    LOBYTE(v2) = 2 * v2;
  return v2 - v3 - 2;
}
