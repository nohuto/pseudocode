/*
 * XREFs of IPSecIsNsConnectionEntryAleOwned @ 0x1C01F840C
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C016B7B8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsNsConnectionEntryAleOwned(__int64 a1)
{
  return (*(unsigned __int8 *)(a1 + 144) >> 2) & 1;
}
