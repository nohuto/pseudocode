/*
 * XREFs of IPSecIsInboundContextCryptoBypass @ 0x1C01FBF50
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C016C4FC (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C016C710 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsInboundContextCryptoBypass(_DWORD *a1)
{
  return *a1 & 0x200;
}
