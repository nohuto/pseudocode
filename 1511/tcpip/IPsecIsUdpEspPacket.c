/*
 * XREFs of IPsecIsUdpEspPacket @ 0x1C01698E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
char __fastcall IPsecIsUdpEspPacket(PNET_BUFFER NetBuffer)
{
  return IppIsUdpEspPacket(NetBuffer);
}
