/*
 * XREFs of IPSecGetSpiFromSecurityOperationInfo @ 0x1C021BBC4
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C017F1C0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspDecryptInbound @ 0x1C017F3E0 (IpSecEspDecryptInbound.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecGetSpiFromSecurityOperationInfo(__int64 a1)
{
  return *(unsigned int *)(a1 + 4);
}
