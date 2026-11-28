/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C017F1AC
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C021E3B0 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C021E664 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C01E88E4 )
    __debugbreak();
}
