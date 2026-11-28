/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x1C022A0CC
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C018CC28 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C018CE40 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}
