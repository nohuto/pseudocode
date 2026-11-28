/*
 * XREFs of IPSecEspSignalPacketDropInbound @ 0x1C018CC14
 * Callers:
 *     IpSecEspAuthInbound @ 0x1C0231514 (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C02317D4 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     <none>
 */

void IPSecEspSignalPacketDropInbound()
{
  if ( dword_1C01FABB4 )
    __debugbreak();
}
