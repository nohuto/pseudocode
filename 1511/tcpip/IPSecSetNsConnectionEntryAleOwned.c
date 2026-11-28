/*
 * XREFs of IPSecSetNsConnectionEntryAleOwned @ 0x1C01EB894
 * Callers:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1C016B7B8 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 * Callees:
 *     <none>
 */

void __fastcall IPSecSetNsConnectionEntryAleOwned(__int64 a1)
{
  *(_DWORD *)(a1 + 144) |= 4u;
}
