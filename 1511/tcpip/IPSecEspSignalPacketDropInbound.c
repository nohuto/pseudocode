/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C016C4F0
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C01F8FDC (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C01F9288 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C01C2948 )
    __debugbreak();
}
