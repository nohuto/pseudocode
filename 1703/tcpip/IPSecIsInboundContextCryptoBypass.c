/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x1C02216B0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C017F1C0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C017F3E0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
