/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C01793C8
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C020A128 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C020A3D4 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C01D37C8 )
    __debugbreak();
}
